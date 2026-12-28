// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAUDIOAPPSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAUDIOAPPSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SfmMultiModalApp20250909
{
namespace Models
{
  class CreateAudioAppShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAudioAppShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppName, appName_);
      DARABONBA_PTR_TO_JSON(ModelConfig, modelConfigShrink_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAudioAppShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppName, appName_);
      DARABONBA_PTR_FROM_JSON(ModelConfig, modelConfigShrink_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    CreateAudioAppShrinkRequest() = default ;
    CreateAudioAppShrinkRequest(const CreateAudioAppShrinkRequest &) = default ;
    CreateAudioAppShrinkRequest(CreateAudioAppShrinkRequest &&) = default ;
    CreateAudioAppShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAudioAppShrinkRequest() = default ;
    CreateAudioAppShrinkRequest& operator=(const CreateAudioAppShrinkRequest &) = default ;
    CreateAudioAppShrinkRequest& operator=(CreateAudioAppShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appName_ == nullptr
        && this->modelConfigShrink_ == nullptr && this->prompt_ == nullptr && this->workspaceId_ == nullptr; };
    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline CreateAudioAppShrinkRequest& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // modelConfigShrink Field Functions 
    bool hasModelConfigShrink() const { return this->modelConfigShrink_ != nullptr;};
    void deleteModelConfigShrink() { this->modelConfigShrink_ = nullptr;};
    inline string getModelConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(modelConfigShrink_, "") };
    inline CreateAudioAppShrinkRequest& setModelConfigShrink(string modelConfigShrink) { DARABONBA_PTR_SET_VALUE(modelConfigShrink_, modelConfigShrink) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline CreateAudioAppShrinkRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CreateAudioAppShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    shared_ptr<string> appName_ {};
    shared_ptr<string> modelConfigShrink_ {};
    shared_ptr<string> prompt_ {};
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SfmMultiModalApp20250909
#endif
