// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FACEATTRIBUTECHECKADVANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FACEATTRIBUTECHECKADVANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{
namespace Models
{
  class FaceAttributeCheckAdvanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FaceAttributeCheckAdvanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_TO_JSON(SourceFacePicture, sourceFacePicture_);
      // sourceFacePictureFileObject_ is stream
      DARABONBA_PTR_TO_JSON(SourceFacePictureUrl, sourceFacePictureUrl_);
    };
    friend void from_json(const Darabonba::Json& j, FaceAttributeCheckAdvanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_FROM_JSON(SourceFacePicture, sourceFacePicture_);
      // sourceFacePictureFileObject_ is stream
      DARABONBA_PTR_FROM_JSON(SourceFacePictureUrl, sourceFacePictureUrl_);
    };
    FaceAttributeCheckAdvanceRequest() = default ;
    FaceAttributeCheckAdvanceRequest(const FaceAttributeCheckAdvanceRequest &) = default ;
    FaceAttributeCheckAdvanceRequest(FaceAttributeCheckAdvanceRequest &&) = default ;
    FaceAttributeCheckAdvanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FaceAttributeCheckAdvanceRequest() = default ;
    FaceAttributeCheckAdvanceRequest& operator=(const FaceAttributeCheckAdvanceRequest &) = default ;
    FaceAttributeCheckAdvanceRequest& operator=(FaceAttributeCheckAdvanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->merchantUserId_ == nullptr
        && this->sourceFacePicture_ == nullptr && this->sourceFacePictureFileObject_ == nullptr && this->sourceFacePictureUrl_ == nullptr; };
    // merchantUserId Field Functions 
    bool hasMerchantUserId() const { return this->merchantUserId_ != nullptr;};
    void deleteMerchantUserId() { this->merchantUserId_ = nullptr;};
    inline string getMerchantUserId() const { DARABONBA_PTR_GET_DEFAULT(merchantUserId_, "") };
    inline FaceAttributeCheckAdvanceRequest& setMerchantUserId(string merchantUserId) { DARABONBA_PTR_SET_VALUE(merchantUserId_, merchantUserId) };


    // sourceFacePicture Field Functions 
    bool hasSourceFacePicture() const { return this->sourceFacePicture_ != nullptr;};
    void deleteSourceFacePicture() { this->sourceFacePicture_ = nullptr;};
    inline string getSourceFacePicture() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePicture_, "") };
    inline FaceAttributeCheckAdvanceRequest& setSourceFacePicture(string sourceFacePicture) { DARABONBA_PTR_SET_VALUE(sourceFacePicture_, sourceFacePicture) };


    // sourceFacePictureFileObject Field Functions 
    bool hasSourceFacePictureFileObject() const { return this->sourceFacePictureFileObject_ != nullptr;};
    void deleteSourceFacePictureFileObject() { this->sourceFacePictureFileObject_ = nullptr;};
    inline shared_ptr<Darabonba::IStream> getSourceFacePictureFileObject() const { DARABONBA_GET(sourceFacePictureFileObject_) };
    inline FaceAttributeCheckAdvanceRequest& setSourceFacePictureFileObject(shared_ptr<Darabonba::IStream> sourceFacePictureFileObject) { DARABONBA_SET_VALUE(sourceFacePictureFileObject_, sourceFacePictureFileObject) };


    // sourceFacePictureUrl Field Functions 
    bool hasSourceFacePictureUrl() const { return this->sourceFacePictureUrl_ != nullptr;};
    void deleteSourceFacePictureUrl() { this->sourceFacePictureUrl_ = nullptr;};
    inline string getSourceFacePictureUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceFacePictureUrl_, "") };
    inline FaceAttributeCheckAdvanceRequest& setSourceFacePictureUrl(string sourceFacePictureUrl) { DARABONBA_PTR_SET_VALUE(sourceFacePictureUrl_, sourceFacePictureUrl) };


  protected:
    // The custom user ID or another identifier that can identify a specific user, such as a phone number or email address. Desensitize the value of this field in advance, for example, by hashing the value.
    shared_ptr<string> merchantUserId_ {};
    // The Base64-encoded string of the image. If you pass the face image as a Base64-encoded string, check the image size and do not upload an excessively large image.
    shared_ptr<string> sourceFacePicture_ {};
    // The face image transmitted as a file stream.
    shared_ptr<Darabonba::IStream> sourceFacePictureFileObject_ {};
    // The URL of the face image. The URL must be a publicly accessible HTTP or HTTPS link.
    shared_ptr<string> sourceFacePictureUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809
#endif
