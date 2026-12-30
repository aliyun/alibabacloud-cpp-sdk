// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYTEMPLATERESOURCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYTEMPLATERESOURCESREQUEST_HPP_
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
  class ModifyTemplateResourcesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyTemplateResourcesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BindAssets, bindAssets_);
      DARABONBA_PTR_TO_JSON(BindResourceGroups, bindResourceGroups_);
      DARABONBA_PTR_TO_JSON(BindResources, bindResources_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      DARABONBA_PTR_TO_JSON(UnbindAssets, unbindAssets_);
      DARABONBA_PTR_TO_JSON(UnbindResourceGroups, unbindResourceGroups_);
      DARABONBA_PTR_TO_JSON(UnbindResources, unbindResources_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyTemplateResourcesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BindAssets, bindAssets_);
      DARABONBA_PTR_FROM_JSON(BindResourceGroups, bindResourceGroups_);
      DARABONBA_PTR_FROM_JSON(BindResources, bindResources_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      DARABONBA_PTR_FROM_JSON(UnbindAssets, unbindAssets_);
      DARABONBA_PTR_FROM_JSON(UnbindResourceGroups, unbindResourceGroups_);
      DARABONBA_PTR_FROM_JSON(UnbindResources, unbindResources_);
    };
    ModifyTemplateResourcesRequest() = default ;
    ModifyTemplateResourcesRequest(const ModifyTemplateResourcesRequest &) = default ;
    ModifyTemplateResourcesRequest(ModifyTemplateResourcesRequest &&) = default ;
    ModifyTemplateResourcesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyTemplateResourcesRequest() = default ;
    ModifyTemplateResourcesRequest& operator=(const ModifyTemplateResourcesRequest &) = default ;
    ModifyTemplateResourcesRequest& operator=(ModifyTemplateResourcesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bindAssets_ == nullptr
        && this->bindResourceGroups_ == nullptr && this->bindResources_ == nullptr && this->clientToken_ == nullptr && this->dryRun_ == nullptr && this->instanceId_ == nullptr
        && this->regionId_ == nullptr && this->resourceManagerResourceGroupId_ == nullptr && this->templateId_ == nullptr && this->unbindAssets_ == nullptr && this->unbindResourceGroups_ == nullptr
        && this->unbindResources_ == nullptr; };
    // bindAssets Field Functions 
    bool hasBindAssets() const { return this->bindAssets_ != nullptr;};
    void deleteBindAssets() { this->bindAssets_ = nullptr;};
    inline const vector<string> & getBindAssets() const { DARABONBA_PTR_GET_CONST(bindAssets_, vector<string>) };
    inline vector<string> getBindAssets() { DARABONBA_PTR_GET(bindAssets_, vector<string>) };
    inline ModifyTemplateResourcesRequest& setBindAssets(const vector<string> & bindAssets) { DARABONBA_PTR_SET_VALUE(bindAssets_, bindAssets) };
    inline ModifyTemplateResourcesRequest& setBindAssets(vector<string> && bindAssets) { DARABONBA_PTR_SET_RVALUE(bindAssets_, bindAssets) };


    // bindResourceGroups Field Functions 
    bool hasBindResourceGroups() const { return this->bindResourceGroups_ != nullptr;};
    void deleteBindResourceGroups() { this->bindResourceGroups_ = nullptr;};
    inline const vector<string> & getBindResourceGroups() const { DARABONBA_PTR_GET_CONST(bindResourceGroups_, vector<string>) };
    inline vector<string> getBindResourceGroups() { DARABONBA_PTR_GET(bindResourceGroups_, vector<string>) };
    inline ModifyTemplateResourcesRequest& setBindResourceGroups(const vector<string> & bindResourceGroups) { DARABONBA_PTR_SET_VALUE(bindResourceGroups_, bindResourceGroups) };
    inline ModifyTemplateResourcesRequest& setBindResourceGroups(vector<string> && bindResourceGroups) { DARABONBA_PTR_SET_RVALUE(bindResourceGroups_, bindResourceGroups) };


    // bindResources Field Functions 
    bool hasBindResources() const { return this->bindResources_ != nullptr;};
    void deleteBindResources() { this->bindResources_ = nullptr;};
    inline const vector<string> & getBindResources() const { DARABONBA_PTR_GET_CONST(bindResources_, vector<string>) };
    inline vector<string> getBindResources() { DARABONBA_PTR_GET(bindResources_, vector<string>) };
    inline ModifyTemplateResourcesRequest& setBindResources(const vector<string> & bindResources) { DARABONBA_PTR_SET_VALUE(bindResources_, bindResources) };
    inline ModifyTemplateResourcesRequest& setBindResources(vector<string> && bindResources) { DARABONBA_PTR_SET_RVALUE(bindResources_, bindResources) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyTemplateResourcesRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyTemplateResourcesRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyTemplateResourcesRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyTemplateResourcesRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceManagerResourceGroupId Field Functions 
    bool hasResourceManagerResourceGroupId() const { return this->resourceManagerResourceGroupId_ != nullptr;};
    void deleteResourceManagerResourceGroupId() { this->resourceManagerResourceGroupId_ = nullptr;};
    inline string getResourceManagerResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceManagerResourceGroupId_, "") };
    inline ModifyTemplateResourcesRequest& setResourceManagerResourceGroupId(string resourceManagerResourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceManagerResourceGroupId_, resourceManagerResourceGroupId) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline int64_t getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, 0L) };
    inline ModifyTemplateResourcesRequest& setTemplateId(int64_t templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    // unbindAssets Field Functions 
    bool hasUnbindAssets() const { return this->unbindAssets_ != nullptr;};
    void deleteUnbindAssets() { this->unbindAssets_ = nullptr;};
    inline const vector<string> & getUnbindAssets() const { DARABONBA_PTR_GET_CONST(unbindAssets_, vector<string>) };
    inline vector<string> getUnbindAssets() { DARABONBA_PTR_GET(unbindAssets_, vector<string>) };
    inline ModifyTemplateResourcesRequest& setUnbindAssets(const vector<string> & unbindAssets) { DARABONBA_PTR_SET_VALUE(unbindAssets_, unbindAssets) };
    inline ModifyTemplateResourcesRequest& setUnbindAssets(vector<string> && unbindAssets) { DARABONBA_PTR_SET_RVALUE(unbindAssets_, unbindAssets) };


    // unbindResourceGroups Field Functions 
    bool hasUnbindResourceGroups() const { return this->unbindResourceGroups_ != nullptr;};
    void deleteUnbindResourceGroups() { this->unbindResourceGroups_ = nullptr;};
    inline const vector<string> & getUnbindResourceGroups() const { DARABONBA_PTR_GET_CONST(unbindResourceGroups_, vector<string>) };
    inline vector<string> getUnbindResourceGroups() { DARABONBA_PTR_GET(unbindResourceGroups_, vector<string>) };
    inline ModifyTemplateResourcesRequest& setUnbindResourceGroups(const vector<string> & unbindResourceGroups) { DARABONBA_PTR_SET_VALUE(unbindResourceGroups_, unbindResourceGroups) };
    inline ModifyTemplateResourcesRequest& setUnbindResourceGroups(vector<string> && unbindResourceGroups) { DARABONBA_PTR_SET_RVALUE(unbindResourceGroups_, unbindResourceGroups) };


    // unbindResources Field Functions 
    bool hasUnbindResources() const { return this->unbindResources_ != nullptr;};
    void deleteUnbindResources() { this->unbindResources_ = nullptr;};
    inline const vector<string> & getUnbindResources() const { DARABONBA_PTR_GET_CONST(unbindResources_, vector<string>) };
    inline vector<string> getUnbindResources() { DARABONBA_PTR_GET(unbindResources_, vector<string>) };
    inline ModifyTemplateResourcesRequest& setUnbindResources(const vector<string> & unbindResources) { DARABONBA_PTR_SET_VALUE(unbindResources_, unbindResources) };
    inline ModifyTemplateResourcesRequest& setUnbindResources(vector<string> && unbindResources) { DARABONBA_PTR_SET_RVALUE(unbindResources_, unbindResources) };


  protected:
    // The IDs of the protection assets to bind. Specify the value in the ["XX1","XX2",...] format.
    shared_ptr<vector<string>> bindAssets_ {};
    // The protection object groups to bind. Specify the value in the [**"group1","group2",...**] format.
    shared_ptr<vector<string>> bindResourceGroups_ {};
    // The protection objects to bind. Specify the value in the [**"XX1","XX2",...**] format.
    shared_ptr<vector<string>> bindResources_ {};
    // The client token that is used to ensure the idempotence of the request. If you do not specify this parameter, idempotence is not verified. The client generates the token value and ensures that it is unique across different requests. Use a UUID. The token must be 1 to 64 characters in length and can contain only letters, digits, and hyphens (-). It is case-sensitive.
    // 
    // - When you retry a request, use the same **ClientToken** and keep other business request parameters unchanged.
    // 
    // - Within the idempotence validity period, if the original request is successfully executed, a repeated request returns the business result of the original request.
    // 
    // - If the original request is being processed, the **IdempotentRequestInProgress** error is returned. Try again later.
    // 
    // - If you use the same **ClientToken** but specify different business request parameters, the **IdempotentParameterMismatch** error is returned.
    // 
    // - The idempotence record of a successful request is valid for **10** minutes. After the validity period expires, a repeated request may be executed again.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to enable the dry-run mode. If you do not specify this parameter, a normal request is initiated. Valid values:
    // - **true**: initiates a dry-run request. The system only checks whether the request meets the execution conditions and does not perform the operations specified in the request. If the dry run fails, the system returns the corresponding error code. If the dry run succeeds, the system returns the Defense.Control.DryRunOperation error code.
    // - **false**: initiates a normal request. If the check succeeds, the system performs the operations specified in the request.
    shared_ptr<bool> dryRun_ {};
    // Instance ID of the WAF instance.
    // 
    // > You can call the [DescribeInstance](https://help.aliyun.com/document_detail/433756.html) operation to query instance ID of the WAF instance.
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
    // The ID of the protection template.
    // 
    // This parameter is required.
    shared_ptr<int64_t> templateId_ {};
    // The IDs of the protection assets to unbind. Specify the value in the ["XX1","XX2",...] format.
    shared_ptr<vector<string>> unbindAssets_ {};
    // The protection object groups to unbind. Specify the value in the [**"group1","group2",...**] format.
    shared_ptr<vector<string>> unbindResourceGroups_ {};
    // The protection objects to unbind. Specify the value in the [**"XX1","XX2",...**] format.
    shared_ptr<vector<string>> unbindResources_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
