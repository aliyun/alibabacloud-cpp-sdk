// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERCSASSETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERCSASSETREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class CreateRCSAssetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRCSAssetRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetFileOssKey, assetFileOssKey_);
      DARABONBA_PTR_TO_JSON(AssetFileType, assetFileType_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
      DARABONBA_PTR_TO_JSON(ThumbnailFileOssKey, thumbnailFileOssKey_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRCSAssetRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetFileOssKey, assetFileOssKey_);
      DARABONBA_PTR_FROM_JSON(AssetFileType, assetFileType_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
      DARABONBA_PTR_FROM_JSON(ThumbnailFileOssKey, thumbnailFileOssKey_);
    };
    CreateRCSAssetRequest() = default ;
    CreateRCSAssetRequest(const CreateRCSAssetRequest &) = default ;
    CreateRCSAssetRequest(CreateRCSAssetRequest &&) = default ;
    CreateRCSAssetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRCSAssetRequest() = default ;
    CreateRCSAssetRequest& operator=(const CreateRCSAssetRequest &) = default ;
    CreateRCSAssetRequest& operator=(CreateRCSAssetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetFileOssKey_ == nullptr
        && this->assetFileType_ == nullptr && this->signName_ == nullptr && this->thumbnailFileOssKey_ == nullptr; };
    // assetFileOssKey Field Functions 
    bool hasAssetFileOssKey() const { return this->assetFileOssKey_ != nullptr;};
    void deleteAssetFileOssKey() { this->assetFileOssKey_ = nullptr;};
    inline string getAssetFileOssKey() const { DARABONBA_PTR_GET_DEFAULT(assetFileOssKey_, "") };
    inline CreateRCSAssetRequest& setAssetFileOssKey(string assetFileOssKey) { DARABONBA_PTR_SET_VALUE(assetFileOssKey_, assetFileOssKey) };


    // assetFileType Field Functions 
    bool hasAssetFileType() const { return this->assetFileType_ != nullptr;};
    void deleteAssetFileType() { this->assetFileType_ = nullptr;};
    inline int64_t getAssetFileType() const { DARABONBA_PTR_GET_DEFAULT(assetFileType_, 0L) };
    inline CreateRCSAssetRequest& setAssetFileType(int64_t assetFileType) { DARABONBA_PTR_SET_VALUE(assetFileType_, assetFileType) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline CreateRCSAssetRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


    // thumbnailFileOssKey Field Functions 
    bool hasThumbnailFileOssKey() const { return this->thumbnailFileOssKey_ != nullptr;};
    void deleteThumbnailFileOssKey() { this->thumbnailFileOssKey_ = nullptr;};
    inline string getThumbnailFileOssKey() const { DARABONBA_PTR_GET_DEFAULT(thumbnailFileOssKey_, "") };
    inline CreateRCSAssetRequest& setThumbnailFileOssKey(string thumbnailFileOssKey) { DARABONBA_PTR_SET_VALUE(thumbnailFileOssKey_, thumbnailFileOssKey) };


  protected:
    // The OSS key of the asset file. After you obtain the OSS configurations by calling the GetOSSInfoForUploadFile operation and upload the file directly to OSS, pass the returned ossKey value. This parameter is required and can be up to 512 characters in length.
    // 
    // For more information about how to upload a file to OSS and obtain the AssetFileOssKey, see [Upload files to OSS](https://www.alibabacloud.com/help/en/sms/upload-files-through-oss).
    // 
    // This parameter is required.
    shared_ptr<string> assetFileOssKey_ {};
    // The type of the asset file. This parameter is required. Valid values:
    // 
    // - **1**: Image. Supported formats include JPG, JPEG, PNG, BMP, and GIF. The maximum size is 20 MB.
    // - **2**: Audio. Supported formats include AMR, MP3, M4A, and AAC. The maximum size is 20 MB.
    // - **3**: Video. Supported formats include 3GP, MP4, and WEBM. The maximum size is 20 MB.
    // 
    // This parameter is required.
    shared_ptr<int64_t> assetFileType_ {};
    // The signature name. This parameter is required and can be up to 128 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> signName_ {};
    // The OSS key of the thumbnail file. This parameter is optional for images, but required for audio and video files. Supported formats include JPG, JPEG, PNG, and BMP. The maximum size is 64 KB. The value can be up to 512 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> thumbnailFileOssKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
