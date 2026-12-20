![TeamsCup](imagestc/1.png)
# TEAMS CUP
## 2 Separate trophies that can be pieced together and spun   
## Plays your anthem/mp3 file when they connect  

## How it started
This idea came to me when my friends wanted a trophy for their mini badminton league, and I decided to make 2 trophies for 2 players combined into one and added some tech elements to it ( the music player function )

# Materials
1. 3d print all files  
2. M3x60 mm screw (6)  - making the spinning mechanism
3. M3 Nuts (4) - Locking in the mechanisms (M3x60mm screws)
4. M3 x 10 mm screw (6)  - bolting down the lid and stand  
5. Square Speakers 4 ohm (2)  - for audio in both trophies  
6. MAX98357AMP (2)  - for audio in both trophies  
7. ESP Xiao S3 Board  - microcontroller :))  
8. SD Card Reader - place your mp3 file in an SD card and put it here (the code is for reading hifa.mp3)
9. Micro SD card - Store hifa.mp3 here and slot in sd card reader
10. LM2596 Buck converter - Stepping down 7.4 to 5v   
11. 7.4v battery - power yes
12. Capacitor 470uf - smooth out current yes  

# CAD
To assemble, you will need M3 screws x60mm and m3 nuts    
1.  Assemble from the inner ring first towards the out   
    screw in the screws as pointed to by the red arrows and place nuts in the yellow-highlighted area   
    ![TeamsCup](imagestc/2.png)   
2.  Assemble the outer ring   
    ![TeamsCup](imagestc/3.png)   
3. Screw the ring down to the stand depending on if u wanna set it down  
   ![TeamsCup](imagestc/4.png)   
4. Place the PCB at the bottom and both speakers at the side  
   ![TeamsCup](imagestc/5.png)  
5. Screw in the bottom lid, and you're done
Check the STEP file for the final design  

# PCB 
![TeamsCup](imagestc/6.png)   
![TeamsCup](imagestc/7.png)   
You can choose to purchase this or just wire it up by referencing the schematic  
It's just a wired-up SD card reader and amplifier to the Xiao on one side  
and the other trophy carries the buck and power source as well as another amplifier for its own speaker  

# Make it your own  
It's now in my design but you could add your own to the model and just keeping the mechanism.   
Hope you like it :)  
