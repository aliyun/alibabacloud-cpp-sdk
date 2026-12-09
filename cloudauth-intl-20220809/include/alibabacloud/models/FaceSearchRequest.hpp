// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FACESEARCHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FACESEARCHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{
namespace Models
{
  class FaceSearchRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FaceSearchRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FaceGroupCodes, faceGroupCodes_);
      DARABONBA_PTR_TO_JSON(FaceQualityCheck, faceQualityCheck_);
      DARABONBA_PTR_TO_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_TO_JSON(ReturnFaces, returnFaces_);
      DARABONBA_PTR_TO_JSON(SourceFacePicture, sourceFacePicture_);
      DARABONBA_PTR_TO_JSON(SourceFacePictureFile, sourceFacePictureFile_);
      DARABONBA_PTR_TO_JSON(SourceFacePictureUrl, sourceFacePictureUrl_);
    };
    friend void from_json(const Darabonba::Json& j, FaceSearchRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FaceGroupCodes, faceGroupCodes_);
      DARABONBA_PTR_FROM_JSON(FaceQualityCheck, faceQualityCheck_);
      DARABONBA_PTR_FROM_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_FROM_JSON(ReturnFaces, returnFaces_);
      DARABONBA_PTR_FROM_JSON(SourceFacePicture, sourceFacePicture_);
      DARABONBA_PTR_FROM_JSON(SourceFacePictureFile, sourceFacePictureFile_);
      DARABONBA_PTR_FROM_JSON(SourceFacePictureUrl, sourceFacePictureUrl_);
    };
    FaceSearchRequest() = default ;
    FaceSearchRequest(const FaceSearchRequest &) = default ;
    FaceSearchRequest(FaceSearchRequest &&) = default ;
    FaceSearchRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FaceSearchRequest() = default ;
    FaceSearchRequest& operator=(const FaceSearchRequest &) = default ;
    FaceSearchRequest& operator=(FaceSearchRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->faceGroupCodes_ == nullptr
        && this->faceQualityCheck_ == nullptr && this->merchantUserId_ == nullptr && this->returnFaces_ == nullptr && this->sourceFacePicture_ == nullptr && this->sourceFacePictureFile_ == nullptr
        && this->sourceFacePictureUrl_ == nullptr; };
    // faceGroupCodes Field Functions 
    bool hasFaceGroupCodes() const { return this->faceGroupCodes_ != nullptr;};
    void deleteFaceGroupCodes() { this->faceGroupCodes_ = nullptr;};
    inline string getFaceGroupCodes() const { DARABONBA_PTR_GET_DEFAULT(faceGroupCodes_, "") };
    inline FaceSearchRequest& setFaceGroupCodes(string faceGroupCodes) { DARABONBA_PTR_SET_VALUE(faceGroupCodes_, faceGroupCodes) };


    // faceQualityCheck Field Functions 
    bool hasFaceQualityCheck() const { return this->faceQualityCheck_ != nullptr;};
    void deleteFaceQualityCheck() { this->faceQualityCheck_ = nullptr;};
    inline string getFaceQualityCheck() const { DARABONBA_PTR_GET_DEFAULT(faceQualityCheck_, "") };
    inline FaceSearchRequest& setFaceQualityCheck(string faceQualityCheck) { DARABONBA_PTR_SET_VALUE(faceQualityCheck_, faceQualityCheck) };


    // merchantUserId Field Functions 
    bool hasMerchantUserId() const { return this->merchantUserId_ != nullptr;};
    void deleteMerchantUserId() { this->merchantUserId_ = nullptr;};
    inline string getMerchantUserId() const { DARABONBA_PTR_GET_DEFAULT(merchantUserId_, "") };
    inline FaceSearchRequest& setMerchantUserId(string merchantUserId) { DARABONBA_PTR_SET_VALUE(merchantUserId_, merchantUserId) };


    // returnFaces Field Functions 
    bool hasReturnFaces() const { return this->returnFaces_ != nullptr;};
    void deleteReturnFaces() { this->returnFaces_ = nullptr;};
    inline string getReturnFaces() const { DARABONBA_PTR_GET_DEFAULT(returnFaces_, "") };
    inline FaceSearchRequest& setReturnFaces(string returnFaces) { DARABONBA_PTR_SET_VALUE(returnFaces_, returnFaces) };


    // sourceFacePicture Field Functions 
    bool hasSourceFacePicture() const { return this->sourceFacePicture_ != nullptr;};
    void deleteSourceFacePicture() { this->sourceFacePicture_ = nullptr;};
    inline string getSourceFacePicture() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePicture_, "") };
    inline FaceSearchRequest& setSourceFacePicture(string sourceFacePicture) { DARABONBA_PTR_SET_VALUE(sourceFacePicture_, sourceFacePicture) };


    // sourceFacePictureFile Field Functions 
    bool hasSourceFacePictureFile() const { return this->sourceFacePictureFile_ != nullptr;};
    void deleteSourceFacePictureFile() { this->sourceFacePictureFile_ = nullptr;};
    inline string getSourceFacePictureFile() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePictureFile_, "") };
    inline FaceSearchRequest& setSourceFacePictureFile(string sourceFacePictureFile) { DARABONBA_PTR_SET_VALUE(sourceFacePictureFile_, sourceFacePictureFile) };


    // sourceFacePictureUrl Field Functions 
    bool hasSourceFacePictureUrl() const { return this->sourceFacePictureUrl_ != nullptr;};
    void deleteSourceFacePictureUrl() { this->sourceFacePictureUrl_ = nullptr;};
    inline string getSourceFacePictureUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePictureUrl_, "") };
    inline FaceSearchRequest& setSourceFacePictureUrl(string sourceFacePictureUrl) { DARABONBA_PTR_SET_VALUE(sourceFacePictureUrl_, sourceFacePictureUrl) };


  protected:
    // The codes of the face databases created in the console. You can query up to 10 face databases at a time. Separate multiple face database codes with commas.
    // 
    // This parameter is required.
    shared_ptr<string> faceGroupCodes_ {};
    // Specifies whether to enable the face quality check feature. By default, this feature is disabled. Valid values:
    // 
    // - N: disabled
    // - Y: enabled
    shared_ptr<string> faceQualityCheck_ {};
    // The custom user identifier defined by the merchant, or other identifiers that can identify the user, such as a phone number or email address. Desensitize or hash this field in advance.
    shared_ptr<string> merchantUserId_ {};
    // The number of faces to return when multiple faces exceed the matching threshold.
    // - Default value: 1.
    // - Maximum value: 5.
    shared_ptr<string> returnFaces_ {};
    // The Base64-encoded string of the image. If you pass the face image as a Base64-encoded string, check the image size and do not upload oversized images.
    shared_ptr<string> sourceFacePicture_ {};
    // The file stream of the face image.
    shared_ptr<string> sourceFacePictureFile_ {};
    // The URL of the face image. The URL must be a publicly accessible HTTPS link.
    shared_ptr<string> sourceFacePictureUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809
#endif
