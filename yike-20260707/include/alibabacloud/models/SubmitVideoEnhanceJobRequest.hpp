// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITVIDEOENHANCEJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITVIDEOENHANCEJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitVideoEnhanceJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitVideoEnhanceJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Height, height_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(JobParams, jobParams_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Output, output_);
      DARABONBA_PTR_TO_JSON(TargetShortEdge, targetShortEdge_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
      DARABONBA_PTR_TO_JSON(Width, width_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitVideoEnhanceJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Height, height_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(JobParams, jobParams_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Output, output_);
      DARABONBA_PTR_FROM_JSON(TargetShortEdge, targetShortEdge_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
      DARABONBA_PTR_FROM_JSON(Width, width_);
    };
    SubmitVideoEnhanceJobRequest() = default ;
    SubmitVideoEnhanceJobRequest(const SubmitVideoEnhanceJobRequest &) = default ;
    SubmitVideoEnhanceJobRequest(SubmitVideoEnhanceJobRequest &&) = default ;
    SubmitVideoEnhanceJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitVideoEnhanceJobRequest() = default ;
    SubmitVideoEnhanceJobRequest& operator=(const SubmitVideoEnhanceJobRequest &) = default ;
    SubmitVideoEnhanceJobRequest& operator=(SubmitVideoEnhanceJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->height_ == nullptr
        && this->input_ == nullptr && this->jobParams_ == nullptr && this->model_ == nullptr && this->name_ == nullptr && this->output_ == nullptr
        && this->targetShortEdge_ == nullptr && this->userData_ == nullptr && this->width_ == nullptr; };
    // height Field Functions 
    bool hasHeight() const { return this->height_ != nullptr;};
    void deleteHeight() { this->height_ = nullptr;};
    inline int32_t getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0) };
    inline SubmitVideoEnhanceJobRequest& setHeight(int32_t height) { DARABONBA_PTR_SET_VALUE(height_, height) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitVideoEnhanceJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // jobParams Field Functions 
    bool hasJobParams() const { return this->jobParams_ != nullptr;};
    void deleteJobParams() { this->jobParams_ = nullptr;};
    inline string getJobParams() const { DARABONBA_PTR_GET_DEFAULT(jobParams_, "") };
    inline SubmitVideoEnhanceJobRequest& setJobParams(string jobParams) { DARABONBA_PTR_SET_VALUE(jobParams_, jobParams) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline SubmitVideoEnhanceJobRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SubmitVideoEnhanceJobRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // output Field Functions 
    bool hasOutput() const { return this->output_ != nullptr;};
    void deleteOutput() { this->output_ = nullptr;};
    inline string getOutput() const { DARABONBA_PTR_GET_DEFAULT(output_, "") };
    inline SubmitVideoEnhanceJobRequest& setOutput(string output) { DARABONBA_PTR_SET_VALUE(output_, output) };


    // targetShortEdge Field Functions 
    bool hasTargetShortEdge() const { return this->targetShortEdge_ != nullptr;};
    void deleteTargetShortEdge() { this->targetShortEdge_ = nullptr;};
    inline int32_t getTargetShortEdge() const { DARABONBA_PTR_GET_DEFAULT(targetShortEdge_, 0) };
    inline SubmitVideoEnhanceJobRequest& setTargetShortEdge(int32_t targetShortEdge) { DARABONBA_PTR_SET_VALUE(targetShortEdge_, targetShortEdge) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitVideoEnhanceJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    // width Field Functions 
    bool hasWidth() const { return this->width_ != nullptr;};
    void deleteWidth() { this->width_ = nullptr;};
    inline int32_t getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0) };
    inline SubmitVideoEnhanceJobRequest& setWidth(int32_t width) { DARABONBA_PTR_SET_VALUE(width_, width) };


  protected:
    // The height of the output resolution in pixels. Valid values: 240 to 1920. This parameter must be used together with Width and cannot be specified together with TargetShortEdge.
    shared_ptr<int32_t> height_ {};
    // The input video configuration. The value is a JSON string that contains the following fields:
    // - Type: the input type. Valid values: `OSS` (an OSS storage path) and `Media` (a media asset ID).
    // - Media: the OSS path or media asset ID.
    // 
    // This parameter is required.
    shared_ptr<string> input_ {};
    // The job parameters. The value is a JSON string that contains the following fields:
    // - OutputFormat: the output format. Valid values: `mp4` and `mov`.
    // - EncodeParams: the encoding parameters. This is an object that contains the following fields: Codec (the codec, valid values: `H264` and `H265`) and Bitrate (the target bitrate in Mbit/s, valid values: 1 to 100).
    shared_ptr<string> jobParams_ {};
    // The enhancement model. Set the value to `WonderVSR-Pro`, which is the proprietary generative enhancement model of Wanjing Yike.
    shared_ptr<string> model_ {};
    // The name of the task.
    shared_ptr<string> name_ {};
    // The output configuration. The value is a JSON string that contains the following fields:
    // - Type: the output type, which specifies the storage destination for the generated result. Valid values: `Auto` (automatically registers the result as a media asset in Wanjing Yike) and `OSS` (a custom Alibaba Cloud OSS path).
    // - Media: the OSS path. This field is required when Type is set to `OSS`.
    // 
    // This parameter is required.
    shared_ptr<string> output_ {};
    // The target short edge of the resolution. Valid values: `720` and `1080`.
    // > This parameter is required if Width and Height are not specified. In this case, the system automatically calculates the output Width and Height based on the aspect ratio of the input video.
    shared_ptr<int32_t> targetShortEdge_ {};
    // The custom user data. The value is a JSON string that is returned as-is in the callback result.
    // The system reserves the NotifyAddress field, which specifies the callback URL. The system sends a callback request to this URL after the task is completed.
    shared_ptr<string> userData_ {};
    // The width of the output resolution in pixels. Valid values: 240 to 1920. This parameter must be used together with Height and cannot be specified together with TargetShortEdge.
    shared_ptr<int32_t> width_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
