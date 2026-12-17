// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITIPRODUCTIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITIPRODUCTIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mts20140618
{
namespace Models
{
  class SubmitIProductionJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitIProductionJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FunctionName, functionName_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(JobParams, jobParams_);
      DARABONBA_PTR_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(NotifyUrl, notifyUrl_);
      DARABONBA_PTR_TO_JSON(Output, output_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(ScheduleParams, scheduleParams_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitIProductionJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FunctionName, functionName_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(JobParams, jobParams_);
      DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(NotifyUrl, notifyUrl_);
      DARABONBA_PTR_FROM_JSON(Output, output_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(ScheduleParams, scheduleParams_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitIProductionJobRequest() = default ;
    SubmitIProductionJobRequest(const SubmitIProductionJobRequest &) = default ;
    SubmitIProductionJobRequest(SubmitIProductionJobRequest &&) = default ;
    SubmitIProductionJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitIProductionJobRequest() = default ;
    SubmitIProductionJobRequest& operator=(const SubmitIProductionJobRequest &) = default ;
    SubmitIProductionJobRequest& operator=(SubmitIProductionJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->functionName_ == nullptr
        && this->input_ == nullptr && this->jobParams_ == nullptr && this->modelId_ == nullptr && this->notifyUrl_ == nullptr && this->output_ == nullptr
        && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr && this->pipelineId_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr
        && this->scheduleParams_ == nullptr && this->userData_ == nullptr; };
    // functionName Field Functions 
    bool hasFunctionName() const { return this->functionName_ != nullptr;};
    void deleteFunctionName() { this->functionName_ = nullptr;};
    inline string getFunctionName() const { DARABONBA_PTR_GET_DEFAULT(functionName_, "") };
    inline SubmitIProductionJobRequest& setFunctionName(string functionName) { DARABONBA_PTR_SET_VALUE(functionName_, functionName) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitIProductionJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // jobParams Field Functions 
    bool hasJobParams() const { return this->jobParams_ != nullptr;};
    void deleteJobParams() { this->jobParams_ = nullptr;};
    inline string getJobParams() const { DARABONBA_PTR_GET_DEFAULT(jobParams_, "") };
    inline SubmitIProductionJobRequest& setJobParams(string jobParams) { DARABONBA_PTR_SET_VALUE(jobParams_, jobParams) };


    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
    inline SubmitIProductionJobRequest& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


    // notifyUrl Field Functions 
    bool hasNotifyUrl() const { return this->notifyUrl_ != nullptr;};
    void deleteNotifyUrl() { this->notifyUrl_ = nullptr;};
    inline string getNotifyUrl() const { DARABONBA_PTR_GET_DEFAULT(notifyUrl_, "") };
    inline SubmitIProductionJobRequest& setNotifyUrl(string notifyUrl) { DARABONBA_PTR_SET_VALUE(notifyUrl_, notifyUrl) };


    // output Field Functions 
    bool hasOutput() const { return this->output_ != nullptr;};
    void deleteOutput() { this->output_ = nullptr;};
    inline string getOutput() const { DARABONBA_PTR_GET_DEFAULT(output_, "") };
    inline SubmitIProductionJobRequest& setOutput(string output) { DARABONBA_PTR_SET_VALUE(output_, output) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline SubmitIProductionJobRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline SubmitIProductionJobRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // pipelineId Field Functions 
    bool hasPipelineId() const { return this->pipelineId_ != nullptr;};
    void deletePipelineId() { this->pipelineId_ = nullptr;};
    inline string getPipelineId() const { DARABONBA_PTR_GET_DEFAULT(pipelineId_, "") };
    inline SubmitIProductionJobRequest& setPipelineId(string pipelineId) { DARABONBA_PTR_SET_VALUE(pipelineId_, pipelineId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline SubmitIProductionJobRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline SubmitIProductionJobRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // scheduleParams Field Functions 
    bool hasScheduleParams() const { return this->scheduleParams_ != nullptr;};
    void deleteScheduleParams() { this->scheduleParams_ = nullptr;};
    inline string getScheduleParams() const { DARABONBA_PTR_GET_DEFAULT(scheduleParams_, "") };
    inline SubmitIProductionJobRequest& setScheduleParams(string scheduleParams) { DARABONBA_PTR_SET_VALUE(scheduleParams_, scheduleParams) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitIProductionJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The name of the algorithm. For the regions supported by each algorithm, see [Regions](https://help.aliyun.com/document_detail/43248.html). Valid values:
    // 
    // - **VideoH2V**: intelligent landscape-to-portrait for video
    // 
    // - **VideoDelogo**: video logo removal
    // 
    // - **Cover**: intelligent cover
    // 
    // - **VideoClip**: video synopsis
    // 
    // - **ImageH2V**: intelligent landscape-to-portrait for image
    // 
    // - **ImageDelogo**: image logo removal
    // 
    // - **CaptionExtraction**: caption extraction (the algorithm takes the URL of the video to be processed as input and outputs the extracted caption file)
    // 
    // - **VideoDetext**: video caption removal
    // 
    // - **VideoGreenScreenMatting**: image matting (the algorithm takes the URL of the video to be matted and the URL of the replacement background image as input, and outputs the composited video)
    // 
    // - **MusicSegmentDetect**: chorus detection (takes the URL of the audio or video to be processed as input, and outputs the start and end times of each detected chorus segment. If no chorus is detected, an empty result is returned)
    // 
    // - **AudioMixing**: audio mixing
    // 
    // - **AudioBeatDetection**: beat detection (takes the URL of the audio or video to be processed as input, and outputs the detected beat time list BeatList and downbeat time list DownBeatList)
    // 
    // - **ImageCartoonize**: 3D style and face stylization (to use the face stylization feature, contact the DingTalk account yuanzhigao1209)
    // 
    // - **AudioQualityAssessment**: audio quality assessment
    // - **FaceBeauty**: video face beautification
    // - **SpeechDenoise**: intelligent noise reduction
    //     
    //     > Audio quality assessment supports 16-bit quantized WAV audio files, mono or stereo channels, and sampling rates ranging from 8000 to 48000 Hz.
    // 
    // This parameter is required.
    shared_ptr<string> functionName_ {};
    // The OSS Bucket of the input file. Currently, only OSS paths are supported, and the region of the OSS bucket must be the same as the region of the current MPS service. You can obtain the path from the **MPS console** > **Media Management** > **Media Library** or by selecting the corresponding bucket in the OSS console.
    // 
    // > Depending on the algorithm, Input may be required in certain scenarios. Specify this parameter based on your business requirements.
    shared_ptr<string> input_ {};
    // The algorithm job parameters. This is a JSON object, and the content varies depending on the algorithm. For more information, see [Supplementary description of intelligent production operation parameters](https://help.aliyun.com/document_detail/352026.html).
    shared_ptr<string> jobParams_ {};
    // The algorithm model ID. If this parameter is left empty, the default model for the corresponding algorithm is used. In most cases, leave this parameter empty to use the default model.
    shared_ptr<string> modelId_ {};
    // The callback URL. Currently, only MNS MSMQ are supported. You can view the MSMQ path in the **MNS console** > **Queue List** > **Details**.
    shared_ptr<string> notifyUrl_ {};
    // The OSS Bucket of the output file. Currently, only OSS paths are supported. You can obtain the path from the **MPS console** > **Media Management** > **Media Library** or by selecting the corresponding bucket in the OSS console. The region of the OSS bucket must be the same as the region of the current MPS service.
    // 
    // > The format is `oss://example-****.oss-cn-shanghai.aliyuncs.com/iproduction/{source}-{timestamp}-{sequenceId}.srt`, where `{source}`, `{timestamp}`, and `{sequenceId}` are placeholders that are populated with the input file name, UNIX timestamp, and sequence number, respectively. The placeholders are not mandatory. However, for algorithms that produce multiple outputs, such as intelligent cover, include the sequence number placeholder to ensure unique output file paths. The file extension is user-defined.
    shared_ptr<string> output_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The ID of the MPS queue. You can obtain the ID from the **MPS console** > **Global Settings** > **MPS Queue**. This parameter is used to determine the job callback queue and provide tenant isolation. If this parameter is not specified, the default MPS queue is used, which supports a maximum of 10 concurrent jobs and is not bound to message notifications.
    shared_ptr<string> pipelineId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The job scheduling parameters for configuring task scheduling. This parameter is optional. Leave it empty if not needed.
    shared_ptr<string> scheduleParams_ {};
    // The custom business data that is returned in the callback message to the callback URL. This parameter is optional. Leave it empty if not needed.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mts20140618
#endif
