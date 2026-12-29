// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDECODEBLINDWATERMARKTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDECODEBLINDWATERMARKTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/Notification.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Imm20200930
{
namespace Models
{
  class CreateDecodeBlindWatermarkTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDecodeBlindWatermarkTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImageQuality, imageQuality_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Notification, notification_);
      DARABONBA_PTR_TO_JSON(OriginalImageURI, originalImageURI_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(SourceURI, sourceURI_);
      DARABONBA_PTR_TO_JSON(StrengthLevel, strengthLevel_);
      DARABONBA_PTR_TO_JSON(TargetURI, targetURI_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
      DARABONBA_PTR_TO_JSON(WatermarkType, watermarkType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDecodeBlindWatermarkTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImageQuality, imageQuality_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Notification, notification_);
      DARABONBA_PTR_FROM_JSON(OriginalImageURI, originalImageURI_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(SourceURI, sourceURI_);
      DARABONBA_PTR_FROM_JSON(StrengthLevel, strengthLevel_);
      DARABONBA_PTR_FROM_JSON(TargetURI, targetURI_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
      DARABONBA_PTR_FROM_JSON(WatermarkType, watermarkType_);
    };
    CreateDecodeBlindWatermarkTaskRequest() = default ;
    CreateDecodeBlindWatermarkTaskRequest(const CreateDecodeBlindWatermarkTaskRequest &) = default ;
    CreateDecodeBlindWatermarkTaskRequest(CreateDecodeBlindWatermarkTaskRequest &&) = default ;
    CreateDecodeBlindWatermarkTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDecodeBlindWatermarkTaskRequest() = default ;
    CreateDecodeBlindWatermarkTaskRequest& operator=(const CreateDecodeBlindWatermarkTaskRequest &) = default ;
    CreateDecodeBlindWatermarkTaskRequest& operator=(CreateDecodeBlindWatermarkTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->imageQuality_ == nullptr
        && this->model_ == nullptr && this->notification_ == nullptr && this->originalImageURI_ == nullptr && this->projectName_ == nullptr && this->sourceURI_ == nullptr
        && this->strengthLevel_ == nullptr && this->targetURI_ == nullptr && this->userData_ == nullptr && this->watermarkType_ == nullptr; };
    // imageQuality Field Functions 
    bool hasImageQuality() const { return this->imageQuality_ != nullptr;};
    void deleteImageQuality() { this->imageQuality_ = nullptr;};
    inline int32_t getImageQuality() const { DARABONBA_PTR_GET_DEFAULT(imageQuality_, 0) };
    inline CreateDecodeBlindWatermarkTaskRequest& setImageQuality(int32_t imageQuality) { DARABONBA_PTR_SET_VALUE(imageQuality_, imageQuality) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // notification Field Functions 
    bool hasNotification() const { return this->notification_ != nullptr;};
    void deleteNotification() { this->notification_ = nullptr;};
    inline const Notification & getNotification() const { DARABONBA_PTR_GET_CONST(notification_, Notification) };
    inline Notification getNotification() { DARABONBA_PTR_GET(notification_, Notification) };
    inline CreateDecodeBlindWatermarkTaskRequest& setNotification(const Notification & notification) { DARABONBA_PTR_SET_VALUE(notification_, notification) };
    inline CreateDecodeBlindWatermarkTaskRequest& setNotification(Notification && notification) { DARABONBA_PTR_SET_RVALUE(notification_, notification) };


    // originalImageURI Field Functions 
    bool hasOriginalImageURI() const { return this->originalImageURI_ != nullptr;};
    void deleteOriginalImageURI() { this->originalImageURI_ = nullptr;};
    inline string getOriginalImageURI() const { DARABONBA_PTR_GET_DEFAULT(originalImageURI_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setOriginalImageURI(string originalImageURI) { DARABONBA_PTR_SET_VALUE(originalImageURI_, originalImageURI) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // sourceURI Field Functions 
    bool hasSourceURI() const { return this->sourceURI_ != nullptr;};
    void deleteSourceURI() { this->sourceURI_ = nullptr;};
    inline string getSourceURI() const { DARABONBA_PTR_GET_DEFAULT(sourceURI_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setSourceURI(string sourceURI) { DARABONBA_PTR_SET_VALUE(sourceURI_, sourceURI) };


    // strengthLevel Field Functions 
    bool hasStrengthLevel() const { return this->strengthLevel_ != nullptr;};
    void deleteStrengthLevel() { this->strengthLevel_ = nullptr;};
    inline string getStrengthLevel() const { DARABONBA_PTR_GET_DEFAULT(strengthLevel_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setStrengthLevel(string strengthLevel) { DARABONBA_PTR_SET_VALUE(strengthLevel_, strengthLevel) };


    // targetURI Field Functions 
    bool hasTargetURI() const { return this->targetURI_ != nullptr;};
    void deleteTargetURI() { this->targetURI_ = nullptr;};
    inline string getTargetURI() const { DARABONBA_PTR_GET_DEFAULT(targetURI_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setTargetURI(string targetURI) { DARABONBA_PTR_SET_VALUE(targetURI_, targetURI) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    // watermarkType Field Functions 
    bool hasWatermarkType() const { return this->watermarkType_ != nullptr;};
    void deleteWatermarkType() { this->watermarkType_ = nullptr;};
    inline string getWatermarkType() const { DARABONBA_PTR_GET_DEFAULT(watermarkType_, "") };
    inline CreateDecodeBlindWatermarkTaskRequest& setWatermarkType(string watermarkType) { DARABONBA_PTR_SET_VALUE(watermarkType_, watermarkType) };


  protected:
    // A parameter from the legacy DecodeBlindWatermark operation. The quality of the output image. Valid values: 70 to 100. Default value: 90.
    // 
    // A higher quality value results in a larger image size and better watermark extraction quality.
    shared_ptr<int32_t> imageQuality_ {};
    // A parameter from the legacy DecodeBlindWatermark operation. The watermark algorithm model. Valid values: FFT, FFT_FULL, DWT, and DWT_IBG. Default value: FFT.
    // 
    // If this parameter is left empty, the new version is used. Otherwise, the legacy version is used.
    shared_ptr<string> model_ {};
    // The message notification configuration. For more information, click Notification. For the format of asynchronous notification messages, see [Asynchronous notification message format](https://help.aliyun.com/document_detail/2743997.html).
    shared_ptr<Notification> notification_ {};
    // A parameter from the legacy DecodeBlindWatermark operation. The OSS URI of the image before the blind watermark is added.
    // 
    // You do not need to set this parameter when the Model parameter is set to DWT or DWT_IBG.
    // 
    // The OSS URL format is `oss://<bucket>/<object>`, where `<bucket>` is the name of the OSS bucket that resides in the same region as the current project, and `<object>` is the full path of the file including the file name extension.
    shared_ptr<string> originalImageURI_ {};
    // The name of the project. For more information, see [Create a project](https://help.aliyun.com/document_detail/478153.html).
    // >Notice: The project name must be the same as the one used when adding the blind watermark ([EncodeBlindWatermark](https://help.aliyun.com/document_detail/2743655.html)). Otherwise, the extraction fails.
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
    // The OSS URL of the image.
    // 
    // The OSS URL format is `oss://<bucket>/<object>`, where `<bucket>` is the name of the OSS bucket that resides in the same region as the current project, and `<object>` is the full path of the file including the file name extension.
    // 
    // This parameter is required.
    shared_ptr<string> sourceURI_ {};
    // The extraction level of the watermark, which controls the extraction precision. A higher level increases the processing time but improves the extraction quality. Valid values:
    // - low
    // - medium
    // - high
    shared_ptr<string> strengthLevel_ {};
    // A parameter from the legacy DecodeBlindWatermark operation. The OSS URI where the image is saved after the blind watermark is extracted.
    // 
    // The OSS URL format is `oss://<bucket>/<object>`, where `<bucket>` is the name of the OSS bucket that resides in the same region as the current project, and `<object>` is the full path of the file including the file name extension.
    shared_ptr<string> targetURI_ {};
    // The user-defined data. This data is returned in asynchronous message notifications to help you associate and process the notifications in your system. The maximum length is 2,048 bytes.
    shared_ptr<string> userData_ {};
    // The type of the embedded watermark. Valid values:
    // - text
    // 
    // Image watermarks are not supported. Therefore, you can only set this parameter to text.
    shared_ptr<string> watermarkType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Imm20200930
#endif
