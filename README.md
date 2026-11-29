# Frequency_Synthesizer
Frequency is a digital synthesizer with one octave that I built from scratch. It has one octave and a screen to focus on teaching new people how to play an instrument. I wanted to build Frequency because I have wanted to learn an instrument for a long time, and I also wanted to pick and fully complete a challenging project for myself. I have not designed electronics in this way before and I learned a lot in completing this project such as CAD design and PCB fabrication.

# Features
* Wifi Connectivity
* Screen to show notes and improve learning
* Full octave of notes to play
* Built in battery module

# CAD
I designed the CAD on onshape. It is a case to hold all of the parts and look nice on a desk. There are various elements of the project such as the logo on the top of the lid and the sine wave on the back of the case. It is in two parts, the top of the case sits on top of the bottom with 0 screws or mechanical fasteners. There is also a public onshape link to the CAD at https://cad.onshape.com/documents/da60fea2dadc040d63feb8be/w/914f87f3f26023f36f18a787/e/58bcaec73101b7de8ed0a5a0?renderMode=0&uiState=6b08ef9ec22f1141d59079e9

<img width="710" height="607" alt="Screenshot 2026-11-29 at 11 48 11 AM" src="https://github.com/user-attachments/assets/40ce9ea7-d588-4012-89bd-ad4b6bdc27ce" />
<img width="732" height="645" alt="Screenshot 2026-11-29 at 11 48 31 AM" src="https://github.com/user-attachments/assets/d97807ec-7acd-4ab7-9d3e-cfdeefea32d0" />

# PCB
I designed the PCB in KiCad. The silkscreen is created from various graphing calculator screenshots and waveforms.

<img width="629" height="226" alt="Screenshot 2026-11-29 at 11 50 50 AM" src="https://github.com/user-attachments/assets/23357c3b-a032-4cef-87a4-544320180ffc" />
<img width="831" height="284" alt="Screenshot 2026-11-29 at 11 51 49 AM" src="https://github.com/user-attachments/assets/9e672187-7cb9-4c1d-b0df-b8af13519682" />
<img width="913" height="501" alt="Screenshot 2026-11-29 at 11 53 57 AM" src="https://github.com/user-attachments/assets/59530f7a-d1d4-4c5e-9dcb-f9c76a863ab4" />


# Firmware
The firmware was written in the Arduino IDE, and is a basic keyboard matrix program with the builtin tone function and oled controls.
