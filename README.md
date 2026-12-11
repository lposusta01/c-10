
# Faux-polyphonic arpeggiated synth

## 1. System purpose

- **Problem and real-world context:** DIY means of playing melodies
- **Target audience:** Musicians
- **What will the user do to interact with your system?** Press buttons corresponding to the appropriate notes
- **How will the system respond, and why is that response useful or engaging?** By playing the appropriate note, which allows the user to play any tune of their choosing.

## 2. System design

### System diagram

```text
User presses one or more buttons → Pressed buttons are compiled into an array → The array is read by the arduino, and any buttons marked as "pressed" cause the corresponding tones to be played in rapid succession for a small amount of time, giving the impression of simultaneous playback.
```

### Inputs and outputs

> Identify each input and output device. Add or remove rows if you need. If a device uses several pins, list them all.

| Device | Input or output | Arduino pin(s) | Analog or digital? |
| --- | --- | --- | --- |
| Leftmost Button | User input | 2 | Digital |
| Piezo buzzer | Output / feedback | A5 | Digital |

### Decision table

> Plan at least two meaningful system states or modes. Show what puts the system in each state, what the user can do in that state, and what feedback the system provides. Add rows for additional states or important interactions. Your sketch must track the current state using a variable or another clear mechanism.

| Current state / mode | User input or condition | Next state / behavior | Output / user feedback |
| --- | --- | --- | --- |
| "A# Major" | Second button (A#4 key), Sixth button (D4 key), Ninth button (F4 key) | 10ms arpeggiated A#4, D4, F4 tones | A# Major chord |
| "Middle-C" | Fourth button (C4 key) | Continuously play a C4 (middle-C) tone | Middle-C tone |

### Libraries

> Identify each library your Arduino sketch uses and briefly explain what it helps the program do. Add rows as needed. If you used no libraries, write **None** for both columns.

| Library | What it does in your program |
| Tone.h | Convenient means of triggering the Piezo buzzer at exact frequency |

## 3. Circuit design

![Circuit diagram](circuit.png)

## 4. Testing and revision

| Test | User action or condition | Expected response | Actual response |
| --- | --- | --- | --- |
| One key pressed at a time | Single keypress | Single tone | Single tone |
| Several keys pressed at a time | Multiple keypress | Chord/multiple tones at once | Chord/multiple tones |
| Nothing | Nothing | Silence | Silence |

### Revisions made to the system based on testing

> Describe any changes you made based on your test results and test the affected behavior again. If you made no changes, explain why.

- **Revision and reason:** None
- **Result after testing the revision:** The first working prototype met my criteria and had no issues which demanded my attention.

## 5. Video demonstration

[Video demo](https://youtube.com/)
