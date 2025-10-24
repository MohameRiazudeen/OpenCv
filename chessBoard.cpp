#include <opencv2/opencv.hpp>

int main() {
    // Define image dimensions and square size
    int board_width = 8;
    int board_height = 8;
    int square_size = 50; // Pixels per square

    // Calculate image dimensions
    int image_width = board_width * square_size;
    int image_height = board_height * square_size;

    // Create a black image (all zeros)
    cv::Mat chessboard_image(image_height, image_width, CV_8UC3, cv::Scalar(0, 0, 0));

    // Iterate through rows and columns to draw squares
    for (int i = 0; i < board_height; ++i) {
        for (int j = 0; j < board_width; ++j) {
            // Determine color based on (row + column) parity
            if ((i + j) % 2 == 0) {
                // White square
                cv::Rect rect(j * square_size, i * square_size, square_size, square_size);
                cv::rectangle(chessboard_image, rect, cv::Scalar(255, 255, 255), cv::FILLED);
            }
            // Else, it's a black square (already initialized as black)
        }
    }

    // Display the chessboard
    cv::imshow("Chessboard Pattern", chessboard_image);
    cv::waitKey(0); // Wait indefinitely until a key is pressed

    return 0;
}
