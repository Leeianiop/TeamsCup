![TeamsCup](imagestc/1.png)
# TEAMS CUP
## 2 Separate trophies that can be pieced together and spun   
## Plays your anthem/mp3 file when they connect  

## How it started
This idea came to me when my friends wanted a trophy for their mini badminton league, and I decided to make 2 trophies for 2 players combined into one and added some tech elements to it ( the music player function )

# Materials - Listed at TeamsCupBOM.csv
1. 3d print all files  
2. M3x60 mm screw (6)  - making the spinning mechanism
3. M3 Nuts (4) - Locking in the mechanisms (M3x60mm screws)
4. M3 x 10 mm screw (6)  - bolting down the lid and stand  
5. Square Speakers 4 ohm (2)  - for audio in both trophies  
6. MAX98357AMP (2)  - for audio in both trophies  
7. ESP Xiao S3 Board  - microcontroller :))  
8. SD Card Reader - place your mp3 file in an SD card and put it here (the code is for reading hifa.mp3)
9. Micro SD card - I got 128mb as I only have 1 mp3 file
10. LM2596 Buck converter - Stepping down 7.4 to 5v   
11. 7.4v battery - power yes
    
# PCB Materials - Listed at TeamsCupPCBBOM.csv
1. Capacitor 470uf - smooth out current yes
2. Pin headers Female vertical - 1x14
3. Pin Headers Female Horizontal - 1x25
4. Pin Headers Male Horizontal - 1x5

# PCB 
![TeamsCup](imagestc/6.png)   
![TeamsCup](imagestc/7.png)   
Break the PCB once ordered; B PCB is on the left stand; A PCB is placed on the right stand (To be connected to Buck and battery)  
![TeamsCup](imagestc/13.png)  
Solder the Pin headers and place the components on it like so  
![TeamsCup](imagestc/9.png)    
![TeamsCup](imagestc/10.png)   
The PCB Materials are listed in the TeamsCupPCBBOM, as I don't think a PCBA is required for just pin headers and a capacitor,  
and it would be better to purchase and hand-solder them, however if you still would want PCBA the .CSV and place files are located at TeamsCupPOS.  
The battery socket doesn't need to be bought, and you can just solder the wires from the buck into the PCB.
  
Then connect the 7.4v battery to the LM2596's buck and step down to 5V,  
Solder into the big holes (Thick wires recommended). Make sure the Positive is soldered to the + sign on the board   
![TeamsCup](imagestc/12.png) 

# Schematics
It's just a wired-up SD card reader and amplifier to the Xiao on one side  
and the other trophy carries the buck and power source as well as another amplifier for its own speaker  

# CAD 
To assemble, you will need M3 screws x60mm and m3 nuts    
1.  Assemble from the inner ring first towards the outside   
    screw in the screws as pointed to by the red arrows and place nuts in the yellow-highlighted area   
    ![TeamsCup](imagestc/2.png)   
2.  Assemble the outer ring   
    ![TeamsCup](imagestc/3.png)   
3. Screw the ring down to the stand depending on if u wanna set it down  
   ![TeamsCup](imagestc/4.png)   
4. Place the PCB at the bottom and both speakers at the side
5. The battery gets placed in the right stand slot, and mount the Buck on top of the Battery as so    
   ![TeamsCup](imagestc/8.png) 
6. Screw in the speaker wire to the amplifiers as shown  
   ![TeamsCup](imagestc/11.png)  
8. Screw in the bottom lid, and you're done  
Check the STEP file for the final design    

# Code  
The code is located in TeamsCupINO; it's an IDE file  
To upload it, open Arduino IDE  
Install ESP32 by Espressif Systems under Boards   
Install ESP32-audioI2S by schreibfaul1 (Audio.h) under Library  
After installation, paste the given code,   
Select XIAO_ESP32S3 as your Board and the Port you're uploading to.
Unplug the XIAO from the PCB and connect it via a USB cable to your laptop  
Hit the Upload button and plug it back into the PCB.

On your device, save your anthem as hifa.mp3 and place it on a microSD card.  
Slot it into the SD card reader  
Once the XIAO receives power (connected to the other side),  it will play hifa.mp3 out on both speakers once.  

# Make it your own  
It's now in my design, but you could add your own to the model and just keep the mechanism.   
Hope you like it :)  
