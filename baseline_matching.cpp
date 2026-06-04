/*
    Name : Darshan Kedari
    Date : 28-05-2026

    This file contains the implementation of the feature extraction 
    process for baseline matching algorithm, for a given set of images. 

    The feature extraction process involves calculating the pixel intensity (color) values
    of a 7x7 grid space placed at the center of the image. The feature vector is a list of 
    these intensity values, ranging from 0-255 per color channel (R, G, B), resulting 
    in a total of 147 features (49 for each color channel).
    The extracted features are stored in a CSV file, which is then used for matching 
    the target image with the image database.
    */

    #include <opencv2/opencv.hpp>
    #include <vector>
    #include "csv_util.h"
    