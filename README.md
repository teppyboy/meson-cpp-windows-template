# Meson C/C++ Windows template

This template is created for easy bootstrap of meson C/C++ project which targets Windows using MinGW or MSVC.

## Usage

Fork this repository and make changes to it as needed.

### Advanced usage

There are maybe some cases where you need to modify the template to match your needs, see below.

#### Missing DLL dependencies for distribution in output folder

Generate the `dlls_list.txt` file by using [System Informer](https://systeminformer.sourceforge.io/). To use follow these steps:

1. Start System Informer
2. Locate your process -> Click "Properties" or press "Enter" 
3. Go to the "Modules" tab
4. Click "Options" -> "Save..."
5. Replace the "dlls_list.txt" with that file

#### My issues are not listed here

Feel free to open an issue, or better making a PR helping this repo out :D

## License

[WTFPL](./LICENSE), I don't care what will you do with this template anyway xD.
