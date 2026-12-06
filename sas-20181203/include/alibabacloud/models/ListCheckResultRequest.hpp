// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCHECKRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCHECKRESULTREQUEST_HPP_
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
  class ListCheckResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCheckResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CheckIds, checkIds_);
      DARABONBA_PTR_TO_JSON(CheckKey, checkKey_);
      DARABONBA_PTR_TO_JSON(CheckTypes, checkTypes_);
      DARABONBA_PTR_TO_JSON(ConfigIds, configIds_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(CustomParam, customParam_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(InstanceTypes, instanceTypes_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(LastCheckTimeEnd, lastCheckTimeEnd_);
      DARABONBA_PTR_TO_JSON(LastCheckTimeStart, lastCheckTimeStart_);
      DARABONBA_PTR_TO_JSON(OperationTypes, operationTypes_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequirementIds, requirementIds_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(RiskLevels, riskLevels_);
      DARABONBA_PTR_TO_JSON(SortTypes, sortTypes_);
      DARABONBA_PTR_TO_JSON(StandardIds, standardIds_);
      DARABONBA_PTR_TO_JSON(Statuses, statuses_);
      DARABONBA_PTR_TO_JSON(TaskSources, taskSources_);
      DARABONBA_PTR_TO_JSON(Types, types_);
      DARABONBA_PTR_TO_JSON(Vendors, vendors_);
    };
    friend void from_json(const Darabonba::Json& j, ListCheckResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CheckIds, checkIds_);
      DARABONBA_PTR_FROM_JSON(CheckKey, checkKey_);
      DARABONBA_PTR_FROM_JSON(CheckTypes, checkTypes_);
      DARABONBA_PTR_FROM_JSON(ConfigIds, configIds_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(CustomParam, customParam_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(InstanceTypes, instanceTypes_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(LastCheckTimeEnd, lastCheckTimeEnd_);
      DARABONBA_PTR_FROM_JSON(LastCheckTimeStart, lastCheckTimeStart_);
      DARABONBA_PTR_FROM_JSON(OperationTypes, operationTypes_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequirementIds, requirementIds_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(RiskLevels, riskLevels_);
      DARABONBA_PTR_FROM_JSON(SortTypes, sortTypes_);
      DARABONBA_PTR_FROM_JSON(StandardIds, standardIds_);
      DARABONBA_PTR_FROM_JSON(Statuses, statuses_);
      DARABONBA_PTR_FROM_JSON(TaskSources, taskSources_);
      DARABONBA_PTR_FROM_JSON(Types, types_);
      DARABONBA_PTR_FROM_JSON(Vendors, vendors_);
    };
    ListCheckResultRequest() = default ;
    ListCheckResultRequest(const ListCheckResultRequest &) = default ;
    ListCheckResultRequest(ListCheckResultRequest &&) = default ;
    ListCheckResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCheckResultRequest() = default ;
    ListCheckResultRequest& operator=(const ListCheckResultRequest &) = default ;
    ListCheckResultRequest& operator=(ListCheckResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->checkIds_ == nullptr
        && this->checkKey_ == nullptr && this->checkTypes_ == nullptr && this->configIds_ == nullptr && this->currentPage_ == nullptr && this->customParam_ == nullptr
        && this->instanceIds_ == nullptr && this->instanceTypes_ == nullptr && this->lang_ == nullptr && this->lastCheckTimeEnd_ == nullptr && this->lastCheckTimeStart_ == nullptr
        && this->operationTypes_ == nullptr && this->pageSize_ == nullptr && this->regionId_ == nullptr && this->requirementIds_ == nullptr && this->resourceDirectoryAccountId_ == nullptr
        && this->riskLevels_ == nullptr && this->sortTypes_ == nullptr && this->standardIds_ == nullptr && this->statuses_ == nullptr && this->taskSources_ == nullptr
        && this->types_ == nullptr && this->vendors_ == nullptr; };
    // checkIds Field Functions 
    bool hasCheckIds() const { return this->checkIds_ != nullptr;};
    void deleteCheckIds() { this->checkIds_ = nullptr;};
    inline const vector<int64_t> & getCheckIds() const { DARABONBA_PTR_GET_CONST(checkIds_, vector<int64_t>) };
    inline vector<int64_t> getCheckIds() { DARABONBA_PTR_GET(checkIds_, vector<int64_t>) };
    inline ListCheckResultRequest& setCheckIds(const vector<int64_t> & checkIds) { DARABONBA_PTR_SET_VALUE(checkIds_, checkIds) };
    inline ListCheckResultRequest& setCheckIds(vector<int64_t> && checkIds) { DARABONBA_PTR_SET_RVALUE(checkIds_, checkIds) };


    // checkKey Field Functions 
    bool hasCheckKey() const { return this->checkKey_ != nullptr;};
    void deleteCheckKey() { this->checkKey_ = nullptr;};
    inline string getCheckKey() const { DARABONBA_PTR_GET_DEFAULT(checkKey_, "") };
    inline ListCheckResultRequest& setCheckKey(string checkKey) { DARABONBA_PTR_SET_VALUE(checkKey_, checkKey) };


    // checkTypes Field Functions 
    bool hasCheckTypes() const { return this->checkTypes_ != nullptr;};
    void deleteCheckTypes() { this->checkTypes_ = nullptr;};
    inline const vector<string> & getCheckTypes() const { DARABONBA_PTR_GET_CONST(checkTypes_, vector<string>) };
    inline vector<string> getCheckTypes() { DARABONBA_PTR_GET(checkTypes_, vector<string>) };
    inline ListCheckResultRequest& setCheckTypes(const vector<string> & checkTypes) { DARABONBA_PTR_SET_VALUE(checkTypes_, checkTypes) };
    inline ListCheckResultRequest& setCheckTypes(vector<string> && checkTypes) { DARABONBA_PTR_SET_RVALUE(checkTypes_, checkTypes) };


    // configIds Field Functions 
    bool hasConfigIds() const { return this->configIds_ != nullptr;};
    void deleteConfigIds() { this->configIds_ = nullptr;};
    inline const vector<string> & getConfigIds() const { DARABONBA_PTR_GET_CONST(configIds_, vector<string>) };
    inline vector<string> getConfigIds() { DARABONBA_PTR_GET(configIds_, vector<string>) };
    inline ListCheckResultRequest& setConfigIds(const vector<string> & configIds) { DARABONBA_PTR_SET_VALUE(configIds_, configIds) };
    inline ListCheckResultRequest& setConfigIds(vector<string> && configIds) { DARABONBA_PTR_SET_RVALUE(configIds_, configIds) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListCheckResultRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // customParam Field Functions 
    bool hasCustomParam() const { return this->customParam_ != nullptr;};
    void deleteCustomParam() { this->customParam_ = nullptr;};
    inline bool getCustomParam() const { DARABONBA_PTR_GET_DEFAULT(customParam_, false) };
    inline ListCheckResultRequest& setCustomParam(bool customParam) { DARABONBA_PTR_SET_VALUE(customParam_, customParam) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline const vector<string> & getInstanceIds() const { DARABONBA_PTR_GET_CONST(instanceIds_, vector<string>) };
    inline vector<string> getInstanceIds() { DARABONBA_PTR_GET(instanceIds_, vector<string>) };
    inline ListCheckResultRequest& setInstanceIds(const vector<string> & instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };
    inline ListCheckResultRequest& setInstanceIds(vector<string> && instanceIds) { DARABONBA_PTR_SET_RVALUE(instanceIds_, instanceIds) };


    // instanceTypes Field Functions 
    bool hasInstanceTypes() const { return this->instanceTypes_ != nullptr;};
    void deleteInstanceTypes() { this->instanceTypes_ = nullptr;};
    inline const vector<string> & getInstanceTypes() const { DARABONBA_PTR_GET_CONST(instanceTypes_, vector<string>) };
    inline vector<string> getInstanceTypes() { DARABONBA_PTR_GET(instanceTypes_, vector<string>) };
    inline ListCheckResultRequest& setInstanceTypes(const vector<string> & instanceTypes) { DARABONBA_PTR_SET_VALUE(instanceTypes_, instanceTypes) };
    inline ListCheckResultRequest& setInstanceTypes(vector<string> && instanceTypes) { DARABONBA_PTR_SET_RVALUE(instanceTypes_, instanceTypes) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListCheckResultRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // lastCheckTimeEnd Field Functions 
    bool hasLastCheckTimeEnd() const { return this->lastCheckTimeEnd_ != nullptr;};
    void deleteLastCheckTimeEnd() { this->lastCheckTimeEnd_ = nullptr;};
    inline int64_t getLastCheckTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(lastCheckTimeEnd_, 0L) };
    inline ListCheckResultRequest& setLastCheckTimeEnd(int64_t lastCheckTimeEnd) { DARABONBA_PTR_SET_VALUE(lastCheckTimeEnd_, lastCheckTimeEnd) };


    // lastCheckTimeStart Field Functions 
    bool hasLastCheckTimeStart() const { return this->lastCheckTimeStart_ != nullptr;};
    void deleteLastCheckTimeStart() { this->lastCheckTimeStart_ = nullptr;};
    inline int64_t getLastCheckTimeStart() const { DARABONBA_PTR_GET_DEFAULT(lastCheckTimeStart_, 0L) };
    inline ListCheckResultRequest& setLastCheckTimeStart(int64_t lastCheckTimeStart) { DARABONBA_PTR_SET_VALUE(lastCheckTimeStart_, lastCheckTimeStart) };


    // operationTypes Field Functions 
    bool hasOperationTypes() const { return this->operationTypes_ != nullptr;};
    void deleteOperationTypes() { this->operationTypes_ = nullptr;};
    inline const vector<string> & getOperationTypes() const { DARABONBA_PTR_GET_CONST(operationTypes_, vector<string>) };
    inline vector<string> getOperationTypes() { DARABONBA_PTR_GET(operationTypes_, vector<string>) };
    inline ListCheckResultRequest& setOperationTypes(const vector<string> & operationTypes) { DARABONBA_PTR_SET_VALUE(operationTypes_, operationTypes) };
    inline ListCheckResultRequest& setOperationTypes(vector<string> && operationTypes) { DARABONBA_PTR_SET_RVALUE(operationTypes_, operationTypes) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListCheckResultRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListCheckResultRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requirementIds Field Functions 
    bool hasRequirementIds() const { return this->requirementIds_ != nullptr;};
    void deleteRequirementIds() { this->requirementIds_ = nullptr;};
    inline const vector<int64_t> & getRequirementIds() const { DARABONBA_PTR_GET_CONST(requirementIds_, vector<int64_t>) };
    inline vector<int64_t> getRequirementIds() { DARABONBA_PTR_GET(requirementIds_, vector<int64_t>) };
    inline ListCheckResultRequest& setRequirementIds(const vector<int64_t> & requirementIds) { DARABONBA_PTR_SET_VALUE(requirementIds_, requirementIds) };
    inline ListCheckResultRequest& setRequirementIds(vector<int64_t> && requirementIds) { DARABONBA_PTR_SET_RVALUE(requirementIds_, requirementIds) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListCheckResultRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // riskLevels Field Functions 
    bool hasRiskLevels() const { return this->riskLevels_ != nullptr;};
    void deleteRiskLevels() { this->riskLevels_ = nullptr;};
    inline const vector<string> & getRiskLevels() const { DARABONBA_PTR_GET_CONST(riskLevels_, vector<string>) };
    inline vector<string> getRiskLevels() { DARABONBA_PTR_GET(riskLevels_, vector<string>) };
    inline ListCheckResultRequest& setRiskLevels(const vector<string> & riskLevels) { DARABONBA_PTR_SET_VALUE(riskLevels_, riskLevels) };
    inline ListCheckResultRequest& setRiskLevels(vector<string> && riskLevels) { DARABONBA_PTR_SET_RVALUE(riskLevels_, riskLevels) };


    // sortTypes Field Functions 
    bool hasSortTypes() const { return this->sortTypes_ != nullptr;};
    void deleteSortTypes() { this->sortTypes_ = nullptr;};
    inline const vector<string> & getSortTypes() const { DARABONBA_PTR_GET_CONST(sortTypes_, vector<string>) };
    inline vector<string> getSortTypes() { DARABONBA_PTR_GET(sortTypes_, vector<string>) };
    inline ListCheckResultRequest& setSortTypes(const vector<string> & sortTypes) { DARABONBA_PTR_SET_VALUE(sortTypes_, sortTypes) };
    inline ListCheckResultRequest& setSortTypes(vector<string> && sortTypes) { DARABONBA_PTR_SET_RVALUE(sortTypes_, sortTypes) };


    // standardIds Field Functions 
    bool hasStandardIds() const { return this->standardIds_ != nullptr;};
    void deleteStandardIds() { this->standardIds_ = nullptr;};
    inline const vector<int64_t> & getStandardIds() const { DARABONBA_PTR_GET_CONST(standardIds_, vector<int64_t>) };
    inline vector<int64_t> getStandardIds() { DARABONBA_PTR_GET(standardIds_, vector<int64_t>) };
    inline ListCheckResultRequest& setStandardIds(const vector<int64_t> & standardIds) { DARABONBA_PTR_SET_VALUE(standardIds_, standardIds) };
    inline ListCheckResultRequest& setStandardIds(vector<int64_t> && standardIds) { DARABONBA_PTR_SET_RVALUE(standardIds_, standardIds) };


    // statuses Field Functions 
    bool hasStatuses() const { return this->statuses_ != nullptr;};
    void deleteStatuses() { this->statuses_ = nullptr;};
    inline const vector<string> & getStatuses() const { DARABONBA_PTR_GET_CONST(statuses_, vector<string>) };
    inline vector<string> getStatuses() { DARABONBA_PTR_GET(statuses_, vector<string>) };
    inline ListCheckResultRequest& setStatuses(const vector<string> & statuses) { DARABONBA_PTR_SET_VALUE(statuses_, statuses) };
    inline ListCheckResultRequest& setStatuses(vector<string> && statuses) { DARABONBA_PTR_SET_RVALUE(statuses_, statuses) };


    // taskSources Field Functions 
    bool hasTaskSources() const { return this->taskSources_ != nullptr;};
    void deleteTaskSources() { this->taskSources_ = nullptr;};
    inline const vector<string> & getTaskSources() const { DARABONBA_PTR_GET_CONST(taskSources_, vector<string>) };
    inline vector<string> getTaskSources() { DARABONBA_PTR_GET(taskSources_, vector<string>) };
    inline ListCheckResultRequest& setTaskSources(const vector<string> & taskSources) { DARABONBA_PTR_SET_VALUE(taskSources_, taskSources) };
    inline ListCheckResultRequest& setTaskSources(vector<string> && taskSources) { DARABONBA_PTR_SET_RVALUE(taskSources_, taskSources) };


    // types Field Functions 
    bool hasTypes() const { return this->types_ != nullptr;};
    void deleteTypes() { this->types_ = nullptr;};
    inline const vector<string> & getTypes() const { DARABONBA_PTR_GET_CONST(types_, vector<string>) };
    inline vector<string> getTypes() { DARABONBA_PTR_GET(types_, vector<string>) };
    inline ListCheckResultRequest& setTypes(const vector<string> & types) { DARABONBA_PTR_SET_VALUE(types_, types) };
    inline ListCheckResultRequest& setTypes(vector<string> && types) { DARABONBA_PTR_SET_RVALUE(types_, types) };


    // vendors Field Functions 
    bool hasVendors() const { return this->vendors_ != nullptr;};
    void deleteVendors() { this->vendors_ = nullptr;};
    inline const vector<string> & getVendors() const { DARABONBA_PTR_GET_CONST(vendors_, vector<string>) };
    inline vector<string> getVendors() { DARABONBA_PTR_GET(vendors_, vector<string>) };
    inline ListCheckResultRequest& setVendors(const vector<string> & vendors) { DARABONBA_PTR_SET_VALUE(vendors_, vendors) };
    inline ListCheckResultRequest& setVendors(vector<string> && vendors) { DARABONBA_PTR_SET_RVALUE(vendors_, vendors) };


  protected:
    // The list of check item IDs.
    shared_ptr<vector<int64_t>> checkIds_ {};
    // The keyword for fuzzy search of check items.
    shared_ptr<string> checkKey_ {};
    // The source type of the Threat Detection Service check item.
    shared_ptr<vector<string>> checkTypes_ {};
    // The list of policy IDs.
    shared_ptr<vector<string>> configIds_ {};
    // The page number of the current page for a paging query.
    shared_ptr<int32_t> currentPage_ {};
    // Specifies whether the check item supports custom parameters. Valid values:
    // 
    // - **true**: Supported.
    // - **false**: Not supported.
    shared_ptr<bool> customParam_ {};
    // The instance IDs of the cloud services to query. Separate multiple instance IDs with commas (,).
    shared_ptr<vector<string>> instanceIds_ {};
    // The asset types of the cloud services. Valid values:
    // 
    // - **ECS**: Elastic Compute Service (ECS) server.
    // - **SLB**: load balancing.
    // - **RDS**: RDS database.
    // - **MONGODB**: MongoDB database.
    // - **KVSTORE**: Redis database.
    // - **ACR**: Container Registry.
    // - **CSK**: Container Service for Kubernetes.
    // - **VPC**: Virtual Private Cloud (VPC).
    // - **ACTIONTRAIL**: ActionTrail.
    // - **CDN**: Content Delivery Network (CDN).
    // - **CAS**: Certificate Management Service.
    // - **RDC**: Apsara Devops.
    // - **RAM**: Resource Access Management (RAM).
    // - **DDOS**: distributed deny of service.
    // - **WAF**: Web Application Firewall (WAF).
    // - **OSS**: Object Storage Service (OSS).
    // - **POLARDB**: PolarDB.
    // - **POSTGRESQL**: PostgreSQL.
    // - **MSE**: Microservices Engine (MSE).
    // - **NAS**: File Storage NAS.
    // - **SDDP**: Data Security Center.
    // - **EIP**: Elastic IP Address (EIP).
    shared_ptr<vector<string>> instanceTypes_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The end time for the last check filter.
    shared_ptr<int64_t> lastCheckTimeEnd_ {};
    // The start time for the last check filter.
    shared_ptr<int64_t> lastCheckTimeStart_ {};
    // Specifies whether repair is supported. Valid values:
    // - **SUPPORT_REPAIR**: Supported.
    // - **NOT_SUPPORT_REPAIR**: Not supported.
    shared_ptr<vector<string>> operationTypes_ {};
    // The maximum number of entries per page for a paging query. Maximum value: 100.
    shared_ptr<int32_t> pageSize_ {};
    // The region ID of the instance. Valid values:
    // 
    // - **cn-hangzhou**: China (Hangzhou).
    // - **ap-southeast-1**: Singapore.
    shared_ptr<string> regionId_ {};
    // The list of requirement IDs.
    shared_ptr<vector<int64_t>> requirementIds_ {};
    // The ID of the resource folder member accounts (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The risk levels of the check items. Separate multiple risk levels with commas (,). Valid values:
    // 
    // - **HIGH**: High.
    // - **MEDIUM**: Medium.
    // - **LOW**: Low.
    shared_ptr<vector<string>> riskLevels_ {};
    // The sort type for check items. Valid values:
    // 
    // - **RISK_LEVEL**: Risk level.
    // - **STATUS**: Check item status.
    shared_ptr<vector<string>> sortTypes_ {};
    // The list of standard IDs.
    shared_ptr<vector<int64_t>> standardIds_ {};
    // The list of check item statuses. Separate multiple statuses with commas (,). Valid values:
    // 
    // - **PASS**: Passed.
    // - **NOT_PASS**: Not passed.
    // - **CHECKING**: Checking.
    // - **NOT_CHECK**: Not checked.
    // - **WHITELIST**: Whitelisted.
    // - **FAILED**: Failed.
    shared_ptr<vector<string>> statuses_ {};
    // Deletes the custom category in custom check items.
    shared_ptr<vector<string>> taskSources_ {};
    // The list of check standard types.
    shared_ptr<vector<string>> types_ {};
    // The cloud provider. Valid values:
    // - **ALIYUN**: Alibaba Cloud.
    // - **TENCENT**: Other cloud providers.
    // - **AWS**: Other cloud providers.
    // - **MICROSOFT**: Other cloud providers.
    shared_ptr<vector<string>> vendors_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
