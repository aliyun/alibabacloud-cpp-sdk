// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMODELPROVIDERTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMODELPROVIDERTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class CreateModelProviderTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateModelProviderTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentPlatform, agentPlatform_);
      DARABONBA_PTR_TO_JSON(AgentProvider, agentProvider_);
      DARABONBA_PTR_TO_JSON(BizType, bizType_);
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EnableWuyingProxy, enableWuyingProxy_);
      DARABONBA_PTR_TO_JSON(ModelTemplateId, modelTemplateId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ProviderName, providerName_);
      DARABONBA_PTR_TO_JSON(ProviderType, providerType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateModelProviderTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentPlatform, agentPlatform_);
      DARABONBA_PTR_FROM_JSON(AgentProvider, agentProvider_);
      DARABONBA_PTR_FROM_JSON(BizType, bizType_);
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EnableWuyingProxy, enableWuyingProxy_);
      DARABONBA_PTR_FROM_JSON(ModelTemplateId, modelTemplateId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ProviderName, providerName_);
      DARABONBA_PTR_FROM_JSON(ProviderType, providerType_);
    };
    CreateModelProviderTemplateRequest() = default ;
    CreateModelProviderTemplateRequest(const CreateModelProviderTemplateRequest &) = default ;
    CreateModelProviderTemplateRequest(CreateModelProviderTemplateRequest &&) = default ;
    CreateModelProviderTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateModelProviderTemplateRequest() = default ;
    CreateModelProviderTemplateRequest& operator=(const CreateModelProviderTemplateRequest &) = default ;
    CreateModelProviderTemplateRequest& operator=(CreateModelProviderTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentPlatform_ == nullptr
        && this->agentProvider_ == nullptr && this->bizType_ == nullptr && this->config_ == nullptr && this->description_ == nullptr && this->enableWuyingProxy_ == nullptr
        && this->modelTemplateId_ == nullptr && this->name_ == nullptr && this->providerName_ == nullptr && this->providerType_ == nullptr; };
    // agentPlatform Field Functions 
    bool hasAgentPlatform() const { return this->agentPlatform_ != nullptr;};
    void deleteAgentPlatform() { this->agentPlatform_ = nullptr;};
    inline string getAgentPlatform() const { DARABONBA_PTR_GET_DEFAULT(agentPlatform_, "") };
    inline CreateModelProviderTemplateRequest& setAgentPlatform(string agentPlatform) { DARABONBA_PTR_SET_VALUE(agentPlatform_, agentPlatform) };


    // agentProvider Field Functions 
    bool hasAgentProvider() const { return this->agentProvider_ != nullptr;};
    void deleteAgentProvider() { this->agentProvider_ = nullptr;};
    inline string getAgentProvider() const { DARABONBA_PTR_GET_DEFAULT(agentProvider_, "") };
    inline CreateModelProviderTemplateRequest& setAgentProvider(string agentProvider) { DARABONBA_PTR_SET_VALUE(agentProvider_, agentProvider) };


    // bizType Field Functions 
    bool hasBizType() const { return this->bizType_ != nullptr;};
    void deleteBizType() { this->bizType_ = nullptr;};
    inline int32_t getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, 0) };
    inline CreateModelProviderTemplateRequest& setBizType(int32_t bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline CreateModelProviderTemplateRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateModelProviderTemplateRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // enableWuyingProxy Field Functions 
    bool hasEnableWuyingProxy() const { return this->enableWuyingProxy_ != nullptr;};
    void deleteEnableWuyingProxy() { this->enableWuyingProxy_ = nullptr;};
    inline bool getEnableWuyingProxy() const { DARABONBA_PTR_GET_DEFAULT(enableWuyingProxy_, false) };
    inline CreateModelProviderTemplateRequest& setEnableWuyingProxy(bool enableWuyingProxy) { DARABONBA_PTR_SET_VALUE(enableWuyingProxy_, enableWuyingProxy) };


    // modelTemplateId Field Functions 
    bool hasModelTemplateId() const { return this->modelTemplateId_ != nullptr;};
    void deleteModelTemplateId() { this->modelTemplateId_ = nullptr;};
    inline string getModelTemplateId() const { DARABONBA_PTR_GET_DEFAULT(modelTemplateId_, "") };
    inline CreateModelProviderTemplateRequest& setModelTemplateId(string modelTemplateId) { DARABONBA_PTR_SET_VALUE(modelTemplateId_, modelTemplateId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateModelProviderTemplateRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // providerName Field Functions 
    bool hasProviderName() const { return this->providerName_ != nullptr;};
    void deleteProviderName() { this->providerName_ = nullptr;};
    inline string getProviderName() const { DARABONBA_PTR_GET_DEFAULT(providerName_, "") };
    inline CreateModelProviderTemplateRequest& setProviderName(string providerName) { DARABONBA_PTR_SET_VALUE(providerName_, providerName) };


    // providerType Field Functions 
    bool hasProviderType() const { return this->providerType_ != nullptr;};
    void deleteProviderType() { this->providerType_ = nullptr;};
    inline string getProviderType() const { DARABONBA_PTR_GET_DEFAULT(providerType_, "") };
    inline CreateModelProviderTemplateRequest& setProviderType(string providerType) { DARABONBA_PTR_SET_VALUE(providerType_, providerType) };


  protected:
    // The business platform to which the agent belongs. This value must be consistent with the target model group. If this parameter is not provided or an unrecognized value is passed, `ENTERPRISE` is used.
    // 
    // Valid values:
    // 
    // - `COMMON`: common model group
    // - `JVS`: JVS Claw business
    // - `ENTERPRISE`: Enterprise Edition business
    // - `ENTERPRISE_JVS`: Enterprise Edition JVS Computer business
    // - `ENTERPRISE_SEAT`: Enterprise Edition seat business
    // - `ENTERPRISE_AGENTIC_COMPUTER`: AI cloud computer business
    // - `AGENTIC_COMPUTER`: Agentic Computer business
    // - `FIXED_API_KEY`: fixed API key call business
    // 
    // The platform identifier does not automatically supplement the configuration capabilities or system templates for the corresponding agent.
    shared_ptr<string> agentPlatform_ {};
    // The agent type, which must be consistent with the target model group.
    // 
    // When you create a custom or managed model connection configuration, the following types are supported:
    // 
    // - `OpenClaw`: OpenClaw agent
    // - `HermesAgent`: Hermes agent
    // - `AgenticComputer`: Agentic Computer agent
    // - `Common`: common model group
    // 
    // The provider configuration for `Common` uses the same field format as `OpenClaw`. The presence of an agent name in other businesses does not mean that this operation supports its model connection configuration.
    // 
    // This parameter is required.
    shared_ptr<string> agentProvider_ {};
    // The business type, which is used to identify the business to which the model provider template belongs. Set this parameter to `1` for Enterprise Edition. This operation does not provide a default value for this parameter.
    // 
    // This parameter is required.
    shared_ptr<int32_t> bizType_ {};
    // The connection configuration of the model provider, passed as a JSON string.
    // 
    // **When `ProviderType` is `Managed` or `Custom`, you must provide the service endpoint and key.** The field names depend on `AgentProvider`:
    // 
    // - `OpenClaw`, `AgenticComputer`, and `Common`: use `baseUrl` and `apiKey`. The protocol configuration field is `api`.
    // - `HermesAgent`: use `base_url` and `api_key`. The protocol configuration field is `api_mode`.
    // 
    // Do not mix the two field formats. The key is encrypted and saved after creation. When `ProviderType` is `WuyingPlan` or `WuyingCredit`, the configuration is copied from the system template, and you do not need to pass this parameter.
    // 
    // ### Endpoint and key verification
    // 
    // - `Managed`: The service endpoint must exactly match the available endpoint configured by the platform for the provider. Bailian, Moonshot, and SiliconFlow use the provided key to request the `/models` API under the service endpoint. If the verification request fails, the creation fails and `ApiKey.Invalid` is returned. Invalid, inactive, or mismatched keys, as well as connection failures during the verification request, may trigger this error.
    // - `Custom`: The provider name must start with `provider-`, and the service endpoint must be a valid public HTTP or HTTPS address. The preceding online key verification for the model list API is not performed during creation.
    // 
    // Other supported managed providers do not perform the preceding `/models` online verification. Successful creation does not replace actual model call verification. The keys in the examples are desensitized. You must use valid keys for actual calls.
    // 
    // This parameter is required.
    shared_ptr<string> config_ {};
    // The description of the model provider template.
    shared_ptr<string> description_ {};
    // Specifies whether to enable the Wuying secure proxy.
    // 
    // - `true`: Yes.
    // - `false`: No.
    // 
    // When `ProviderType` is `Managed` or `Custom`, this parameter takes effect only when the service provides proxy capabilities. If the service does not provide proxy capabilities, setting this parameter to `true` does not enable the proxy.
    // 
    // When `ProviderType` is `WuyingPlan` or `WuyingCredit`, the actual proxy configuration is copied with the preset template and is not overridden by this parameter. Set this parameter to `true` when you use `WuyingCredit`. If the service requires the secure proxy to be enabled but the request is not set to `true`, `ModelProviderTemplate.WuyingProxyRequired` is returned.
    shared_ptr<bool> enableWuyingProxy_ {};
    // The ID of the associated model group.
    shared_ptr<string> modelTemplateId_ {};
    // The name of the model provider template.
    shared_ptr<string> name_ {};
    // The name of the model provider. The name must be unique within the same model group.
    // 
    // - If `ProviderType` is `WuyingPlan`, set this parameter to `wuying-plan`.
    // - If `ProviderType` is `WuyingCredit`, set this parameter to `wuying-credit`.
    // - If `ProviderType` is `Custom`, the name must start with `provider-`.
    // - If `ProviderType` is `Managed`, use one of the following provider names. `OpenClaw`, `AgenticComputer`, and `Common` use the values in the list. `HermesAgent` uses the names with the `wuying-` prefix, such as `wuying-bailian`.
    // 
    // - `bailian`: Alibaba Cloud Bailian
    // - `moonshot`: Moonshot
    // - `siliconflow`: SiliconFlow
    // - `bailian-coding`: Alibaba Cloud Bailian Coding Plan
    // - `bailian-token-plan`: Alibaba Cloud Bailian Token Plan
    // - `kimi-coding`: Kimi Coding Plan
    // - `zhipu`: Zhipu AI
    // - `zhipu-coding`: Zhipu AI Coding Plan
    // - `minimax-token-plan`: MiniMax Token Plan
    // 
    // Whether the provider can be created also depends on whether the corresponding service endpoint and business configuration are available.
    // 
    // This parameter is required.
    shared_ptr<string> providerName_ {};
    // The access type of the model provider. We recommend that you explicitly pass this parameter. The value is case-sensitive.
    // 
    // - `WuyingPlan`: Wuying plan model. `ProviderName` must be `wuying-plan`. The configuration is copied from the system template applicable to the current business and agent type. You do not need to provide `Config`.
    // - `WuyingCredit`: Wuying credit package model. `ProviderName` must be `wuying-credit`. The configuration is copied from the system template. You do not need to provide `Config`. Set `EnableWuyingProxy` to `true`.
    // - `Managed`: third-party model provider managed by the platform. You must provide `Config`, and the `ProviderName` and service endpoint must fall within the supported scope of the selected agent.
    // - `Custom`: custom model provider. `ProviderName` must start with `provider-`. You must provide `Config`.
    // 
    // `WuyingPlan` and `WuyingCredit` rely on the corresponding system templates being configured. If no template is found, `ModelProviderTemplate.NotFound` is returned. If this parameter is not provided, the preceding plan or credit package configuration is not automatically adopted.
    // 
    // `WuyingPreset` indicates the system-preset intelligent models in the common model group. Do not mistake it for the template copying method of `WuyingPlan` or `WuyingCredit`.
    shared_ptr<string> providerType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
