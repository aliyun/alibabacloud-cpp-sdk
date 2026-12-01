// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAIAGENTINSTANCESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAIAGENTINSTANCESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class UpdateAIAgentInstanceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAIAgentInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentConfig, agentConfigShrink_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(TemplateConfig, templateConfigShrink_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAIAgentInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentConfig, agentConfigShrink_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(TemplateConfig, templateConfigShrink_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    UpdateAIAgentInstanceShrinkRequest() = default ;
    UpdateAIAgentInstanceShrinkRequest(const UpdateAIAgentInstanceShrinkRequest &) = default ;
    UpdateAIAgentInstanceShrinkRequest(UpdateAIAgentInstanceShrinkRequest &&) = default ;
    UpdateAIAgentInstanceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAIAgentInstanceShrinkRequest() = default ;
    UpdateAIAgentInstanceShrinkRequest& operator=(const UpdateAIAgentInstanceShrinkRequest &) = default ;
    UpdateAIAgentInstanceShrinkRequest& operator=(UpdateAIAgentInstanceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentConfigShrink_ == nullptr
        && this->instanceId_ == nullptr && this->templateConfigShrink_ == nullptr && this->userData_ == nullptr; };
    // agentConfigShrink Field Functions 
    bool hasAgentConfigShrink() const { return this->agentConfigShrink_ != nullptr;};
    void deleteAgentConfigShrink() { this->agentConfigShrink_ = nullptr;};
    inline string getAgentConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(agentConfigShrink_, "") };
    inline UpdateAIAgentInstanceShrinkRequest& setAgentConfigShrink(string agentConfigShrink) { DARABONBA_PTR_SET_VALUE(agentConfigShrink_, agentConfigShrink) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UpdateAIAgentInstanceShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // templateConfigShrink Field Functions 
    bool hasTemplateConfigShrink() const { return this->templateConfigShrink_ != nullptr;};
    void deleteTemplateConfigShrink() { this->templateConfigShrink_ = nullptr;};
    inline string getTemplateConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(templateConfigShrink_, "") };
    inline UpdateAIAgentInstanceShrinkRequest& setTemplateConfigShrink(string templateConfigShrink) { DARABONBA_PTR_SET_VALUE(templateConfigShrink_, templateConfigShrink) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline UpdateAIAgentInstanceShrinkRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The agent configuration to be updated. This configuration is merged with the configuration used to start the instance. For more information, see the AIAgentConfig definition. The following parameters in AIAgentTemplateConfig can be updated:
    // 
    // - VoiceId
    // 
    // - EnableVoiceInterrupt
    // - Greeting
    // 
    // - Volume
    // 
    // - EnablePushToTalk
    // - UseVoiceprint
    // 
    // - BailianAppParams
    shared_ptr<string> agentConfigShrink_ {};
    // The agent instance ID.
    // 
    // > The InstanceId is the unique ID returned after the agent instance is successfully started. For more information about the API operations used to start an agent, see [StartAIAgentInstance](https://help.aliyun.com/document_detail/2846201.html) and [GenerateAIAgentCall](https://help.aliyun.com/document_detail/2846209.html).
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // > **[Deprecated]** Agent template configuration. Use the AgentConfig field instead.
    // 
    // The agent configuration to be updated. This configuration is merged with the configuration used to start the instance. For more information, see the [AIAgentTemplateConfig](https://help.aliyun.com/document_detail/2846193.html) definition.
    // The following parameters in AIAgentTemplateConfig can be updated:
    // 
    // - VoiceId (Voice ID)
    // 
    // - EnableVoiceInterrupt (Voice interruption)
    // 
    // - Greeting (Greeting)
    // 
    // - Volume (Volume)
    // 
    // - EnablePushToTalk (Push-to-talk)
    // 
    // - UseVoiceprint (Voiceprint)
    // 
    // - AsrMaxSilence (Maximum ASR silence duration)
    shared_ptr<string> templateConfigShrink_ {};
    // The custom user data.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
