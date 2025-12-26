import numpy as np
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation
from ipywidgets import Button, HBox
from IPython.display import display

def intensity_after_polarization(I0, angles):
    """
    Calculates the resulting intensities of light after passing through multiple polaroids.
    I0: Initial intensity
    angles: List of angles of the polaroids (in degrees)
    Returns:
        List of transmitted intensities after each polaroid.
    """
    intensities = [I0]
    for i in range(1, len(angles)):
        angle_diff = np.radians(angles[i] - angles[i-1])
        next_intensity = intensities[-1] * (np.cos(angle_diff)**2)
        intensities.append(next_intensity)
    return intensities

def simulate_polarization():
    I0 = 1.0

    num_polaroids = int(input("Enter the number of polaroids: "))
    angles = []
    for i in range(num_polaroids):
        angle = float(input(f"Enter angle for Polaroid {i+1} (in degrees): "))
        angles.append(angle)

    intensities = intensity_after_polarization(I0, [0] + angles)
    print(f"\nMaximum Transmitted Intensity: {max(intensities):.4f}")
    resultant_intensity = intensities[-1]
    print(f"Resultant Intensity after last Polaroid: {resultant_intensity:.4f}")

    # Setup the plot
    fig, ax = plt.subplots(figsize=(10, 6))
    ax.set_xlim(0, 2 * np.pi)
    ax.set_ylim(-1.5, 1.5)
    ax.set_title("Wave Propagation in Polarization")
    ax.set_xlabel("Wave Phase (Position)")
    ax.set_ylabel("Amplitude")
    ax.grid(True)

    colors = plt.cm.viridis(np.linspace(0, 1, num_polaroids + 1))
    lines = []
    for i in range(num_polaroids + 1):
        label = "Plane Polarized Light" if i == 0 else f"After Polaroid {i}"
        line, = ax.plot([], [], label=label, color=colors[i])
        lines.append(line)
    ax.legend()

    x = np.linspace(0, 2 * np.pi, 1000)

    # --- Animation Control Variables ---
    anim_running = True

    def init():
        for line in lines:
            line.set_data([], [])
        return lines

    def update(frame):
        if not anim_running:
            return lines
        phase_shift = frame * 0.1
        intensities = intensity_after_polarization(I0, [0] + angles)
        for i, intensity in enumerate(intensities):
            wave = intensity * np.sin(x - phase_shift)
            lines[i].set_data(x, wave)
        return lines

    # --- Create Animation ---
    anim = FuncAnimation(fig, update, frames=np.arange(0, 200),
                         init_func=init, blit=True, interval=20)

    # --- Add Pause/Play Button ---
   # pause_button = Button(description="⏸ Pause", button_style='info')
    # --- Add Keyboard Pause/Resume ---
    def on_click(event):
        nonlocal anim_running
        if anim_running:
            anim.event_source.stop()
            print("⏸ Paused")
        else:
            anim.event_source.start()
            print("▶️ Resumed")
        anim_running = not anim_running

    fig.canvas.mpl_connect('key_press_event', on_click)
    print("Press any key in the plot window to pause/resume.")

# ✅ Show the animation window
    plt.show()
    
# Run simulation
simulate_polarization()