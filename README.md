
<h1 align="center">KNIGHT SHELL</h1>
<img src="./assets/banner/Knight-Shell.png" alt="Banner Knight Shell" >
<br>
<h4 align="center"><strong>The Official KnightOS Shell<strong></h4>

<br>

## Version (0.9.0 - FIXED)

We are releasing a version that fixes multiple bugs and clarifies points in the documentation. Some of these fixes include:

- Issues with character persistence in memory when using the Backspace key.

- Segmentation faults in various parts of the code caused by `char *X = NULL` declarations.

- Routing issues when using environment variables that include paths (e.g., `$HOME/.config` resulting in an error).

If you want to understand all the changes, the future vision, and comparisons with previous versions, we recommend reading [Release Tracking](./docs/releases/).

## Installation

#### How To Install?

To install **ksh**, first clone the repository:

```bash
git clone https://github.com/NickHubDev/Knight-Shell.git
```

After cloning the repository, run the `install.sh` script to start the installation process:

```bash
./install.sh
```

During execution, you will see the following prompt:

```bash
Are You Sure You Want to Proof this Material? [y/n]
```

Press **"y"** or **Enter** to proceed. Once finished, you can launch the shell by typing:

```bash
knight
```

#### Aclaration

There is no need to worry about whether or not you had a previous version. This installer checks whether the file already existed at that location and functions accordingly.

## Features

#### Efficiency
Built entirely in C, this shell is designed to be highly efficient, lightweight, and fast.

#### Personalitation

Currently, **customization in ksh** has a dedicated page in both its **wiki** and its **[documentation](./docs/)**. 

While there are plans to introduce configuration files that are far simpler and more user-friendly in the future, for now, customization is limited to the prompt and is defined in a `config.sh` file located at: `~/.config/ksh/config.sh`

## Contributing

Contributions are more than welcome! Feel free to fork the repository, develop your changes, and submit a pull request. Before doing so, please be sure to review both the [CODE OF CONDUCT](./CODE-OF-CONDUCT) and the [CONTRIBUTING](./CONTRIBUTING) guidelines; following these standards helps us maintain a cleaner and more efficient contribution process.

## License

This project is open-source and available under the terms of the **MIT License**.
