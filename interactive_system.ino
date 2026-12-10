/**
 * @brief Rapidly arpeggiated square wave tones to approximate a polyphonic synth
 * @author Elizabeth Posusta
 * @date Dec 2026
 */
#include <stdio.h>
#include <Tone.h>

const int A = 2;
const int AS = 3;
const int B = 4;
const int C = 5;
const int CS = 6;
const int D = 7;
const int DS = 8;
const int E = 9;
const int F = 10;
const int FS = 11;
const int G = 12;
const int GS = 13;

Tone speaker;
const int PULSE_LEN = 10; //completely arbitrary

bool playing[12];
int freq[12] =
{
    NOTE_A3,
    NOTE_AS3,
    NOTE_B3,
    NOTE_C4,
    NOTE_CS4,
    NOTE_D4,
    NOTE_DS4,
    NOTE_E4,
    NOTE_F4,
    NOTE_FS4,
    NOTE_G4,
    NOTE_GS4
};

void setup()
{
    for(int pin = A; pin <= GS; pin++)
    {
        pinMode(pin, INPUT_PULLUP);
    }
    speaker.begin(A5);
}

void loop()
{
    for(int pin = A; pin <= GS; pin++)
    {
        if(!digitalRead(pin))
        {
            playing[pin - 2] = true;
        } else {
            playing[pin - 2] = false;
        }
    }
    for(int note = 0; note < 12; note++)
    {
        if(playing[note])
        {
            speaker.play(freq[note], PULSE_LEN);
            delay(PULSE_LEN);
        }
    }
}
