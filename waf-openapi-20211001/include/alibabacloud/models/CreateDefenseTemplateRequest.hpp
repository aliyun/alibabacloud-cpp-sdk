// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDEFENSETEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDEFENSETEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20211001
{
namespace Models
{
  class CreateDefenseTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDefenseTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DefenseScene, defenseScene_);
      DARABONBA_PTR_TO_JSON(DefenseSubScene, defenseSubScene_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Detail, detail_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_TO_JSON(TemplateName, templateName_);
      DARABONBA_PTR_TO_JSON(TemplateOrigin, templateOrigin_);
      DARABONBA_PTR_TO_JSON(TemplateStatus, templateStatus_);
      DARABONBA_PTR_TO_JSON(TemplateType, templateType_);
      DARABONBA_PTR_TO_JSON(UnbindResourceGroups, unbindResourceGroups_);
      DARABONBA_PTR_TO_JSON(UnbindResources, unbindResources_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDefenseTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DefenseScene, defenseScene_);
      DARABONBA_PTR_FROM_JSON(DefenseSubScene, defenseSubScene_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Detail, detail_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_FROM_JSON(TemplateName, templateName_);
      DARABONBA_PTR_FROM_JSON(TemplateOrigin, templateOrigin_);
      DARABONBA_PTR_FROM_JSON(TemplateStatus, templateStatus_);
      DARABONBA_PTR_FROM_JSON(TemplateType, templateType_);
      DARABONBA_PTR_FROM_JSON(UnbindResourceGroups, unbindResourceGroups_);
      DARABONBA_PTR_FROM_JSON(UnbindResources, unbindResources_);
    };
    CreateDefenseTemplateRequest() = default ;
    CreateDefenseTemplateRequest(const CreateDefenseTemplateRequest &) = default ;
    CreateDefenseTemplateRequest(CreateDefenseTemplateRequest &&) = default ;
    CreateDefenseTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDefenseTemplateRequest() = default ;
    CreateDefenseTemplateRequest& operator=(const CreateDefenseTemplateRequest &) = default ;
    CreateDefenseTemplateRequest& operator=(CreateDefenseTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->defenseScene_ == nullptr && this->defenseSubScene_ == nullptr && this->description_ == nullptr && this->detail_ == nullptr && this->dryRun_ == nullptr
        && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->resourceManagerResourceGroupId_ == nullptr && this->templateName_ == nullptr && this->templateOrigin_ == nullptr
        && this->templateStatus_ == nullptr && this->templateType_ == nullptr && this->unbindResourceGroups_ == nullptr && this->unbindResources_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateDefenseTemplateRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // defenseScene Field Functions 
    bool hasDefenseScene() const { return this->defenseScene_ != nullptr;};
    void deleteDefenseScene() { this->defenseScene_ = nullptr;};
    inline string getDefenseScene() const { DARABONBA_PTR_GET_DEFAULT(defenseScene_, "") };
    inline CreateDefenseTemplateRequest& setDefenseScene(string defenseScene) { DARABONBA_PTR_SET_VALUE(defenseScene_, defenseScene) };


    // defenseSubScene Field Functions 
    bool hasDefenseSubScene() const { return this->defenseSubScene_ != nullptr;};
    void deleteDefenseSubScene() { this->defenseSubScene_ = nullptr;};
    inline string getDefenseSubScene() const { DARABONBA_PTR_GET_DEFAULT(defenseSubScene_, "") };
    inline CreateDefenseTemplateRequest& setDefenseSubScene(string defenseSubScene) { DARABONBA_PTR_SET_VALUE(defenseSubScene_, defenseSubScene) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateDefenseTemplateRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // detail Field Functions 
    bool hasDetail() const { return this->detail_ != nullptr;};
    void deleteDetail() { this->detail_ = nullptr;};
    inline string getDetail() const { DARABONBA_PTR_GET_DEFAULT(detail_, "") };
    inline CreateDefenseTemplateRequest& setDetail(string detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline CreateDefenseTemplateRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreateDefenseTemplateRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateDefenseTemplateRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceManagerResourceGroupId Field Functions 
    bool hasResourceManagerResourceGroupId() const { return this->resourceManagerResourceGroupId_ != nullptr;};
    void deleteResourceManagerResourceGroupId() { this->resourceManagerResourceGroupId_ = nullptr;};
    inline string getResourceManagerResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceManagerResourceGroupId_, "") };
    inline CreateDefenseTemplateRequest& setResourceManagerResourceGroupId(string resourceManagerResourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceManagerResourceGroupId_, resourceManagerResourceGroupId) };


    // templateName Field Functions 
    bool hasTemplateName() const { return this->templateName_ != nullptr;};
    void deleteTemplateName() { this->templateName_ = nullptr;};
    inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
    inline CreateDefenseTemplateRequest& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


    // templateOrigin Field Functions 
    bool hasTemplateOrigin() const { return this->templateOrigin_ != nullptr;};
    void deleteTemplateOrigin() { this->templateOrigin_ = nullptr;};
    inline string getTemplateOrigin() const { DARABONBA_PTR_GET_DEFAULT(templateOrigin_, "") };
    inline CreateDefenseTemplateRequest& setTemplateOrigin(string templateOrigin) { DARABONBA_PTR_SET_VALUE(templateOrigin_, templateOrigin) };


    // templateStatus Field Functions 
    bool hasTemplateStatus() const { return this->templateStatus_ != nullptr;};
    void deleteTemplateStatus() { this->templateStatus_ = nullptr;};
    inline int32_t getTemplateStatus() const { DARABONBA_PTR_GET_DEFAULT(templateStatus_, 0) };
    inline CreateDefenseTemplateRequest& setTemplateStatus(int32_t templateStatus) { DARABONBA_PTR_SET_VALUE(templateStatus_, templateStatus) };


    // templateType Field Functions 
    bool hasTemplateType() const { return this->templateType_ != nullptr;};
    void deleteTemplateType() { this->templateType_ = nullptr;};
    inline string getTemplateType() const { DARABONBA_PTR_GET_DEFAULT(templateType_, "") };
    inline CreateDefenseTemplateRequest& setTemplateType(string templateType) { DARABONBA_PTR_SET_VALUE(templateType_, templateType) };


    // unbindResourceGroups Field Functions 
    bool hasUnbindResourceGroups() const { return this->unbindResourceGroups_ != nullptr;};
    void deleteUnbindResourceGroups() { this->unbindResourceGroups_ = nullptr;};
    inline const vector<string> & getUnbindResourceGroups() const { DARABONBA_PTR_GET_CONST(unbindResourceGroups_, vector<string>) };
    inline vector<string> getUnbindResourceGroups() { DARABONBA_PTR_GET(unbindResourceGroups_, vector<string>) };
    inline CreateDefenseTemplateRequest& setUnbindResourceGroups(const vector<string> & unbindResourceGroups) { DARABONBA_PTR_SET_VALUE(unbindResourceGroups_, unbindResourceGroups) };
    inline CreateDefenseTemplateRequest& setUnbindResourceGroups(vector<string> && unbindResourceGroups) { DARABONBA_PTR_SET_RVALUE(unbindResourceGroups_, unbindResourceGroups) };


    // unbindResources Field Functions 
    bool hasUnbindResources() const { return this->unbindResources_ != nullptr;};
    void deleteUnbindResources() { this->unbindResources_ = nullptr;};
    inline const vector<string> & getUnbindResources() const { DARABONBA_PTR_GET_CONST(unbindResources_, vector<string>) };
    inline vector<string> getUnbindResources() { DARABONBA_PTR_GET(unbindResources_, vector<string>) };
    inline CreateDefenseTemplateRequest& setUnbindResources(const vector<string> & unbindResources) { DARABONBA_PTR_SET_VALUE(unbindResources_, unbindResources) };
    inline CreateDefenseTemplateRequest& setUnbindResources(vector<string> && unbindResources) { DARABONBA_PTR_SET_RVALUE(unbindResources_, unbindResources) };


  protected:
    // The client token that is used to ensure the idempotence of the request. If you do not specify this parameter, idempotence is not verified. You can use the client to generate the value, and you must ensure that the value is unique among different requests. Use a UUID. The token must be 1 to 64 characters in length, and can contain only English letters, digits, and hyphens (-). The token is case-sensitive.
    // 
    // - When you retry a request, use the same **ClientToken** and keep other business request parameters unchanged.
    // 
    // - Within the idempotence validity period, if the original request is successfully executed, a repeated request returns the business result of the original request.
    // 
    // - If the original request is being processed, the **IdempotentRequestInProgress** error is returned. Try again later.
    // 
    // - If you use the same **ClientToken** but different business request parameters, the **IdempotentParameterMismatch** error is returned.
    // 
    // - The idempotence record of a successful request is valid for **10** minutes. A repeated request may be re-executed after the validity period expires.
    shared_ptr<string> clientToken_ {};
    // The protection scenario. For more information, see the **DefenseScene** parameter in [CreateDefenseRule](https://help.aliyun.com/document_detail/461421.html).
    // 
    // This parameter is required.
    shared_ptr<string> defenseScene_ {};
    // The sub-scenario of security protection template. This parameter is required only when security protection scenario (**DefenseScene**) is **bot_manager** or **apisec_shield**. You do not need to specify this parameter for other protection scenarios.
    //  
    // When **DefenseScene** is set to **bot_manager** (Bot Management), valid values:
    //  
    // - **web**: web scenario template.
    // - **app**: app scenario template.
    // - **bot_custom_acl**: advanced custom rule template.
    //  
    // When **DefenseScene** is set to **apisec_shield** (API Security Shield), valid values:
    //  
    // - **sensimask**: sensitive data masking template.
    // - **swagger**: API contract validation template.
    shared_ptr<string> defenseSubScene_ {};
    // The description of the protection template to be created.
    shared_ptr<string> description_ {};
    // The detailed template information. The value is a JSON string. Different key-value pairs indicate different attributes of the protected object. For more information, see the Detail parameter description.
    // 
    // > This parameter applies only to the new basic protection (**waf_base**) and new Bot Management (**bot_manager**) scenarios. This parameter is required for the new Bot Management (**bot_manager**) scenario.
    shared_ptr<string> detail_ {};
    // Specifies whether to enable the dry run mode. If you do not specify this parameter, a normal request is initiated. Valid values:
    // 
    // - **true**: A dry run request is initiated to check whether the request meets the execution conditions without performing the specified operation. If the dry run fails, the corresponding error code is returned. If the dry run succeeds, the error code Defense.Control.DryRunOperation is returned.
    // 
    // - **false**: A normal request is initiated. The specified operation is performed after the check succeeds.
    shared_ptr<bool> dryRun_ {};
    // The ID of the WAF instance.
    // 
    // > You can call the [DescribeInstance](https://help.aliyun.com/document_detail/433756.html) operation to query the ID of the WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the Alibaba Cloud resource group.
    shared_ptr<string> resourceManagerResourceGroupId_ {};
    // The name of the protection template to be created. The name must be 1 to 255 characters in length, and can contain Chinese characters, English letters, digits, underscores (_), periods (.), and hyphens (-).
    // 
    // > Template names for the same protection scenario (**DefenseScene**) must be unique.
    // 
    // This parameter is required.
    shared_ptr<string> templateName_ {};
    // The source of the protection template to be created. Set the value to **custom**, which indicates user-defined.
    // 
    // This parameter is required.
    shared_ptr<string> templateOrigin_ {};
    // The status of the protection template to be created. Valid values:
    // - **0**: disabled.
    // - **1**: enabled.
    // 
    // This parameter is required.
    shared_ptr<int32_t> templateStatus_ {};
    // The type of the protection template to be created. Valid values:
    // - **user_default**: user default protection.
    // - **user_custom**: user custom protection.
    // 
    // This parameter is required.
    shared_ptr<string> templateType_ {};
    // The protected object groups to be unbound when you create a default protection template. Use the [**"group1","group2",...**] format.
    // > This parameter takes effect only when you create a **default template** (set **TemplateType** to **user_default**).
    shared_ptr<vector<string>> unbindResourceGroups_ {};
    // The protected objects to be unbound when you create a default protection template. Use the [**"XX1","XX2",...**] format.
    // > This parameter takes effect only when you create a **default template** (set **TemplateType** to **user_default**).
    shared_ptr<vector<string>> unbindResources_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
