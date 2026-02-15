# Dual-Channel Toggle Blink Controller

A microcontroller-based system designed to manage two independent LED channels using an Arduino Uno. Each channel is controlled by a dedicated tactile button that toggles a non-blocking blinking routine.

---

## What the Project Does

This project implements toggle-switch logic for two LEDs. Unlike a standard momentary switch that only remains active while held down, this system uses software flags to "latch" the state after a single press. Once a channel is toggled on, the corresponding LED blinks at a set interval using a non-blocking timing method.

The project evolved from a standard iterative code structure to a more advanced functional abstraction, utilizing a custom function to manage independent state variables for each hardware component.

---

## Why the Project is Useful

* **Non-Blocking Timing:** Employs `millis()` instead of `delay()`, allowing the processor to monitor button inputs and run multiple blink routines simultaneously without freezing the system.
* **Functional Abstraction:** Uses a single function (`BlinkLED`) with pass-by-reference parameters to manage multiple hardware sets, which significantly reduces code length and improves maintainability.
* **Independent States:** Each LED operates on its own toggle status and timer, meaning both can be active, both can be inactive, or they can operate individually.
* **Hardware Debouncing:** Includes basic logic to detect a button press only once per physical action, preventing "double-triggering" from a single click.

---

## How Users Can Get Started

### Hardware Requirements

* Arduino Uno
* 2x Momentary Pushbuttons
* 2x LEDs
* 2x  Resistors
* Breadboard and Jumper Wires

* <img width="905" height="520" alt="Circuit_Indicator" src="https://github.com/user-attachments/assets/7a17c080-7de7-4785-9a95-9050c3cd538a" />


### Installation

1. Clone this repository to your local machine.
2. Open `code_indicators_v2.ino` in the Arduino IDE.
3. Connect your Arduino Uno and select the correct board and port in the **Tools** menu.
4. Click **Upload**.

### Circuit Configuration

| Component | Arduino Pin | Logic Configuration |
| --- | --- | --- |
| Button 1 | Pin 12 | `INPUT_PULLUP` |
| Button 2 | Pin 11 | `INPUT_PULLUP` |
| LED 1 | Pin 5 | `OUTPUT` |
| LED 2 | Pin 3 | `OUTPUT` |

---

## Technical Implementation

### Functional Structure

The core logic is consolidated into the `BlinkLED` function. This function takes references to global variables so it can update the specific state of whichever channel is being processed.

```cpp
void BlinkLED(int buttonpin, int ledpin, bool &buttonstate, bool &prevpress, bool &LEDstate, unsigned long &lastChangeTime, unsigned long blinkInterval) {
    // Detects rising edge of button press
    // Toggles buttonstate
    // Manages non-blocking blink timing
}

```

### State Management

* **`buttonstate`**: Tracks if the channel is currently "Active" or "Inactive."
* **`prevpress`**: Stores the previous button reading to ensure the toggle only triggers when the button is first pushed down.
* **`lastChangeTime`**: Records the last timestamp an LED flipped its state to calculate the next blink interval.

---

## Where Users Can Get Help

* **Troubleshooting:** Ensure all components share a common ground (GND) on the breadboard rail. If the LEDs do not blink, check that the `blinkDelay` constant is set to a visible value (e.g., 500ms).
* **Reference:** See the [Arduino Reference](https://www.arduino.cc/reference/en/) for details on `INPUT_PULLUP` and the `millis()` function.

---

## Who Maintains and Contributes

* **Maintainer:** Anirudh Kamalakannan
* **Contributions:** Open to pull requests for adding features such as variable blink rates or exclusive-on logic (where turning one LED on turns the other off).

