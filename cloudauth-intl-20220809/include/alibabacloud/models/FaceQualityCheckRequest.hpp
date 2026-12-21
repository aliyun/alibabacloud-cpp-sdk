// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FACEQUALITYCHECKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FACEQUALITYCHECKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{
namespace Models
{
  class FaceQualityCheckRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FaceQualityCheckRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_TO_JSON(SourceFacePicture, sourceFacePicture_);
      DARABONBA_PTR_TO_JSON(SourceFacePictureFile, sourceFacePictureFile_);
      DARABONBA_PTR_TO_JSON(SourceFacePictureUrl, sourceFacePictureUrl_);
    };
    friend void from_json(const Darabonba::Json& j, FaceQualityCheckRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_FROM_JSON(SourceFacePicture, sourceFacePicture_);
      DARABONBA_PTR_FROM_JSON(SourceFacePictureFile, sourceFacePictureFile_);
      DARABONBA_PTR_FROM_JSON(SourceFacePictureUrl, sourceFacePictureUrl_);
    };
    FaceQualityCheckRequest() = default ;
    FaceQualityCheckRequest(const FaceQualityCheckRequest &) = default ;
    FaceQualityCheckRequest(FaceQualityCheckRequest &&) = default ;
    FaceQualityCheckRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FaceQualityCheckRequest() = default ;
    FaceQualityCheckRequest& operator=(const FaceQualityCheckRequest &) = default ;
    FaceQualityCheckRequest& operator=(FaceQualityCheckRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->merchantUserId_ == nullptr
        && this->sourceFacePicture_ == nullptr && this->sourceFacePictureFile_ == nullptr && this->sourceFacePictureUrl_ == nullptr; };
    // merchantUserId Field Functions 
    bool hasMerchantUserId() const { return this->merchantUserId_ != nullptr;};
    void deleteMerchantUserId() { this->merchantUserId_ = nullptr;};
    inline string getMerchantUserId() const { DARABONBA_PTR_GET_DEFAULT(merchantUserId_, "") };
    inline FaceQualityCheckRequest& setMerchantUserId(string merchantUserId) { DARABONBA_PTR_SET_VALUE(merchantUserId_, merchantUserId) };


    // sourceFacePicture Field Functions 
    bool hasSourceFacePicture() const { return this->sourceFacePicture_ != nullptr;};
    void deleteSourceFacePicture() { this->sourceFacePicture_ = nullptr;};
    inline string getSourceFacePicture() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePicture_, "") };
    inline FaceQualityCheckRequest& setSourceFacePicture(string sourceFacePicture) { DARABONBA_PTR_SET_VALUE(sourceFacePicture_, sourceFacePicture) };


    // sourceFacePictureFile Field Functions 
    bool hasSourceFacePictureFile() const { return this->sourceFacePictureFile_ != nullptr;};
    void deleteSourceFacePictureFile() { this->sourceFacePictureFile_ = nullptr;};
    inline string getSourceFacePictureFile() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePictureFile_, "") };
    inline FaceQualityCheckRequest& setSourceFacePictureFile(string sourceFacePictureFile) { DARABONBA_PTR_SET_VALUE(sourceFacePictureFile_, sourceFacePictureFile) };


    // sourceFacePictureUrl Field Functions 
    bool hasSourceFacePictureUrl() const { return this->sourceFacePictureUrl_ != nullptr;};
    void deleteSourceFacePictureUrl() { this->sourceFacePictureUrl_ = nullptr;};
    inline string getSourceFacePictureUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePictureUrl_, "") };
    inline FaceQualityCheckRequest& setSourceFacePictureUrl(string sourceFacePictureUrl) { DARABONBA_PTR_SET_VALUE(sourceFacePictureUrl_, sourceFacePictureUrl) };


  protected:
    // The custom user ID or another identifier that can identify a specific user, such as a phone number or email address. Desensitize the value of this field in advance, such as by hashing the value.
    shared_ptr<string> merchantUserId_ {};
    // The Base64-encoded string of the photo. If you use Base64 encoding to pass the face photo, check the photo size and do not upload excessively large photos.
    shared_ptr<string> sourceFacePicture_ {};
    // The face image file transmitted as a file stream.
    shared_ptr<string> sourceFacePictureFile_ {};
    // The URL of the face image. The URL must be a publicly accessible HTTP or HTTPS link.
    shared_ptr<string> sourceFacePictureUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809
#endif
