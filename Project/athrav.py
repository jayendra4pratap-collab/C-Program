# =============================================
# B.Tech Optics Project:
# SIMULATION AND ANALYSIS OF INTERFERENCE AND DIFFRACTION PATTERNS
# =============================================

# 🧩 Libraries
import numpy as np
import matplotlib.pyplot as plt
from ipywidgets import interact
from scipy.signal import find_peaks
from scipy.ndimage import gaussian_filter1d

# ---------------------------------------------
# 📘 Part 1 — INTERACTIVE SIMULATION (Sliders)
# ---------------------------------------------
def simulate_interference(wavelength_nm=650, d_mm=0.5, a_mm=0.1, L_m=1.0):
    wavelength = wavelength_nm * 1e-9
    d = d_mm * 1e-3
    a = a_mm * 1e-3
    y = np.linspace(-0.02, 0.02, 4000)
    theta = np.arctan2(y, L_m)

    # Safe sinc definition
    beta_int = (np.pi * d * np.sin(theta) / wavelength)
    beta_diff = (np.pi * a * np.sin(theta) / wavelength)
    sinc = np.ones_like(beta_diff)
    nz = beta_diff != 0
    sinc[nz] = np.sin(beta_diff[nz]) / beta_diff[nz]

    I_comb = (np.cos(beta_int)**2) * (sinc**2)
    I_comb /= I_comb.max()

    plt.figure(figsize=(8,5))
    plt.plot(y*1e3, I_comb, 'r')
    plt.xlabel('Screen Position y (mm)')
    plt.ylabel('Normalized Intensity')
    plt.title(f'λ={wavelength_nm} nm, d={d_mm} mm, a={a_mm} mm, L={L_m} m')
    plt.grid(True)
    plt.show()

print("🔆 Use the sliders below to explore how wavelength, slit width, and slit spacing affect the pattern:")
interact(simulate_interference,
         wavelength_nm=(400, 700, 10),
         d_mm=(0.1, 1.0, 0.05),
         a_mm=(0.05, 0.3, 0.01),
         L_m=(0.5, 2.0, 0.1))