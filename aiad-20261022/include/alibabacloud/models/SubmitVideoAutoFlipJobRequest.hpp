// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITVIDEOAUTOFLIPJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITVIDEOAUTOFLIPJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class SubmitVideoAutoFlipJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitVideoAutoFlipJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
      DARABONBA_PTR_TO_JSON(OutputHeight, outputHeight_);
      DARABONBA_PTR_TO_JSON(OutputWidth, outputWidth_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitVideoAutoFlipJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
      DARABONBA_PTR_FROM_JSON(OutputHeight, outputHeight_);
      DARABONBA_PTR_FROM_JSON(OutputWidth, outputWidth_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitVideoAutoFlipJobRequest() = default ;
    SubmitVideoAutoFlipJobRequest(const SubmitVideoAutoFlipJobRequest &) = default ;
    SubmitVideoAutoFlipJobRequest(SubmitVideoAutoFlipJobRequest &&) = default ;
    SubmitVideoAutoFlipJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitVideoAutoFlipJobRequest() = default ;
    SubmitVideoAutoFlipJobRequest& operator=(const SubmitVideoAutoFlipJobRequest &) = default ;
    SubmitVideoAutoFlipJobRequest& operator=(SubmitVideoAutoFlipJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->mediaId_ == nullptr && this->outputHeight_ == nullptr && this->outputWidth_ == nullptr && this->userData_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitVideoAutoFlipJobRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline SubmitVideoAutoFlipJobRequest& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


    // outputHeight Field Functions 
    bool hasOutputHeight() const { return this->outputHeight_ != nullptr;};
    void deleteOutputHeight() { this->outputHeight_ = nullptr;};
    inline int32_t getOutputHeight() const { DARABONBA_PTR_GET_DEFAULT(outputHeight_, 0) };
    inline SubmitVideoAutoFlipJobRequest& setOutputHeight(int32_t outputHeight) { DARABONBA_PTR_SET_VALUE(outputHeight_, outputHeight) };


    // outputWidth Field Functions 
    bool hasOutputWidth() const { return this->outputWidth_ != nullptr;};
    void deleteOutputWidth() { this->outputWidth_ = nullptr;};
    inline int32_t getOutputWidth() const { DARABONBA_PTR_GET_DEFAULT(outputWidth_, 0) };
    inline SubmitVideoAutoFlipJobRequest& setOutputWidth(int32_t outputWidth) { DARABONBA_PTR_SET_VALUE(outputWidth_, outputWidth) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitVideoAutoFlipJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The client token for idempotent submission. Keep the same value for retries of the same logical request, and use a new value for a new request. Maximum of 128 characters.
    shared_ptr<string> clientToken_ {};
    // The media asset ID of the source video. The video must be accessible to the current caller and in the Normal state. The file size must be greater than 0 and not exceed the current media asset size limit of 5 GiB. URLs are not accepted. The value cannot be blank or contain control characters. The length is 1 to 128 characters.
    // 
    // This parameter is required.
    shared_ptr<string> mediaId_ {};
    // The height of the output video in pixels. This parameter is required and must be a positive integer. No default value. This parameter is not limited to portrait orientation or a 9:16 aspect ratio. Minimum value: 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> outputHeight_ {};
    // The width of the output video in pixels. This parameter is required and must be a positive integer. No default value. Minimum value: 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> outputWidth_ {};
    // The custom data in the JSON object string format, which can be retrieved when you query the job. Omit NotifyAddress or leave it empty. Maximum of 8,192 characters.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
