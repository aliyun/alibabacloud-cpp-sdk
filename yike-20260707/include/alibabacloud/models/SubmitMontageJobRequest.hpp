// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITMONTAGEJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITMONTAGEJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitMontageJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitMontageJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitMontageJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    SubmitMontageJobRequest() = default ;
    SubmitMontageJobRequest(const SubmitMontageJobRequest &) = default ;
    SubmitMontageJobRequest(SubmitMontageJobRequest &&) = default ;
    SubmitMontageJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitMontageJobRequest() = default ;
    SubmitMontageJobRequest& operator=(const SubmitMontageJobRequest &) = default ;
    SubmitMontageJobRequest& operator=(SubmitMontageJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->input_ == nullptr && this->projectId_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline SubmitMontageJobRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitMontageJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
    inline SubmitMontageJobRequest& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. Pass a JSON string. To use the default configuration, specify `{}`.
    // 
    // - DurationTarget specifies the target duration in seconds. Valid values: 1.5 to 600. AspectRatio specifies the aspect ratio. Valid values: `9:16` (default), `16:9`, or `1:1`.
    // - Voiceover configures the voiceover settings. SubtitleEnabled specifies whether to enable voiceover subtitles. PreserveOriginalAudio specifies whether to preserve the original audio of the source materials. By default, voiceover is enabled, while automatic subtitles and original audio preservation are disabled.
    // - OutputMediaConfig specifies the width, height, and frame rate. AutoRepair configures the automatic repair settings.
    // - Shots, Supplement, and Assemble configure the storyboard, supplementary materials, and editing, respectively. To retrieve only the timeline, specify `{"Assemble":{"RenderEnabled":false}}`. For reference editing, use ReferenceEditing.
    // 
    // For the default values, conditions, and examples of each subfield, refer to the operation description.
    // 
    // This parameter is required.
    shared_ptr<string> config_ {};
    // Required. A JSON string that contains at least `Media` and `Prompt`.
    // 
    // - `Media` is an array of 1 to 50 media assets. For each asset, specify `MediaId` or `MediaUrl`. You cannot specify both. If you specify a URL, you must set `Type` to `video` or `image`. You can use `Description` to describe the asset.
    // - `Prompt` specifies the editing requirements and must be 1 to 20,000 characters in length. You must specify this parameter even if a voiceover script is provided.
    // - `CreativeScript` specifies the voiceover script. If you specify this parameter, only one storyboard is generated.
    // - You can use `Products` to provide products and selling points, use `StructureDescription` to describe the narrative structure, and use `ReferenceMedia` to specify an independent reference video.
    // 
    // This parameter is required.
    shared_ptr<string> input_ {};
    // Optional. The ID of an existing editing project. The ID must be 1 to 64 characters in length. You can omit this parameter for the first use. The system automatically creates a project and returns the ProjectId. To query the task progress, use the returned JobId.
    shared_ptr<string> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
