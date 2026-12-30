// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSERVERLESSAUTHTOMACHINEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSERVERLESSAUTHTOMACHINEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyServerlessAuthToMachineRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyServerlessAuthToMachineRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppCriteria, appCriteria_);
      DARABONBA_PTR_TO_JSON(AuthItem, authItem_);
      DARABONBA_PTR_TO_JSON(AutoBind, autoBind_);
      DARABONBA_PTR_TO_JSON(AutoOpenServerless, autoOpenServerless_);
      DARABONBA_PTR_TO_JSON(BindAll, bindAll_);
      DARABONBA_PTR_TO_JSON(BindAppList, bindAppList_);
      DARABONBA_PTR_TO_JSON(BindAssetType, bindAssetType_);
      DARABONBA_PTR_TO_JSON(BindTemplateIdList, bindTemplateIdList_);
      DARABONBA_PTR_TO_JSON(BindUuidList, bindUuidList_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Criteria, criteria_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(LogicalExp, logicalExp_);
      DARABONBA_PTR_TO_JSON(NtmVersion, ntmVersion_);
      DARABONBA_PTR_TO_JSON(PreBind, preBind_);
      DARABONBA_PTR_TO_JSON(PreBindOrderId, preBindOrderId_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryUid, resourceDirectoryUid_);
      DARABONBA_PTR_TO_JSON(UnBindAppList, unBindAppList_);
      DARABONBA_PTR_TO_JSON(UnBindTemplateIdList, unBindTemplateIdList_);
      DARABONBA_PTR_TO_JSON(UnBindUuidList, unBindUuidList_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyServerlessAuthToMachineRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppCriteria, appCriteria_);
      DARABONBA_PTR_FROM_JSON(AuthItem, authItem_);
      DARABONBA_PTR_FROM_JSON(AutoBind, autoBind_);
      DARABONBA_PTR_FROM_JSON(AutoOpenServerless, autoOpenServerless_);
      DARABONBA_PTR_FROM_JSON(BindAll, bindAll_);
      DARABONBA_PTR_FROM_JSON(BindAppList, bindAppList_);
      DARABONBA_PTR_FROM_JSON(BindAssetType, bindAssetType_);
      DARABONBA_PTR_FROM_JSON(BindTemplateIdList, bindTemplateIdList_);
      DARABONBA_PTR_FROM_JSON(BindUuidList, bindUuidList_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Criteria, criteria_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(LogicalExp, logicalExp_);
      DARABONBA_PTR_FROM_JSON(NtmVersion, ntmVersion_);
      DARABONBA_PTR_FROM_JSON(PreBind, preBind_);
      DARABONBA_PTR_FROM_JSON(PreBindOrderId, preBindOrderId_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryUid, resourceDirectoryUid_);
      DARABONBA_PTR_FROM_JSON(UnBindAppList, unBindAppList_);
      DARABONBA_PTR_FROM_JSON(UnBindTemplateIdList, unBindTemplateIdList_);
      DARABONBA_PTR_FROM_JSON(UnBindUuidList, unBindUuidList_);
    };
    ModifyServerlessAuthToMachineRequest() = default ;
    ModifyServerlessAuthToMachineRequest(const ModifyServerlessAuthToMachineRequest &) = default ;
    ModifyServerlessAuthToMachineRequest(ModifyServerlessAuthToMachineRequest &&) = default ;
    ModifyServerlessAuthToMachineRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyServerlessAuthToMachineRequest() = default ;
    ModifyServerlessAuthToMachineRequest& operator=(const ModifyServerlessAuthToMachineRequest &) = default ;
    ModifyServerlessAuthToMachineRequest& operator=(ModifyServerlessAuthToMachineRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appCriteria_ == nullptr
        && this->authItem_ == nullptr && this->autoBind_ == nullptr && this->autoOpenServerless_ == nullptr && this->bindAll_ == nullptr && this->bindAppList_ == nullptr
        && this->bindAssetType_ == nullptr && this->bindTemplateIdList_ == nullptr && this->bindUuidList_ == nullptr && this->clientToken_ == nullptr && this->criteria_ == nullptr
        && this->dryRun_ == nullptr && this->logicalExp_ == nullptr && this->ntmVersion_ == nullptr && this->preBind_ == nullptr && this->preBindOrderId_ == nullptr
        && this->resourceDirectoryUid_ == nullptr && this->unBindAppList_ == nullptr && this->unBindTemplateIdList_ == nullptr && this->unBindUuidList_ == nullptr; };
    // appCriteria Field Functions 
    bool hasAppCriteria() const { return this->appCriteria_ != nullptr;};
    void deleteAppCriteria() { this->appCriteria_ = nullptr;};
    inline string getAppCriteria() const { DARABONBA_PTR_GET_DEFAULT(appCriteria_, "") };
    inline ModifyServerlessAuthToMachineRequest& setAppCriteria(string appCriteria) { DARABONBA_PTR_SET_VALUE(appCriteria_, appCriteria) };


    // authItem Field Functions 
    bool hasAuthItem() const { return this->authItem_ != nullptr;};
    void deleteAuthItem() { this->authItem_ = nullptr;};
    inline string getAuthItem() const { DARABONBA_PTR_GET_DEFAULT(authItem_, "") };
    inline ModifyServerlessAuthToMachineRequest& setAuthItem(string authItem) { DARABONBA_PTR_SET_VALUE(authItem_, authItem) };


    // autoBind Field Functions 
    bool hasAutoBind() const { return this->autoBind_ != nullptr;};
    void deleteAutoBind() { this->autoBind_ = nullptr;};
    inline int32_t getAutoBind() const { DARABONBA_PTR_GET_DEFAULT(autoBind_, 0) };
    inline ModifyServerlessAuthToMachineRequest& setAutoBind(int32_t autoBind) { DARABONBA_PTR_SET_VALUE(autoBind_, autoBind) };


    // autoOpenServerless Field Functions 
    bool hasAutoOpenServerless() const { return this->autoOpenServerless_ != nullptr;};
    void deleteAutoOpenServerless() { this->autoOpenServerless_ = nullptr;};
    inline bool getAutoOpenServerless() const { DARABONBA_PTR_GET_DEFAULT(autoOpenServerless_, false) };
    inline ModifyServerlessAuthToMachineRequest& setAutoOpenServerless(bool autoOpenServerless) { DARABONBA_PTR_SET_VALUE(autoOpenServerless_, autoOpenServerless) };


    // bindAll Field Functions 
    bool hasBindAll() const { return this->bindAll_ != nullptr;};
    void deleteBindAll() { this->bindAll_ = nullptr;};
    inline bool getBindAll() const { DARABONBA_PTR_GET_DEFAULT(bindAll_, false) };
    inline ModifyServerlessAuthToMachineRequest& setBindAll(bool bindAll) { DARABONBA_PTR_SET_VALUE(bindAll_, bindAll) };


    // bindAppList Field Functions 
    bool hasBindAppList() const { return this->bindAppList_ != nullptr;};
    void deleteBindAppList() { this->bindAppList_ = nullptr;};
    inline const vector<string> & getBindAppList() const { DARABONBA_PTR_GET_CONST(bindAppList_, vector<string>) };
    inline vector<string> getBindAppList() { DARABONBA_PTR_GET(bindAppList_, vector<string>) };
    inline ModifyServerlessAuthToMachineRequest& setBindAppList(const vector<string> & bindAppList) { DARABONBA_PTR_SET_VALUE(bindAppList_, bindAppList) };
    inline ModifyServerlessAuthToMachineRequest& setBindAppList(vector<string> && bindAppList) { DARABONBA_PTR_SET_RVALUE(bindAppList_, bindAppList) };


    // bindAssetType Field Functions 
    bool hasBindAssetType() const { return this->bindAssetType_ != nullptr;};
    void deleteBindAssetType() { this->bindAssetType_ = nullptr;};
    inline string getBindAssetType() const { DARABONBA_PTR_GET_DEFAULT(bindAssetType_, "") };
    inline ModifyServerlessAuthToMachineRequest& setBindAssetType(string bindAssetType) { DARABONBA_PTR_SET_VALUE(bindAssetType_, bindAssetType) };


    // bindTemplateIdList Field Functions 
    bool hasBindTemplateIdList() const { return this->bindTemplateIdList_ != nullptr;};
    void deleteBindTemplateIdList() { this->bindTemplateIdList_ = nullptr;};
    inline const vector<string> & getBindTemplateIdList() const { DARABONBA_PTR_GET_CONST(bindTemplateIdList_, vector<string>) };
    inline vector<string> getBindTemplateIdList() { DARABONBA_PTR_GET(bindTemplateIdList_, vector<string>) };
    inline ModifyServerlessAuthToMachineRequest& setBindTemplateIdList(const vector<string> & bindTemplateIdList) { DARABONBA_PTR_SET_VALUE(bindTemplateIdList_, bindTemplateIdList) };
    inline ModifyServerlessAuthToMachineRequest& setBindTemplateIdList(vector<string> && bindTemplateIdList) { DARABONBA_PTR_SET_RVALUE(bindTemplateIdList_, bindTemplateIdList) };


    // bindUuidList Field Functions 
    bool hasBindUuidList() const { return this->bindUuidList_ != nullptr;};
    void deleteBindUuidList() { this->bindUuidList_ = nullptr;};
    inline const vector<string> & getBindUuidList() const { DARABONBA_PTR_GET_CONST(bindUuidList_, vector<string>) };
    inline vector<string> getBindUuidList() { DARABONBA_PTR_GET(bindUuidList_, vector<string>) };
    inline ModifyServerlessAuthToMachineRequest& setBindUuidList(const vector<string> & bindUuidList) { DARABONBA_PTR_SET_VALUE(bindUuidList_, bindUuidList) };
    inline ModifyServerlessAuthToMachineRequest& setBindUuidList(vector<string> && bindUuidList) { DARABONBA_PTR_SET_RVALUE(bindUuidList_, bindUuidList) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyServerlessAuthToMachineRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // criteria Field Functions 
    bool hasCriteria() const { return this->criteria_ != nullptr;};
    void deleteCriteria() { this->criteria_ = nullptr;};
    inline string getCriteria() const { DARABONBA_PTR_GET_DEFAULT(criteria_, "") };
    inline ModifyServerlessAuthToMachineRequest& setCriteria(string criteria) { DARABONBA_PTR_SET_VALUE(criteria_, criteria) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyServerlessAuthToMachineRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // logicalExp Field Functions 
    bool hasLogicalExp() const { return this->logicalExp_ != nullptr;};
    void deleteLogicalExp() { this->logicalExp_ = nullptr;};
    inline string getLogicalExp() const { DARABONBA_PTR_GET_DEFAULT(logicalExp_, "") };
    inline ModifyServerlessAuthToMachineRequest& setLogicalExp(string logicalExp) { DARABONBA_PTR_SET_VALUE(logicalExp_, logicalExp) };


    // ntmVersion Field Functions 
    bool hasNtmVersion() const { return this->ntmVersion_ != nullptr;};
    void deleteNtmVersion() { this->ntmVersion_ = nullptr;};
    inline string getNtmVersion() const { DARABONBA_PTR_GET_DEFAULT(ntmVersion_, "") };
    inline ModifyServerlessAuthToMachineRequest& setNtmVersion(string ntmVersion) { DARABONBA_PTR_SET_VALUE(ntmVersion_, ntmVersion) };


    // preBind Field Functions 
    bool hasPreBind() const { return this->preBind_ != nullptr;};
    void deletePreBind() { this->preBind_ = nullptr;};
    inline int32_t getPreBind() const { DARABONBA_PTR_GET_DEFAULT(preBind_, 0) };
    inline ModifyServerlessAuthToMachineRequest& setPreBind(int32_t preBind) { DARABONBA_PTR_SET_VALUE(preBind_, preBind) };


    // preBindOrderId Field Functions 
    bool hasPreBindOrderId() const { return this->preBindOrderId_ != nullptr;};
    void deletePreBindOrderId() { this->preBindOrderId_ = nullptr;};
    inline int64_t getPreBindOrderId() const { DARABONBA_PTR_GET_DEFAULT(preBindOrderId_, 0L) };
    inline ModifyServerlessAuthToMachineRequest& setPreBindOrderId(int64_t preBindOrderId) { DARABONBA_PTR_SET_VALUE(preBindOrderId_, preBindOrderId) };


    // resourceDirectoryUid Field Functions 
    bool hasResourceDirectoryUid() const { return this->resourceDirectoryUid_ != nullptr;};
    void deleteResourceDirectoryUid() { this->resourceDirectoryUid_ = nullptr;};
    inline int64_t getResourceDirectoryUid() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryUid_, 0L) };
    inline ModifyServerlessAuthToMachineRequest& setResourceDirectoryUid(int64_t resourceDirectoryUid) { DARABONBA_PTR_SET_VALUE(resourceDirectoryUid_, resourceDirectoryUid) };


    // unBindAppList Field Functions 
    bool hasUnBindAppList() const { return this->unBindAppList_ != nullptr;};
    void deleteUnBindAppList() { this->unBindAppList_ = nullptr;};
    inline const vector<string> & getUnBindAppList() const { DARABONBA_PTR_GET_CONST(unBindAppList_, vector<string>) };
    inline vector<string> getUnBindAppList() { DARABONBA_PTR_GET(unBindAppList_, vector<string>) };
    inline ModifyServerlessAuthToMachineRequest& setUnBindAppList(const vector<string> & unBindAppList) { DARABONBA_PTR_SET_VALUE(unBindAppList_, unBindAppList) };
    inline ModifyServerlessAuthToMachineRequest& setUnBindAppList(vector<string> && unBindAppList) { DARABONBA_PTR_SET_RVALUE(unBindAppList_, unBindAppList) };


    // unBindTemplateIdList Field Functions 
    bool hasUnBindTemplateIdList() const { return this->unBindTemplateIdList_ != nullptr;};
    void deleteUnBindTemplateIdList() { this->unBindTemplateIdList_ = nullptr;};
    inline const vector<string> & getUnBindTemplateIdList() const { DARABONBA_PTR_GET_CONST(unBindTemplateIdList_, vector<string>) };
    inline vector<string> getUnBindTemplateIdList() { DARABONBA_PTR_GET(unBindTemplateIdList_, vector<string>) };
    inline ModifyServerlessAuthToMachineRequest& setUnBindTemplateIdList(const vector<string> & unBindTemplateIdList) { DARABONBA_PTR_SET_VALUE(unBindTemplateIdList_, unBindTemplateIdList) };
    inline ModifyServerlessAuthToMachineRequest& setUnBindTemplateIdList(vector<string> && unBindTemplateIdList) { DARABONBA_PTR_SET_RVALUE(unBindTemplateIdList_, unBindTemplateIdList) };


    // unBindUuidList Field Functions 
    bool hasUnBindUuidList() const { return this->unBindUuidList_ != nullptr;};
    void deleteUnBindUuidList() { this->unBindUuidList_ = nullptr;};
    inline const vector<string> & getUnBindUuidList() const { DARABONBA_PTR_GET_CONST(unBindUuidList_, vector<string>) };
    inline vector<string> getUnBindUuidList() { DARABONBA_PTR_GET(unBindUuidList_, vector<string>) };
    inline ModifyServerlessAuthToMachineRequest& setUnBindUuidList(const vector<string> & unBindUuidList) { DARABONBA_PTR_SET_VALUE(unBindUuidList_, unBindUuidList) };
    inline ModifyServerlessAuthToMachineRequest& setUnBindUuidList(vector<string> && unBindUuidList) { DARABONBA_PTR_SET_RVALUE(unBindUuidList_, unBindUuidList) };


  protected:
    // The query conditions for applications.
    shared_ptr<string> appCriteria_ {};
    // The instance type. Valid values:
    // - **SERVERLESS**: Serverless asset.
    shared_ptr<string> authItem_ {};
    // Specifies whether to enable auto-binding. Valid values:
    // 
    // - **0**: disabled.
    // - **1**: enabled.
    shared_ptr<int32_t> autoBind_ {};
    // A value of true indicates that the pay-as-you-go and Serverless modules are automatically enabled before binding. This may incur fees and requires customer confirmation. In FUNCTION mode, enabling may be triggered even if there are no pods, as long as valid function bindings exist. Other modes require valid assets to be bound. Unbinding only does not trigger enabling. If this parameter is not specified or is set to false, the original behavior is maintained. This parameter cannot be used together with PreBind=1. If ServerlessOpening is returned, retry the binding later.
    shared_ptr<bool> autoOpenServerless_ {};
    // Specifies whether to bind all assets. Default value: **false**. Valid values:
    // 
    // - **true**: yes.
    // - **false**: no.
    shared_ptr<bool> bindAll_ {};
    // The list of application IDs to bind.
    // 
    // > You can obtain the application IDs by calling the [ListMachineApps](~~ListMachineApps~~) operation.
    shared_ptr<vector<string>> bindAppList_ {};
    // The asset type to operate. Valid values:
    // - **INSTANCE**: instance.
    // - **APP**: application.
    // 
    // This parameter is required when you manage Serverless asset authorizations.
    shared_ptr<string> bindAssetType_ {};
    // Specifies the MicroSandbox template IDs for TEMPLATE mode or the Function Compute (FC) function IDs of the current account for FUNCTION mode. Each ID can be up to 64 characters in length. You can bind a function even if it has no running instances. Subsequent instances inherit the authorization based on the AutoBind rule.
    shared_ptr<vector<string>> bindTemplateIdList_ {};
    // The list of asset UUIDs to bind.
    shared_ptr<vector<string>> bindUuidList_ {};
    // The client token that is used to ensure the idempotence of the request. You must use different tokens for different requests. The token can contain only ASCII characters and cannot exceed 64 characters in length.
    shared_ptr<string> clientToken_ {};
    // Specifies the conditions for searching assets. This parameter is in JSON format. Pay attention to the case sensitivity when entering the parameter.
    // > You can search for assets by using conditions such as the instance ID, instance name, VPC ID, region, and public IP address. You can call the [DescribeCriteria](~~DescribeCriteria~~) operation to query the supported search conditions.
    shared_ptr<string> criteria_ {};
    // Specifies whether to only precheck the request. Valid values: true: only prechecks the request and does not perform the actual operation. false: performs the actual operation.
    shared_ptr<bool> dryRun_ {};
    // Specifies the logical relationship among multiple search conditions. Valid values:
    // - **OR**: indicates the logical **OR** relationship among multiple conditions.
    // - **AND**: indicates the logical **AND** relationship among multiple conditions.
    shared_ptr<string> logicalExp_ {};
    // The NTM version code for pre-binding.
    shared_ptr<string> ntmVersion_ {};
    // Specifies whether to perform a pre-bind operation. Valid values:
    // 
    // - **0**: no.
    // - **1**: yes.
    // 
    // 
    // > After pre-binding is enabled, the system automatically binds the corresponding version of authorizations to the specified server after the purchase is completed.
    shared_ptr<int32_t> preBind_ {};
    // The ID of the pre-bind order.
    shared_ptr<int64_t> preBindOrderId_ {};
    // The UID of the associated resource directory.
    shared_ptr<int64_t> resourceDirectoryUid_ {};
    // The list of application IDs to unbind.
    // 
    // > You can obtain the application IDs by calling the [ListMachineApps](~~ListMachineApps~~) operation.
    shared_ptr<vector<string>> unBindAppList_ {};
    // Specifies the MicroSandbox template IDs to unbind and deactivate the corresponding continuous binding rules when BindAssetType is set to TEMPLATE. For FUNCTION mode, specifies the FC function IDs of the current customer. Each ID can be up to 64 characters in length. This unbinds the matched pods and stops subsequent authorization inheritance.
    shared_ptr<vector<string>> unBindTemplateIdList_ {};
    // The list of asset UUIDs to unbind.
    shared_ptr<vector<string>> unBindUuidList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
