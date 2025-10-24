#include <iostream>
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;

int main( int argc, char** argv )
{
 Mat image(2,2, CV_8UC3, Scalar(0,0,255));
 cout << "M = " << endl << " " << image << endl << endl;
    int width = 800;
    int height = 600;

    // Create a blue image (BGR format)
    Mat blueImage(height, width, CV_8UC3, Scalar(255, 0, 0));
    // Note: Scalar is in BGR format → (Blue, Green, Red)

    // Show the image
    imshow("Blue Image", blueImage);

    // Save the image
    imwrite("blue_image.jpg", blueImage);
    waitKey(0);
 return 0;
}
