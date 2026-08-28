# miniRT - Our first Ray-Tracer, in C

## Overview

This project was made by `bgolding` & `bebrandt` in the context of the 42 curriculum.

It is a self-made ray-tracing renderer program that generates still images from a scene defined via text-based configuration.

All code & libraries were created in the context of this project with the exception of:

- mlx (Minilibx), a pre-existing thin wrapper around the X11 graphical interface. Providing the following utilities:
	- Handling the creation and destruction of:
		- Display window
		- Blank images (array of pixels)
	- Providing the interface to set a given pixel color within an image

## Key Features

- A custom "graphics" library to cover mathematical functions (matrices, tuples, etc) and color conversions.
- Helper libraries (libft & libdlist) of our own creation (prior project to recreate a lot of the C Standard Library).
- Multi-threaded adaptive rendering.
- Basic shapes handled (Cube, Cylinder, Plane, Sphere)
- Basic light management (ambiant, spot, shadows, diffuse)
- Visual FX (Specular, reflection, refraction, transparency)
- Object-like C programming via the use of struct vtables
- Responsive parsing and error reporting of the scene config files
- Adaptive configurations for:
	- Reflective depth (number of reflections calculated per ray)
	- Refractive depth (numnber of refractions calculated per ray)
	- Anti aliasing (Off|Medium|High)
- Interactive *Editor* mode to change elements of the scene interactively

## Compatibility

This program is compatible with MacOS and Linux (tested on ubuntu based distros).

## Installation

Clone the repo and build with:

```bash
make
```

## Usage

Execute from CLI with the following command:

```bash
./miniRT <scene>
```

The <scene> is a `.rt` file with the desired configuration.

Many example scenes are provided in the `/scenes` folder at the root of the project.

## Render Examples

Config: [field_of_spheres_with_reflection.rt](./scenes/complex/field_of_spheres_with_reflection.rt)

![field_of_spheres_with_reflection.png](./media/demo-renderings/complex/field_of_spheres_with_reflection.png)

Config: [pokeball_rim_light.rt](./scenes/medium/pokeball_rim_light.rt)

![pokeball_rim_light.png](./media/demo-renderings/medium/pokeball_rim_light.png)

Config: [nested_glass_worlds.rt](./scenes/complex/nested_glass_worlds.rt)

![nested_glass_worlds.png](./media/demo-renderings/complex/nested_glass_worlds.png)

### Full Gallery

[gallery](./media/demo-renderings)
