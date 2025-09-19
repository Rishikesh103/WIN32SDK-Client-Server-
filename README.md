# C++ DLL Client-Server Example

A fundamental demonstration of how to create and use a Dynamic-Link Library (DLL) in C++ using Visual Studio. This project follows a simple "client-server" model where a "server" DLL provides a function that a "client" executable can use. This example focuses on exporting a single function, `Addition`.

---

## 🌟 Overview

This project is a minimal, complete example designed to teach the basics of DLL creation and usage. It is divided into two main parts:

1.  **The DLL (Server):** A project named `MathLibrary` that compiles into a `.dll` file. It contains one function, `Addition(int a, int b)`, which it exports for public use.
2.  **The Client (Executable):** A console application named `ClientApp` that loads the `MathLibrary.dll`, calls the `Addition` function, and prints the result.

## 📁 Project Structure

The Visual Studio solution is organized into two separate projects:

### 1. `MathLibrary` (The DLL Project)
* **`MathLibrary.h`**: The public header file. It declares the `Addition` function and uses the `__declspec(dllexport)` macro to mark it for export.
* **`MathLibrary.cpp`**: The source file containing the actual implementation of the `Addition` function.

### 2. `ClientApp` (The Client Project)
* **`ClientApp.cpp`**: The main C++ file for the executable. It includes `MathLibrary.h` to see the function declaration and calls `Addition` to perform a calculation.

## 🚀 How to Build and Run

This project is designed to be built with Visual Studio.

1.  **Open the Solution:** Open the `.sln` file in Visual Studio.
2.  **Build the DLL:**
    * In the Solution Explorer, right-click on the **`MathLibrary`** project.
    * Select **Build**. This will create `MathLibrary.dll` and `MathLibrary.lib`.
3.  **Build the Client:**
    * Right-click on the **`ClientApp`** project.
    * Select **Build**. This will create `ClientApp.exe`.
4.  **Run the Client:**
    * Right-click on the **`ClientApp`** project and select **"Set as Startup Project"**.
    * Press **F5** or the green "Play" button at the top to run the program.

Visual Studio is configured to automatically link the client with the DLL's library file and to place the `.dll` where the `.exe` can find it.

### Expected Output

When you run `ClientApp.exe`, you will see the following in the console:
