# AnsiArt
Display images in your terminal

## Description
This program can display Binary PPM files right in your terminal.

Ensure the image width to be less than half of the terminal's character width.

To convert image files to Binary PPM format from any other common format, a
tool like `ImageMagick`.

Example command to convert a JPEG image to Binary PPM
```
magick image.jpeg image.ppm
```

To also resize (to say 96x96), use the following command
```
magick image.jpeg -resize 96x96 image.ppm
```

## Usage
Compile the program with a standard C compiler

For example, with gcc, use the following command
`gcc main.c`

Then run `./a.out PPM_FILEPATH` and see the image come alive on your terminal.

## Animation
This is currently in a non-optimized state. Work would be done to optimize the
rendering and animating the frames.

As of now, checkout the template file `animation.template.sh` which shows a crude
way to call the program with necessary frames and the sleep timing in between.

The general idea is to write a shell script which does the following
1. For all animation frame files
   1. Render the frame file
   2. Sleep for a specified duration
   3. Continue with the next frame file
2. Goto Step 1

## References
- https://en.wikipedia.org/wiki/ANSI_escape_code
- https://en.wikipedia.org/wiki/ANSI_art
- https://en.wikipedia.org/wiki/Netpbm