    /*
        Name : Darshan Kedari
        Date : 29-05-2026
        
        Utility functions for carrying out the entire process of feature extraction on
        an image dataset and performing feature matching to find the most similar images in the dataset 
        to the given target image. 
    */

    #ifndef FEATURE_MATCHING_H
    #define FEATURE_MATCHING_H

    #include <opencv2/opencv.hpp>
    #include <vector>

    
    /*
        Given the path to a directory that contains the image dataset, this function 
        retrieves the filenames of all the images in the directory and stores them in a vector.

        @param file_pattern: A string containing the file pattern to match the image files 
                            in the directory (e.g., "path/to/dataset/*.jpg")
        @param filenames: A vector to store the retrieved filenames
        @returns: 0 if successful, -1 if there is an error (e.g., empty file pattern)
     */
    int get_filenames_from_dir( std::string &file_pattern, std::vector<std::string> &filenames );

    
    /*
        Given an image, this function extracts the feature vector for the image.

        @param img: The input image from which to extract features
        @param feature_vector: A vector to store the extracted feature values
        @returns: 0 if successful, non-zero if there is an error
     */    
    int extract_features(cv::Mat &img, std::vector<float> &feature_vector );

    
    /*
        Given the file pattern for the image dataset and the path to the CSV file, this function
        orchestrates the process of reading images from the directory, extracting features for each image and 
        storing the features along with the image filename in the CSV file.

        @param file_pattern: A string containing the file pattern that matches the path to the image files in the directory
        @param feature_csv_file: A string containing the path to the CSV file where the feature vectors will be stored
        @returns: 0 if successful, non-zero if there is an error
    */
    int build_feature_set(std::string &file_pattern, std::string &feature_csv_file);

    /*
        Given the path to the CSV file containing the feature vectors, the path to the target image file, and a vector to store the matched images, this function performs feature matching to find the images in the dataset that are most similar to the target image based on their feature vectors.

        @param feature_csv_file: A string containing the path to the CSV file where the feature vectors are stored
        @param target_image_file: A string containing the path to the target image file for which we want to find matches
        @param matched_images: A vector of pairs to store the matched image filenames and their corresponding similarity scores
        @returns: 0 if successful, non-zero if there is an error
     */
    int match_features(std::string &feature_csv_file, std::string &target_image_file, std::vector<std::pair<std::string, float>> &matched_images);



    #endif