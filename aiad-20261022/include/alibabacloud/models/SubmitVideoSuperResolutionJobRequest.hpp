// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITVIDEOSUPERRESOLUTIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITVIDEOSUPERRESOLUTIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class SubmitVideoSuperResolutionJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitVideoSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlgoType, algoType_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
      DARABONBA_PTR_TO_JSON(Strength, strength_);
      DARABONBA_PTR_TO_JSON(TargetResolution, targetResolution_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitVideoSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlgoType, algoType_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
      DARABONBA_PTR_FROM_JSON(Strength, strength_);
      DARABONBA_PTR_FROM_JSON(TargetResolution, targetResolution_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitVideoSuperResolutionJobRequest() = default ;
    SubmitVideoSuperResolutionJobRequest(const SubmitVideoSuperResolutionJobRequest &) = default ;
    SubmitVideoSuperResolutionJobRequest(SubmitVideoSuperResolutionJobRequest &&) = default ;
    SubmitVideoSuperResolutionJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitVideoSuperResolutionJobRequest() = default ;
    SubmitVideoSuperResolutionJobRequest& operator=(const SubmitVideoSuperResolutionJobRequest &) = default ;
    SubmitVideoSuperResolutionJobRequest& operator=(SubmitVideoSuperResolutionJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->algoType_ == nullptr
        && this->clientToken_ == nullptr && this->mediaId_ == nullptr && this->strength_ == nullptr && this->targetResolution_ == nullptr && this->userData_ == nullptr; };
    // algoType Field Functions 
    bool hasAlgoType() const { return this->algoType_ != nullptr;};
    void deleteAlgoType() { this->algoType_ = nullptr;};
    inline string getAlgoType() const { DARABONBA_PTR_GET_DEFAULT(algoType_, "") };
    inline SubmitVideoSuperResolutionJobRequest& setAlgoType(string algoType) { DARABONBA_PTR_SET_VALUE(algoType_, algoType) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitVideoSuperResolutionJobRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline SubmitVideoSuperResolutionJobRequest& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


    // strength Field Functions 
    bool hasStrength() const { return this->strength_ != nullptr;};
    void deleteStrength() { this->strength_ = nullptr;};
    inline string getStrength() const { DARABONBA_PTR_GET_DEFAULT(strength_, "") };
    inline SubmitVideoSuperResolutionJobRequest& setStrength(string strength) { DARABONBA_PTR_SET_VALUE(strength_, strength) };


    // targetResolution Field Functions 
    bool hasTargetResolution() const { return this->targetResolution_ != nullptr;};
    void deleteTargetResolution() { this->targetResolution_ = nullptr;};
    inline int32_t getTargetResolution() const { DARABONBA_PTR_GET_DEFAULT(targetResolution_, 0) };
    inline SubmitVideoSuperResolutionJobRequest& setTargetResolution(int32_t targetResolution) { DARABONBA_PTR_SET_VALUE(targetResolution_, targetResolution) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitVideoSuperResolutionJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The algorithm tier. This parameter is case-sensitive. If this parameter is not specified or is set to null, the default value is standard. Valid values: standard and pro.
    shared_ptr<string> algoType_ {};
    // The idempotence token. The token can be up to 128 characters in length and cannot contain control characters. Reuse the original value for retries. Even if other parameters change, the same token returns the task ID of the first submission. Use a new value when creating a new task.
    shared_ptr<string> clientToken_ {};
    // The media asset ID of the source video. The video must be accessible to the current caller and in the Normal state. The file size must be greater than 0 and not exceed the current media asset size limit of 5 GiB. URLs are not accepted. The value cannot be empty or contain control characters. The length must be 1 to 128 characters.
    // 
    // This parameter is required.
    shared_ptr<string> mediaId_ {};
    // The enhancement strength. This parameter applies only when AlgoType is set to pro. If this parameter is omitted or set to null, the default value is mid. If AlgoType is set to standard, you must omit this parameter or set it to null. Valid values: low, mid, and high.
    shared_ptr<string> strength_ {};
    // The pixel count for the short side of the output video. The long side is scaled proportionally. If this parameter is not specified or is set to null, the default value is 1080. Valid values: 720, 1080, and 1440.
    shared_ptr<int32_t> targetResolution_ {};
    // The custom data. Serialize a JSON object into a string with a maximum length of 8,192 characters. You can retrieve this value when querying the task. This operation does not support callbacks. Omit NotifyAddress.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
