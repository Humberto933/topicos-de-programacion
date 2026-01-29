// Opencv_Test.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <opencv2/opencv.hpp>
#include <iostream>
using namespace cv;
using namespace std;

/**
    Código de prueba para verificar la instalación y configuración de OpenCV
*/
int main() {
    Mat img_resized;
    Mat img_gris;
    Mat img = imread("C:/Users/caseh/OneDrive/Escritorio/ISSC/ISSC5/5ProgramacionAvanzada/Opencv_Test/img/Jari.png"); // coloca una imagen en la carpeta del proyecto
    resize(img, img_resized, Size(636, 636)); // redimensionar a 636x636
    if (img.empty()) {
        cout << "No se pudo cargar la imagen" << std::endl;
        return -1;
    }
    imshow("Imagen Original", img);
    imshow("Imagen de prueba", img_resized);

    cvtColor(img_resized, img_gris, COLOR_BGR2GRAY);
    imshow("Imagen en Blanco y Negro", img_gris);

    waitKey(0);
    return 0;
}
    

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
