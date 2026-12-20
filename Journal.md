---
title: "Frequency"
github: "https://github.com/cmv-470/Frequency_Synthesizer"
description: "I want to make a custom synthesizer that can play various notes and sounds. The synthesizer will use a microcontroller and have an OLED to show the key presses and help learn what notes are which. I have always wanted to be able to play a musical instrument but I did not want to purchase an actual instrument and honestly spend time learning it. I realized that I could make my own, easy to learn instrument that is fun to play. "
created_at: "2026-10-30"
total_time: "24h 24m"
---

# November 1, 2026: Started to Make the Circuit Schematic

I started to plan and design the various parts that I needed to make the synthesizer. I started with the tutorial for the MIDI keypad in Fabricate because I know that it is similar to what I am trying to build, just without the speaker. I picked the Seeed Studio Xiao ESP32-S3 because it is a popular microcontroller and I thought that it would the the easiest to work with. I have never used KiCad before, and it honestly took me longer than expected to figure out how to use everything and to figure out how to import the symbol for the Xiao ESP32-S3. When I finally got the right symbols for the Xiao, I then started to design the buttons for the keyboard. I quickly realized that there were too many buttons for the pins on the microcontroller so I make a "keyboard circuit" with the rows and columns to use less pins. I drew a quick drawing and after a few attempts, I got one that looked a little cleaner than the others that I drew even though it did not look as nice as a normal keyboard would be.

![](https://fabricate.hackclub-assets.com/0a6876a65d7a19865764f2bc8118846d53cb285b980ceac83ab8306089513bc3/image-png/Screenshot%202026-10-31%20at%202.49.26%E2%80%AFPM.png)

When I put that into KiCad though, it looked really messy and I figured that I did something wrong with the wiring. With the buttons and diodes laid out like the actual placement on a piano the wiring looked like this:

![](https://fabricate.hackclub-assets.com/3261630814aa496441082811da189c5488acace0bc7c04094dfbbd73f9adaf6b/image-png/Screenshot%202026-10-31%20at%203.45.21%E2%80%AFPM.png)

After some more research, I realized that I do not have to lay out the buttons in the actual shape that they are and I quickly made a normal 3x4 matrix that had all of the keys instead. This change made the diagram look much better and I felt better about how I laid out that part of the project.

![](https://fabricate.hackclub-assets.com/888839115a10c627ccf0f75713bf6b7198007a57a96d4c5d5eb7c88cdd381fe5/image-png/Screenshot%202026-11-01%20at%2012.09.18%E2%80%AFPM.png)

I added the microcontroller and some other parts after I started to think about other features on a synth that would be cool. I added all of the labels on the pins for the key matrix, speaker, and Xiao ESP32-S3. I probably should add an amplifier for the speaker but I think that I am at a good spot to stop for a little now.

![](https://fabricate.hackclub-assets.com/ddb88d85c7158ad96dd725177b4f9431500a040459d7449c84f042a2f38469ad/image-png/Screenshot%202026-11-01%20at%2012.11.37%E2%80%AFPM.png)

**Total time spent: 1h 30m**

# November 1, 2026: Updated the Schematic

After a lot of research that I did about how to use a speaker with an ESP32, I saw that I pretty much had to use an external amplifier circuit with it. I could not figure out a way that I liked to add the amplifier to the main PCB. I ended up deciding to switch to a passive piezoelectric buzzer and use the tone() function to make the notes. This does limit me in creating more complex sounds like a usual synthesizer but I figured that I could add the speaker back later if I wanted. I also added some more small things to the diagram like the OLED pins and the battery.
![](https://fabricate.hackclub-assets.com/0340eea7d57d809dae7873fef9feb15f6bcf155887394b0c2117d12f570ede0a/image-png/image.png)
I think that the circuit diagram is pretty much complete. I feel like I did a lot of work today on the project. I learned a lot about the KiCad software and editing symbols. I had to change a few symbols to add different text or change the orientation. I also learned about how the Xiao ESP32-S3 works and what different pins do.

**Total time spent: 36m**

# November 3, 2026: Checked the Schematic and Started the PCB

In this step I tried to finish the circuit diagram and all of the parts that make that up. I added a few more wires from the last step and make the matrix and OLED connector look cleaner. After that, I ran the ERC which I learned that I should do from the MIDI controller tutorial and looking at other submissions in the gallery. After I ran it the first time I got a lot of errors about power and wiring that I did not know how to deal with.

![](https://fabricate.hackclub-assets.com/c77075d94335b1f4c60e9add3d07aa3029dfff82eff780ce09fdfef2f59dcc3b/image-png/Screenshot%202026-11-02%20at%206.34.18%E2%80%AFPM.png)

After looking up the errors, I found that I had to add a part called a power flag to all of the circuit inputs and outputs. I am not really sure what the power flags functionally do, but those errors went away when I added them. I got the errors down to this:

![](https://fabricate.hackclub-assets.com/edcb39fa89656e6ea5d42a6ff5ade4cce37c2937303c2785c3cfba8186f307e2/image-png/Screenshot%202026-11-02%20at%206.35.25%E2%80%AFPM.png)

Most of these are from editing the circuit symbol labels to fit cleaner into my diagram. Probably in retrospect, I should not have edited the symbol files but in the moment it worked. I do not think that the symbol file will affect the PCB design, but I will wait to see. I clicked the buttons to see the assigned footprints for the PCB file to see if me messing up the symbol files will mess up the PCB. I ran the check and it looked like this:

![](https://fabricate.hackclub-assets.com/70a2defd0eec85bbaeb0da6ead46e14047e615c023235c4d46f1b59d623634c1/image-png/Screenshot%202026-11-02%20at%206.40.44%E2%80%AFPM.png)

There is was lot of text and I did not know what it meant, so I should do more research on this. I decided to stop here for now and focus more on the PCB in the next step.

**Total time spent: 48m**

# November 8, 2026: Worked on the PCB

I started to make the PCB this session. I began with some research as I pretty much always do and I wrote down a list of steps of things I needed to do. I ran the annotate tool to give all of the components a reference value but all of them already had a value. I then ran the ERC again all of the results were warnings about the symbol not matching the built in one. I expected this because for a few symbols like the OLED connector and buzzer, I moved the text around to make it look a little better around my wires before. When I ran the ERC again and saw these errors I decided to go back and replace the messed up symbols with the built in ones just to make me feel a little better about the diagram. I changed a few small things like making the battery a connector because I will use a LiPo cell that should plug in. 
![](https://fabricate.hackclub-assets.com/8bac2079a7888e3afb02555c1e7d359a35abbd824a320b72344591c50991febb/image-png/Screenshot%202026-11-08%20at%2012.13.40%E2%80%AFPM.png)
After that there were two errors about the ESP that I really did not understand what they meant so I left them.
![](https://fabricate.hackclub-assets.com/1928de214a983af23d6b574e4b6703d3eb4b92276347114b66f00897638759f1/image-png/Screenshot%202026-11-08%20at%2012.01.21%E2%80%AFPM.png)
I then started to assign footprints to all of the components and I don't know if I messed something up but none of the parts had the right footprint. I had a little trouble finding the right footprint for the various parts because I did not know what specific size parts I would use like what diameter buzzer or what size buttons I would get. I initially wanted to use keyboard buttons for the keys on the synth (probably something similar to a 2u button for the white keys and a 1u button for the sharps and flats) because they would feel a lot better than regular circuit buttons. I did not know what footprint that would be and if I needed to add another footprint library like I did with the Seeed Studio Xiao ESP32-S3, so I used the standard button and if an error comes up later I can probably fix it. I got all of the other components OK I think and I put them into the PCB editor.
![](https://fabricate.hackclub-assets.com/126e836bdf7f80af9d366c9467527bee5450ff2ad4cd44e2fec0fb54d5924433/image-png/Screenshot%202026-11-08%20at%2012.11.33%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/ee00c9f088bd5648bd729bd0fe999d3077e021e064d42cbbe3f3be05925026c0/image-png/Screenshot%202026-11-08%20at%2012.15.26%E2%80%AFPM.png)
The parts in the PCB editor looked pretty cool and I did not consider that all of the components could be that compact. I moved the buttons into the shape of a normal piano and I spread everything out a little so I could work with everything easier. I moved the diodes next to the buttons, added the bounding box for the screen, and I added the edge of the PCB. I started to route the PCB and I completed the routing for all of the buttons. The wiring was a little chaotic but I will probably spend a lot more time making connections better later on.
![](https://fabricate.hackclub-assets.com/a8bc10ea878b33ab4d5efa83ace8f93c679620b63274faf9e61e876aca97cbc2/image-png/Screenshot%202026-11-08%20at%201.31.51%E2%80%AFPM.png)
I also figured out how to see the 3D view of the PCB which looked good:
![](https://fabricate.hackclub-assets.com/9acdc9d4c5b8262451807e0652c50caf54c29c185c5889ee6b63ad10d1979398/image-png/Screenshot%202026-11-08%20at%201.37.39%E2%80%AFPM.png)

**Total time spent: 4h 36m**

# November 8, 2026: Did more routing of the PCB

I routed all of the components on the upper half of the board such as the buzzer and the screen. I had to switch between the top and bottom layers a lot more than I wanted especially with the screen by the on and off switch, but all of the wires were connected.
![](https://fabricate.hackclub-assets.com/404a0db98b4c48af9653b4984bd696372a0870bcc4976274b2eea062fdf87873/image-png/Screenshot%202026-11-08%20at%204.27.18%E2%80%AFPM.png)
I then went through the guides in Fabricate for the split keyboard to see if there was any way that I could improve the keyboard matrix. The guide led me to the hackpad docs, which was a lot more similar to my project than a standard keyboard. In the footprint section, I saw that the Cherry_MX keys were built into to KiCad. I then switched the keys like I wanted to earlier with the different sized keyboard keys. Changing the footprint messed up the routing a little so I decided that the easiest thing to do was to reroute the keys entirely.
![](https://fabricate.hackclub-assets.com/2d7814e507e9272d66f402bc07165f670d91ad12dc60dfce7408f04317e787de/image-png/Screenshot%202026-11-08%20at%204.48.41%E2%80%AFPM.png)
I finished rerouting everything but in my opinion, the top components were too far from the keys so I tried to move them closer. When I did though it did not more my routing along with the components and attempted fixes like the grab/drag function did not really work either.
![](https://fabricate.hackclub-assets.com/82d4012d49fc4533987c43986e4d54591b7d2f66dcd6d5222c63b3e4ec1c6a47/image-png/Screenshot%202026-11-08%20at%205.47.55%E2%80%AFPM.png)
I moved the components closer together, and redid all of the routing for a 3rd time. I wanted the white keys on the board to be larger keys, so I made their footprints 1.75u keys. The larger key size did not show in the courtyard layer like I thought though, so I left some space in between the two rows of keys. I think that the keycaps will hang off of the bottom of the board but that is easier to fix than the spacing between rows. I also changed the angle of the board to look a little better than a rectangle.
![](https://fabricate.hackclub-assets.com/2a2246be6a5c97c1cd28923859bc7f42ae9068460cd50926ee256e91145e044e/image-png/Screenshot%202026-11-08%20at%206.08.32%E2%80%AFPM.png)

**Total time spent: 1h 6m**

# November 8, 2026: Finalized the PCB without Silkscreen

I decided to filet the edges of the board so it is not as sharp when it is made. I also think that all of the routing is complete for the PCB.

![](https://fabricate.hackclub-assets.com/68d008163874e416070c5ede7a9cc1923448e7fbabd19d8c01776409da8cdb43/image-png/Screenshot%202026-11-08%20at%207.29.37%E2%80%AFPM.png)

I then ran the PCB DRC to see how many errors I had. At first glance, most of them were from how I defined the blocked off area for the OLED display.

![](https://fabricate.hackclub-assets.com/53418aae5ad4001ffba5a9d72facd76d128e7a7a81d7e9f46507923e5e864c96/image-png/Screenshot%202026-11-08%20at%207.33.36%E2%80%AFPM.png)

I then just turned off all of the restrictions for the zone because I already had everything set up because the pin header needed to be in the area. The next error was about how the text was layed out on the solder mask of the Seeed Studio Xiao ESP32-S3. I did not really want to mess with the premade footprint so I left that warning alone. The rest were about the silkscreen and in my research beforehand I saw that this did not really matter. This is the PCB for now and the 3D model in KiCad without the display set up:
![](https://fabricate.hackclub-assets.com/35d6c43ce69cba3ef9d3b031e664380be010b42037c9f27593d4952c5aad4534/image-png/Screenshot%202026-11-08%20at%208.14.32%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/b73c70bd9a2722041cd12c6e45775a088fccf49893752ec2ce2256c1e1cd9e65/image-png/Screenshot%202026-11-08%20at%208.13.40%E2%80%AFPM.png)

**Total time spent: 24m**

# November 11, 2026: Made the Silkscreen Graphics

In this part, I made all of the silkscreen art for my board. I am very bad at drawing and especially bad at drawing on the computer, so I did not want to draw the pictures myself. My project is a synthesizer, so I wanted to include lots of musical and wave related graphics on the board. The first thing that I did was made a quick "logo" for the project in Canva. I typed the text in a nice font and found a pixelated image of a quantum wave packet that scientifically does not go with my project but fit nicely in the design. I exported that and put it into KiCad's image converter to put it on my silkscreen.

![](https://fabricate.hackclub-assets.com/36c5ab1e2b8f97f644155a1e21caa5198672cbd5e46c562aa73419585fcfc470/image-png/Screenshot%202026-11-11%20at%207.13.51%E2%80%AFPM.png)

I then drew some lines on the bottom of the board with the KiCad line tool to act as a triangle wave which looked a little more rough than the logo but it made the PCB look a little better.

![](https://fabricate.hackclub-assets.com/3e8fc879e01e4927a0c340e7d9a71399fc72fd1bf5e9734a53b89ed964efc8d2/image-png/Screenshot%202026-11-11%20at%207.15.02%E2%80%AFPM.png)

I then had some fun in an online graphing calculator and found some sine wave transformations that I put initially into the build as SVGs. KiCad for some reason did not like all of the lines next to each other as vectors, and when I imported them, the images turned out blank. I had to export the graphs again as PNGs and put them into the image converter, which worked a lot better.

![](https://fabricate.hackclub-assets.com/6fe7de80b72bcc379810d59463428dc6932b41fadbd918347c969e1aa5aeef47/image-png/Screenshot%202026-11-11%20at%207.17.29%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/89de720a6cc273f05a7859f83c1e34b6463c6c77e92d9eda538c1fc897b0ee2d/image-png/Screenshot%202026-11-11%20at%207.18.14%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/2fc0208d3db2ab1ff4295d0df004a62d5caf160c0b32979be06fd9a1e8f7eb11/image-png/Screenshot%202026-11-11%20at%207.18.38%E2%80%AFPM.png)


I put these all onto the PCB along with a nice plain treble clef to finish the silkscreen looking like this.

![](https://fabricate.hackclub-assets.com/2723172435f63de40273e2c03b4b470fbfb524a5e42fc0a0443fd94e8d80e1d9/image-png/Screenshot%202026-11-11%20at%207.20.05%E2%80%AFPM.png)

I could see what changes it made better in the 3D viewer and the board looked a lot more fun than before.

![](https://fabricate.hackclub-assets.com/bba8350426484610102276cc464be243ce29e5385b28ba5b8aecf58bbdfb706c/image-png/Screenshot%202026-11-11%20at%207.21.00%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/25bf7b18d045dbf4a952a31c5f5e9e85ba082deede77ab7f406a9c4607d09ebe/image-png/Screenshot%202026-11-11%20at%207.21.18%E2%80%AFPM.png)

**Total time spent: 42m**

# November 13, 2026: Messed up the PCB and redesigned it

I wanted to make sure that the placement of the OLED display was correct before I moved onto the CAD part of the project, and I found the dimensions of a generic module online. While I was checking that though, I noticed some faint lines around the buttons on the user drawings layer. I saw that the box around the bottom buttons were larger than the boxes for the top buttons and I realized that that is how large the keycaps are going to be. Not only were the bottom keys sideways, but all of the keycaps were overlapping.

![](https://fabricate.hackclub-assets.com/2defc5b420da7c9b558d0260cb7db7aec327d436e36ab955db4f82f6b28f2dc2/image-png/Screenshot%202026-11-13%20at%207.17.50%E2%80%AFPM.png)

I had to change the orientation of the keys and spread them out more so they fit when I build the project. KiCad annoyingly does not keep the connections to pads in the copper routes when you move footprints around, so I unfortunately had to redo the routing for what I think is my fourth time, but this was slightly expected going into this with 0 experience. I spaced out the buttons and rearranged everything to make the board thinner and everything was not above the other parts.

![](https://fabricate.hackclub-assets.com/8a4072747d389a8c162409dff78e46fb83ea11c767245029a1e1691dadbfa3e2/image-png/Screenshot%202026-11-13%20at%207.37.51%E2%80%AFPM.png)
After all of the routing, I had this PCB:

![](https://fabricate.hackclub-assets.com/b0e645130973ab5349c1751c9fe65460dc3a95f545e44c4e83804b032328529d/image-png/image.png)
Next, I wanted to make the tracks thicker to make the board more reliable, I selected all of the tracks and made them 0.05 mm thicker like the suggestion but when I ran DRC again I got a lot of errors like this where the tracks barely overlapped with holes.
![](https://fabricate.hackclub-assets.com/8e7c114e9a46db2917bb04376e4c37362e0e5e532d77a7924b1246d1c74c7892/image-png/image.png)
I inefficiently redid all of the traces and called it a day when I was done.
![](https://fabricate.hackclub-assets.com/754c72bf798f84945b280b52d8640c88fb43bc2faa4bb9f1a719dc3835f1e90f/image-png/image.png)
![](https://fabricate.hackclub-assets.com/4b9eaa5fd0f87fd703527febca8f8ed0417316865a43a6910b398b30c9345bec/image-png/image.png)
![](https://fabricate.hackclub-assets.com/03939a0f1f26149f7bf557f93befecec6cc21457796bea2b2178f5930296fe1c/image-png/image.png)
![](https://fabricate.hackclub-assets.com/c01bd4c59118bebd81432e4da40e12ee6f4739fcb8887683d3b3d4a63a072dcf/image-png/image.png)

**Total time spent: 48m**

# November 14, 2026: Did more small final things on the PCB before the CAD

I changed the footprint for the on/off switch to make it a standard slide switch that is through-hole instead of surface mount and a longer sliding part. I do not really know if there is a name for the switch part. It will make it better so I can turn on and off the device if it is in a case.

![](https://fabricate.hackclub-assets.com/a5b9dca7549841a8daa177ffbb829762677b5cb5c2323453459dee0654cff60b/image-png/image.png)

I exported the .step file and imported it into onshape to start the case. 

![](https://fabricate.hackclub-assets.com/9bfc6c104b25ad10a99e0644866b7b51959f053e7edbceebb668957436e00569/image-png/Screenshot%202026-11-14%20at%207.52.10%E2%80%AFPM.png)
It looked like the above picture and I figured out how to make a new part to manipulate. I have only used onshape once or twice before and all of the CAD programs are so different in UI. It took me a bit to refamiliarize myself with the program again. I got the PCB into onshape.

![](https://fabricate.hackclub-assets.com/fcb49a3d337049fce8b2dd4bf96e336c61a055193f82ca4b74bde5b135e75a10/image-png/image.png)
After that though I realized that I should probably put some screw holes in the board so it locks down into the case. I did that really quick and had to go do something else so I got a solid 20 minutes of work in.
![](https://fabricate.hackclub-assets.com/a738a46f5b0c152f39393915baaba8cc3636f8f1779e00a64c3370c9b4192ede/image-png/image.png)

**Total time spent: 18m**

# November 15, 2026: Started CAD

I started the CAD in onshape and figured out how to draw a rectangle. Onshape does not align lines as well as KiCad so I had to draw other lines to align the rectangles with the outline of the PCB. I got the outline with a thickness of 0.2 inches. I extruded it to make the wall.

![](https://fabricate.hackclub-assets.com/9fe4900213500add6eb542e6b8c770cbcd4a4cec01711f35fdf30009c85dd2c6/image-png/Screenshot%202026-11-15%20at%2010.41.14%E2%80%AFAM.png)
After looking at the very cool wall around my PCB and thinking about the next step. I realized that it would be beneficial to see where the buttons, and screen would be in the 3D model. After some research I could not find a sufficient model of the keys to put in KiCad but I did find a footprint for an actual OLED display. To get around not having the 3D model for the case. I changed the outline of where the keys are to the top silkscreen layer so I could lay out where I needed holes in the case in onshape. After a while, during which I forgot to take screenshots, I ended up with this:

![](https://fabricate.hackclub-assets.com/a2f9b8d91fc079d99a3683d5294ee212621ccf429b62de3cf68d69d9dcb175fc/image-png/image.png)

I filleted the back of the case and turned the screw holes into "poles" so the PCB can slide into the case. I do not think that that is the proper way to do it but in my mind it worked for now.

I added holes for the speaker, and I added a hole for the switch, I also made the poles to secure the PCB shorter to use less material. 

![](https://fabricate.hackclub-assets.com/203ccf71eafa25faeda21a254c9d0f9a6b6e26e7290a8f8217ae11f59cb90016/image-png/image.png)
I is a little hard to take a picture of the shortened poles but this is what I could get to include an image of that.

![](https://fabricate.hackclub-assets.com/fef01c20453a952008beba6c5a9d1010b76b173ba2a5e68bcc5d293cfa10cbff/image-png/image.png)
I need to separate the top of the case from the main body so it can print and I also decided that I want to 3D print the keycaps because after some research it is hard to buy 7  1.75U keys because there are not 7 on a keyboard. I wanted to add the logo to the empty space above the Seeed Studio Xiao ESP32-S3. I read that onshape can not use the svg file that I used for the silkscreen originally and that it had to be a dxf file. After a long time spend on Illustrator and Affinity I could not get the image to look right. The way that it was exporting made the wave behind the text either nonexistent or a grey box that did not work. I spent a lot of work trying to get it to work but eventually I gave up. I resorted to importing the png into onshape and drew the lines over the image which worked.

![](https://fabricate.hackclub-assets.com/00009f79d542798fe812ef0d6940dd03a33d5388e8447bdd7c9f6d6a402ce29d/image-png/Screenshot%202026-11-15%20at%207.43.53%E2%80%AFPM.png)
I also added a stand so the PCB would be higher up in the case:

![](https://fabricate.hackclub-assets.com/dbaf6a35698f2a337ac4ff0c4d7276bb8555440b0a95c8b85165be0c3ddcac8e/image-png/image.png)
That is all for now but I will add more later to the case.

**Total time spent: 6h 54m**

# November 21, 2026: Continued to work on the case

I had a small amount of time to do some work on this project so I made some few minor edits on the case for Frequency. I started by splitting the top of the case and the bottom. I changed the shape of the speaker hole and raised the PCB higher a little which is hard to see in the picture so the battery could fit underneath and there would be easier access to the power switch. I figured out how to combine some of the parts into new composite parts to make the work and moving around of elements easier later on.

![](https://fabricate.hackclub-assets.com/485730d04723bdbcfd6c8a739a288e5d430e614bd0e00f8378891eb9b8bda843/image-png/Screenshot%202026-11-21%20at%209.22.14%E2%80%AFPM.png)

I put it back together and started to brainstorm ways to attach the lid and the main body of the case.
![](https://fabricate.hackclub-assets.com/58bb07ec7b71e8e30aaddead0f2c5459ffb169f7d8a36a43ddd461e2b6fe5052/image-png/image.png)
I will probably add some tabs on the inside of the lid so it attaches to the body. That was all that I was able to do today but I will have much more time tomorrow.

**Total time spent: 24m**

# November 22, 2026: Finished the Case and Started the BOM

I made a few more minor edits on the case such as some alignment and proximity changes. The small edits took a long time and I also spent a lot of time scrolling through the guides and gallery to see what I had to do after this. I grouped the whole bottom part of the case and added a lip on the underside of the lid so that it will attach on inside of the bottom because I did not want to place screws and screw holes. 
![](https://fabricate.hackclub-assets.com/5164dd60c2333779b45853bf4b0ac55084d46433fd9a271867bd1fbb4dc31dbd/image-png/image.png)
I made the bottom purple for fun and I also filleted the corners of the lid, because at this point all of the actual design was done and I had to polish it more to make the project overall better. 
![](https://fabricate.hackclub-assets.com/7a3ad4854b78c8277b79bd0174ba12b7675a416ad4b9a367f7acc6ce83af8749/image-png/image.png)
After I raised the PCB in the case, I had to make sure that there is enough space for the parts that come off the top of the board. I used the thicken tool set to remove in onshape to give a small margin on all of the button holes because I drew them exact on the original sketch. I added a sine wave on the side of the case for fun and to go along with the theme more. I filleted the edges to make it smoother, but I do not know how that will 3d print. 
![](https://fabricate.hackclub-assets.com/640311b761c9301af38c76709bae31df4423d85b2eeaf722431dbc4e387c0525/image-png/image.png)
![](https://fabricate.hackclub-assets.com/9ca06793c1ae7ee8094b6fe89c1b2e1414daffca64cb4037d081a52832f6db50/image-png/image.png)
The case was looking good so I moved on the the BOM. I made a spreadsheet to keep track of it which I can put into the repo later. I set up the parts and initial things for the project. I can go part shopping for specifics later. I also probably need to 3D print the keycaps because they do not come in packs of the sizes that I need and there are only like two of the larger keys in a full keyboard so I will have to add those models to my case 3D file.
![](https://fabricate.hackclub-assets.com/447639b648ad3a2295d3ce0e666ca81600b0ba23fc2493fc8299f1fe981c0ca4/image-png/image.png)

**Total time spent: 2h**

# November 24, 2026: Part Shopping and BOM

I started to look for parts that I needed to build the project. I started with the PCB. I heard that JLCPCB and PCBWay are the two largest PCB manufacturers in the US so I went there. JLCPCB said that it will cost $11.20 for the board and the cheapest shipping that was available was $2.00. That was a total of $13.20. 
![](https://fabricate.hackclub-assets.com/a5af8c831d365ce7278191591f026adac0424aa747052878734ad55999531253/image-png/image.png)
PCBWay did not have a way to upload the GERBER file at first glance without proceeding to the checkout and I did not want to do that, so I just put in the board dimensions and the cheapest shipping said that the total price was $53.54. I don't know if I messed up some of the settings or something or why the price difference was so vastly different, but JLCPCB is probably the better choice for the PCB.
![](https://fabricate.hackclub-assets.com/2572878f30aff19a8dfa606e10312821f2c11a2da888121a9d813b5ef4c53de1/image-png/image.png)
On both I also had to put 5 boards, because that was the minimum. I do not need 5 but there was an error or warning when I tried to make it less. Also I changed the color to blue on JLCPCB because it did not cost extra and it looked a lot cooler for the synth. I pulled up the footprint assignments in KiCad from back when I made the schematic to see what sizes of all the other parts I needed. I needed to find the keys in the sizes that I needed so I did some research on what keys fit. I found that most keys share the same footprint so I had to find the cheapest option. Also the 1u vs 1.75u keys have the same switch component, just a different cap. After a lot of comparing models, I found a pack that looked good enough on AliExpress. It had an option for 20 keys, and I know that that is more than I needed but in my research, it was cheaper than buying a 12 pack or 12 individual keys from a less reliable site. The keycaps posed a much more difficult problem because there is not a way to easily get 7 1.75u keycaps because there are not that many on an actual keyboard. I considered getting 7 packs of one of every keycap size which I found or various other packs that contained something like 20 1u keys and 2 1.75u keys or I could put a keycap model inside of the model for my case. I did not want to use the 3D printed keycap because I did not trust myself enough to make quality keycaps from scratch and I did not want to use someone else's design to 3D print. I went back to scrolling through many keycap packs and various options across websites with no luck. Eventually I landed on the low profile fynmi keycaps on AliExpress and get two packs because there is practically no other listing other than buying 7 individual keycaps for like 3 bucks each. This was pretty frustrating because these keycaps were not DSA, they were low profile, and the listing had very few sales but I had to settle for that. 
![](https://fabricate.hackclub-assets.com/43dc9666d38c2bd650ac65dc645a3fd52c34d9a12e15694fbdc1492f9176c584/image-png/image.png)
The other parts were a little easier, I found the 1u black keycaps very quickly and the other parts were all branded like the Xiao ESP32-s3 or very generic electronic parts like normal diodes. I originally wanted to get the electronic components off Adafruit and the microcontroller off of the actual website but the shipping and products were cheaper if I bought everything off of DigiKey. I thought that this was OK and DigiKey was reliable enough for this. I have never used DigiKey or AliExpress before and I tried to be very careful as I understood what was happening. Slowly all of my links turned to AliExpress or DigiKey and the price went down, so I thought it was ok for Hack Club. Around this time, I also realized that on the PCB, I but my FedEx account for the shipping, even though I do not have a FedEx account. This would not work when I got the PCBs so I changed it to the Global Standard Direct Line. This nearly doubled the price but shipping is expensive. The 3D printed parts I planned to get through Printing Legion so I was not sure how to put on the BOM because it is paid for differently. Also all of the parts from AliExpress had the welcome gift and were all $1.09. This brought the cost down for this project but I wasn't sure what to put on the BOM for that. I made two cost columns for the deals and other changes that would cost me on the project. Without the AliExpress welcome price and the Printing Legion material cost, the total for the project ended up being $83.70 and with everything, it was $54.15. It looked like everything was right so I considered the BOM finished.

![](https://fabricate.hackclub-assets.com/e21fffe853daa5b944564f7c47b05a3cf1126d50e6d3b4b070d48ba6259731ce/image-png/image.png)

**Total time spent: 1h 18m**

# December 20, 2026: Updated the project according to reviewer's feedback

After shipping my project to Hack Club it got returned. I was not able to work on Frequency for a few weeks but I was able to put the feedback into a list of things I needed to do to ship again
1. Change the tier listed in Fabricate
1. Add a step file of all parts including pcb, components, and case together
1. Flip the Xiao Esp32-s3 around so the usb port is on the outside
1. Verify the buzzer is compatible with the Xiao Esp32-s3
1. Add a usb cutout to the case.
1. Edit shipping preferences on PCB manufacturing.
1. Change the mounting of the Xiao Esp32-s3 to pin headers instead of surface mount

Numbers 1 and 6 are easy and I did those right away. I changed the shipping cost in JLCPCB and in the BOM. I also changed the tier in Fabricate.
![](https://fabricate.hackclub-assets.com/df64fc7c3d48574b2a01cdbb3d0e46ab0b20b8a2427e1f03999866c11dbf6c6b/image-png/Screenshot%202026-12-19%20at%2010.20.33%E2%80%AFAM.png)

Looking at the rest of the things I saw that I needed to change the mounting style of the mcu before I flipped it around. I changed the footprint and added the pin headers in the footprint and the 3D model. I realized that this would pose a challenge connecting the battery, because it would separate the pins that were connected when it was surface mounted but I can probably solder a small wire on the bottom to a pad on both sides and connect the battery. I switched the footprint and added a slot in the edge cuts to plug it in. I had to delete all of the routing to rotate the board.

![](https://fabricate.hackclub-assets.com/2b521c8b36ceaadf97d97a3562d7f63d875ff47055fe4fa4b0947c9bb444b53f/image-png/Screenshot%202026-12-19%20at%2011.22.43%E2%80%AFAM.png)

After some research on how to symbolize the wires connecting directly to the Xiao's battery pads I added a connector in the schematic and added the footprint in the PCB.

![](https://fabricate.hackclub-assets.com/881cb29eb3e726549c23681be057a2e63bc421bd91104d25596508c7fb668d71/image-png/Screenshot%202026-12-19%20at%2012.37.02%E2%80%AFPM.png)

After that, I finally finished rerouting everything, putting in all of the 3d models, orienting them, and exporting all of the updated files to replace in my repo. That took a while while I was figuring how to change everything again to fit the new requirements.

![](https://fabricate.hackclub-assets.com/5ff353e8930fc36f4c55bc14785cf4a96e93404ea9d05673d85c45232ea9aab7/image-png/Screenshot%202026-12-19%20at%2012.36.47%E2%80%AFPM.png)

![](https://fabricate.hackclub-assets.com/10235a5de4d3413536313feefb9affafa21d23a068852ac149cf8ef3d18b1d48/image-png/Screenshot%202026-12-19%20at%2012.45.16%E2%80%AFPM.png)

I moved on to the case next where I had to add the usb cutout. Unfortunately, when I exported the step file from KiCad, none of the keys or the screen showed up in the .step file. I troubleshooted for a long time trying to see if there was an issue with the import, the export, the settings, or the cad. What was really frustrating was that all of the components showed up in the 3D viewer but not when I exported. I tried downloading FreeCad which I saw in one result but it did not want to export a .step because there were "null surfaces". I gave up on FreeCad, but then I figured out how to export the .wrl from KiCad so I put that into one of the online CAD converters and got a .step which was very exciting. I put that in onshape but it gave a lot of errors on how some of the parts contained faulty surfaces. I changed settings and exported from KiCad again but the PCB ended up being like 50 MB and it took a long time to import to onshape for every iteration. After a few times of this I gave up because it took over 5 minutes to load each time and every time i edited something on the PCB. I made a new export and deleted all of the tracks, vias, some of the silkscreen, and simplified the board in hopes of making it a smaller file. It did not really work but I finally got the time in onshape to move it down to something that I could tolerate by taking the wrl in KiCad, turning it into an stl, then turning it into a step. I put the PCB in the case and closed the lid to finally have all of the components.

![](https://fabricate.hackclub-assets.com/83cfdb4cb428411ff278dafd1a17e54b69442221ddc3e91281040d9f633e175e/image-png/image.png)
I then quickly made the cutout for the usb and checked clearance as best as I could on everything. The clearance was not a huge issue though because I could sand the case down if needed after it got printed.

![](https://fabricate.hackclub-assets.com/6cb991f6e05c4bb3ec1ea9969e292c9c18f10e71a78545c4ae18e623e17deccd/image-png/image.png)
Then the last thing on my list was to check the compatibility of the passive piezoelectric buzzer. From the datasheet it appeared that the maximum current draw was 1.5 mAh but then I saw that it was out of stock at DigiKey. I found a replacement buzzer with a max draw of 5 mAh and replaced it in the BOM

![](https://fabricate.hackclub-assets.com/40a386f5362df0b81d09909db931007d35ac9c9b798c0b3d2f60bc7ed6397edd/image-png/Screenshot%202026-12-20%20at%2012.24.58%E2%80%AFPM.png)
Everything was done now so I replaced everything and fixed up the repository and resubmitted.

**Total time spent: 3h**
