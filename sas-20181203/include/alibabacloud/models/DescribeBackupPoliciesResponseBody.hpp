// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEBACKUPPOLICIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEBACKUPPOLICIESRESPONSEBODY_HPP_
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
  class DescribeBackupPoliciesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeBackupPoliciesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(Policies, policies_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeBackupPoliciesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(Policies, policies_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeBackupPoliciesResponseBody() = default ;
    DescribeBackupPoliciesResponseBody(const DescribeBackupPoliciesResponseBody &) = default ;
    DescribeBackupPoliciesResponseBody(DescribeBackupPoliciesResponseBody &&) = default ;
    DescribeBackupPoliciesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeBackupPoliciesResponseBody() = default ;
    DescribeBackupPoliciesResponseBody& operator=(const DescribeBackupPoliciesResponseBody &) = default ;
    DescribeBackupPoliciesResponseBody& operator=(DescribeBackupPoliciesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Policies : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Policies& obj) { 
        DARABONBA_PTR_TO_JSON(ClientErrorCount, clientErrorCount_);
        DARABONBA_PTR_TO_JSON(ClientErrorUuidList, clientErrorUuidList_);
        DARABONBA_PTR_TO_JSON(ClientStatus, clientStatus_);
        DARABONBA_PTR_TO_JSON(HealthClientCount, healthClientCount_);
        DARABONBA_PTR_TO_JSON(HealthClientUuidList, healthClientUuidList_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(LastStatusSyncTime, lastStatusSyncTime_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Policy, policy_);
        DARABONBA_PTR_TO_JSON(PolicyRegionId, policyRegionId_);
        DARABONBA_PTR_TO_JSON(PolicyVersion, policyVersion_);
        DARABONBA_PTR_TO_JSON(PreStatus, preStatus_);
        DARABONBA_PTR_TO_JSON(RemarkedUuidList, remarkedUuidList_);
        DARABONBA_PTR_TO_JSON(SelectType, selectType_);
        DARABONBA_PTR_TO_JSON(ServerType, serverType_);
        DARABONBA_PTR_TO_JSON(ServiceErrorCount, serviceErrorCount_);
        DARABONBA_PTR_TO_JSON(ServiceErrorUuidList, serviceErrorUuidList_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UpgradeStatus, upgradeStatus_);
        DARABONBA_PTR_TO_JSON(UuidList, uuidList_);
      };
      friend void from_json(const Darabonba::Json& j, Policies& obj) { 
        DARABONBA_PTR_FROM_JSON(ClientErrorCount, clientErrorCount_);
        DARABONBA_PTR_FROM_JSON(ClientErrorUuidList, clientErrorUuidList_);
        DARABONBA_PTR_FROM_JSON(ClientStatus, clientStatus_);
        DARABONBA_PTR_FROM_JSON(HealthClientCount, healthClientCount_);
        DARABONBA_PTR_FROM_JSON(HealthClientUuidList, healthClientUuidList_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(LastStatusSyncTime, lastStatusSyncTime_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Policy, policy_);
        DARABONBA_PTR_FROM_JSON(PolicyRegionId, policyRegionId_);
        DARABONBA_PTR_FROM_JSON(PolicyVersion, policyVersion_);
        DARABONBA_PTR_FROM_JSON(PreStatus, preStatus_);
        DARABONBA_PTR_FROM_JSON(RemarkedUuidList, remarkedUuidList_);
        DARABONBA_PTR_FROM_JSON(SelectType, selectType_);
        DARABONBA_PTR_FROM_JSON(ServerType, serverType_);
        DARABONBA_PTR_FROM_JSON(ServiceErrorCount, serviceErrorCount_);
        DARABONBA_PTR_FROM_JSON(ServiceErrorUuidList, serviceErrorUuidList_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UpgradeStatus, upgradeStatus_);
        DARABONBA_PTR_FROM_JSON(UuidList, uuidList_);
      };
      Policies() = default ;
      Policies(const Policies &) = default ;
      Policies(Policies &&) = default ;
      Policies(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Policies() = default ;
      Policies& operator=(const Policies &) = default ;
      Policies& operator=(Policies &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->clientErrorCount_ == nullptr
        && this->clientErrorUuidList_ == nullptr && this->clientStatus_ == nullptr && this->healthClientCount_ == nullptr && this->healthClientUuidList_ == nullptr && this->id_ == nullptr
        && this->lastStatusSyncTime_ == nullptr && this->name_ == nullptr && this->policy_ == nullptr && this->policyRegionId_ == nullptr && this->policyVersion_ == nullptr
        && this->preStatus_ == nullptr && this->remarkedUuidList_ == nullptr && this->selectType_ == nullptr && this->serverType_ == nullptr && this->serviceErrorCount_ == nullptr
        && this->serviceErrorUuidList_ == nullptr && this->status_ == nullptr && this->upgradeStatus_ == nullptr && this->uuidList_ == nullptr; };
      // clientErrorCount Field Functions 
      bool hasClientErrorCount() const { return this->clientErrorCount_ != nullptr;};
      void deleteClientErrorCount() { this->clientErrorCount_ = nullptr;};
      inline int32_t getClientErrorCount() const { DARABONBA_PTR_GET_DEFAULT(clientErrorCount_, 0) };
      inline Policies& setClientErrorCount(int32_t clientErrorCount) { DARABONBA_PTR_SET_VALUE(clientErrorCount_, clientErrorCount) };


      // clientErrorUuidList Field Functions 
      bool hasClientErrorUuidList() const { return this->clientErrorUuidList_ != nullptr;};
      void deleteClientErrorUuidList() { this->clientErrorUuidList_ = nullptr;};
      inline const vector<string> & getClientErrorUuidList() const { DARABONBA_PTR_GET_CONST(clientErrorUuidList_, vector<string>) };
      inline vector<string> getClientErrorUuidList() { DARABONBA_PTR_GET(clientErrorUuidList_, vector<string>) };
      inline Policies& setClientErrorUuidList(const vector<string> & clientErrorUuidList) { DARABONBA_PTR_SET_VALUE(clientErrorUuidList_, clientErrorUuidList) };
      inline Policies& setClientErrorUuidList(vector<string> && clientErrorUuidList) { DARABONBA_PTR_SET_RVALUE(clientErrorUuidList_, clientErrorUuidList) };


      // clientStatus Field Functions 
      bool hasClientStatus() const { return this->clientStatus_ != nullptr;};
      void deleteClientStatus() { this->clientStatus_ = nullptr;};
      inline string getClientStatus() const { DARABONBA_PTR_GET_DEFAULT(clientStatus_, "") };
      inline Policies& setClientStatus(string clientStatus) { DARABONBA_PTR_SET_VALUE(clientStatus_, clientStatus) };


      // healthClientCount Field Functions 
      bool hasHealthClientCount() const { return this->healthClientCount_ != nullptr;};
      void deleteHealthClientCount() { this->healthClientCount_ = nullptr;};
      inline int32_t getHealthClientCount() const { DARABONBA_PTR_GET_DEFAULT(healthClientCount_, 0) };
      inline Policies& setHealthClientCount(int32_t healthClientCount) { DARABONBA_PTR_SET_VALUE(healthClientCount_, healthClientCount) };


      // healthClientUuidList Field Functions 
      bool hasHealthClientUuidList() const { return this->healthClientUuidList_ != nullptr;};
      void deleteHealthClientUuidList() { this->healthClientUuidList_ = nullptr;};
      inline const vector<string> & getHealthClientUuidList() const { DARABONBA_PTR_GET_CONST(healthClientUuidList_, vector<string>) };
      inline vector<string> getHealthClientUuidList() { DARABONBA_PTR_GET(healthClientUuidList_, vector<string>) };
      inline Policies& setHealthClientUuidList(const vector<string> & healthClientUuidList) { DARABONBA_PTR_SET_VALUE(healthClientUuidList_, healthClientUuidList) };
      inline Policies& setHealthClientUuidList(vector<string> && healthClientUuidList) { DARABONBA_PTR_SET_RVALUE(healthClientUuidList_, healthClientUuidList) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Policies& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // lastStatusSyncTime Field Functions 
      bool hasLastStatusSyncTime() const { return this->lastStatusSyncTime_ != nullptr;};
      void deleteLastStatusSyncTime() { this->lastStatusSyncTime_ = nullptr;};
      inline int64_t getLastStatusSyncTime() const { DARABONBA_PTR_GET_DEFAULT(lastStatusSyncTime_, 0L) };
      inline Policies& setLastStatusSyncTime(int64_t lastStatusSyncTime) { DARABONBA_PTR_SET_VALUE(lastStatusSyncTime_, lastStatusSyncTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Policies& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // policy Field Functions 
      bool hasPolicy() const { return this->policy_ != nullptr;};
      void deletePolicy() { this->policy_ = nullptr;};
      inline string getPolicy() const { DARABONBA_PTR_GET_DEFAULT(policy_, "") };
      inline Policies& setPolicy(string policy) { DARABONBA_PTR_SET_VALUE(policy_, policy) };


      // policyRegionId Field Functions 
      bool hasPolicyRegionId() const { return this->policyRegionId_ != nullptr;};
      void deletePolicyRegionId() { this->policyRegionId_ = nullptr;};
      inline string getPolicyRegionId() const { DARABONBA_PTR_GET_DEFAULT(policyRegionId_, "") };
      inline Policies& setPolicyRegionId(string policyRegionId) { DARABONBA_PTR_SET_VALUE(policyRegionId_, policyRegionId) };


      // policyVersion Field Functions 
      bool hasPolicyVersion() const { return this->policyVersion_ != nullptr;};
      void deletePolicyVersion() { this->policyVersion_ = nullptr;};
      inline string getPolicyVersion() const { DARABONBA_PTR_GET_DEFAULT(policyVersion_, "") };
      inline Policies& setPolicyVersion(string policyVersion) { DARABONBA_PTR_SET_VALUE(policyVersion_, policyVersion) };


      // preStatus Field Functions 
      bool hasPreStatus() const { return this->preStatus_ != nullptr;};
      void deletePreStatus() { this->preStatus_ = nullptr;};
      inline string getPreStatus() const { DARABONBA_PTR_GET_DEFAULT(preStatus_, "") };
      inline Policies& setPreStatus(string preStatus) { DARABONBA_PTR_SET_VALUE(preStatus_, preStatus) };


      // remarkedUuidList Field Functions 
      bool hasRemarkedUuidList() const { return this->remarkedUuidList_ != nullptr;};
      void deleteRemarkedUuidList() { this->remarkedUuidList_ = nullptr;};
      inline const vector<string> & getRemarkedUuidList() const { DARABONBA_PTR_GET_CONST(remarkedUuidList_, vector<string>) };
      inline vector<string> getRemarkedUuidList() { DARABONBA_PTR_GET(remarkedUuidList_, vector<string>) };
      inline Policies& setRemarkedUuidList(const vector<string> & remarkedUuidList) { DARABONBA_PTR_SET_VALUE(remarkedUuidList_, remarkedUuidList) };
      inline Policies& setRemarkedUuidList(vector<string> && remarkedUuidList) { DARABONBA_PTR_SET_RVALUE(remarkedUuidList_, remarkedUuidList) };


      // selectType Field Functions 
      bool hasSelectType() const { return this->selectType_ != nullptr;};
      void deleteSelectType() { this->selectType_ = nullptr;};
      inline string getSelectType() const { DARABONBA_PTR_GET_DEFAULT(selectType_, "") };
      inline Policies& setSelectType(string selectType) { DARABONBA_PTR_SET_VALUE(selectType_, selectType) };


      // serverType Field Functions 
      bool hasServerType() const { return this->serverType_ != nullptr;};
      void deleteServerType() { this->serverType_ = nullptr;};
      inline string getServerType() const { DARABONBA_PTR_GET_DEFAULT(serverType_, "") };
      inline Policies& setServerType(string serverType) { DARABONBA_PTR_SET_VALUE(serverType_, serverType) };


      // serviceErrorCount Field Functions 
      bool hasServiceErrorCount() const { return this->serviceErrorCount_ != nullptr;};
      void deleteServiceErrorCount() { this->serviceErrorCount_ = nullptr;};
      inline int32_t getServiceErrorCount() const { DARABONBA_PTR_GET_DEFAULT(serviceErrorCount_, 0) };
      inline Policies& setServiceErrorCount(int32_t serviceErrorCount) { DARABONBA_PTR_SET_VALUE(serviceErrorCount_, serviceErrorCount) };


      // serviceErrorUuidList Field Functions 
      bool hasServiceErrorUuidList() const { return this->serviceErrorUuidList_ != nullptr;};
      void deleteServiceErrorUuidList() { this->serviceErrorUuidList_ = nullptr;};
      inline const vector<string> & getServiceErrorUuidList() const { DARABONBA_PTR_GET_CONST(serviceErrorUuidList_, vector<string>) };
      inline vector<string> getServiceErrorUuidList() { DARABONBA_PTR_GET(serviceErrorUuidList_, vector<string>) };
      inline Policies& setServiceErrorUuidList(const vector<string> & serviceErrorUuidList) { DARABONBA_PTR_SET_VALUE(serviceErrorUuidList_, serviceErrorUuidList) };
      inline Policies& setServiceErrorUuidList(vector<string> && serviceErrorUuidList) { DARABONBA_PTR_SET_RVALUE(serviceErrorUuidList_, serviceErrorUuidList) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Policies& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // upgradeStatus Field Functions 
      bool hasUpgradeStatus() const { return this->upgradeStatus_ != nullptr;};
      void deleteUpgradeStatus() { this->upgradeStatus_ = nullptr;};
      inline string getUpgradeStatus() const { DARABONBA_PTR_GET_DEFAULT(upgradeStatus_, "") };
      inline Policies& setUpgradeStatus(string upgradeStatus) { DARABONBA_PTR_SET_VALUE(upgradeStatus_, upgradeStatus) };


      // uuidList Field Functions 
      bool hasUuidList() const { return this->uuidList_ != nullptr;};
      void deleteUuidList() { this->uuidList_ = nullptr;};
      inline const vector<string> & getUuidList() const { DARABONBA_PTR_GET_CONST(uuidList_, vector<string>) };
      inline vector<string> getUuidList() { DARABONBA_PTR_GET(uuidList_, vector<string>) };
      inline Policies& setUuidList(const vector<string> & uuidList) { DARABONBA_PTR_SET_VALUE(uuidList_, uuidList) };
      inline Policies& setUuidList(vector<string> && uuidList) { DARABONBA_PTR_SET_RVALUE(uuidList_, uuidList) };


    protected:
      // The number of errors reported by the anti-ransomware client.
      shared_ptr<int32_t> clientErrorCount_ {};
      // The UUIDs of the clients in the **abnormal** state.
      shared_ptr<vector<string>> clientErrorUuidList_ {};
      // The status of the anti-ransomware client. Valid values:
      // 
      // - **running**: normal
      // 
      // - **exception**: abnormal
      shared_ptr<string> clientStatus_ {};
      // The number of clients in the normal state.
      shared_ptr<int32_t> healthClientCount_ {};
      // The UUIDs of the clients in the **healthy** state.
      shared_ptr<vector<string>> healthClientUuidList_ {};
      // The ID of the anti-ransomware mitigation policies.
      shared_ptr<int64_t> id_ {};
      // The latest update time of the status of the anti-ransomware mitigation policies. Unit: milliseconds.
      shared_ptr<int64_t> lastStatusSyncTime_ {};
      // The name of the anti-ransomware mitigation policies.
      shared_ptr<string> name_ {};
      // The content of the anti-ransomware protection policy. This parameter is in JSON format. The fields are described as follows:
      // 
      // - **IsDefault**: The type of the protection policy. Valid values:
      //     - **1**: Recommended policy.
      //     - **0**: Custom policy.
      // - **Include**: The file types to protect. To protect all file types, set this parameter to [].
      // - **Source**: The server directories to protect. To protect all directories, set this parameter to [].
      // - **ExcludeSystemPath**: Specifies whether to exclude specified directories. Set this parameter to **true** to exclude the directories. If you do not want to exclude the directories, you do not need to configure this parameter.
      // - **Exclude**: The directories to exclude from protection. If no directories are specified for exclusion, set this parameter to [].
      // - **Schedule**: The execution time and interval of the data backup task. We recommend that you schedule the task during off-peak hours and avoid exact hours. Examples:
      //     - Example 1: I|1583216092|P21D indicates that the data backup starts at 14:14:52 on March 3, 2020, and the backup interval is 3 weeks.
      //     - Example 2: I|1583216092|PT24H indicates that the data backup starts at 14:14:52 on March 3, 2020, and the backup interval is 24 hours.
      // - **Retention**: The retention period of the backup data, in days. A value of 7 indicates 1 week, 365 indicates 1 year, and -1 indicates permanent retention.
      // - **SpeedLimiter**: The bandwidth limit for backup network traffic. For example, 0:24:30720 indicates that the bandwidth limit for backup network traffic is 30 MByte/s from 00:00 to 24:00.
      // - **UseVss**: Specifies whether to enable the Volume Shadow Copy Service (VSS) feature for Windows. Valid values:
      //     - **true**: Enabled.
      //     - **false**: Disabled.
      // 
      // > The VSS feature is available only for Windows systems. Enabling this feature effectively reduces backup failures caused by file occupation by processes. We recommend that you enable this feature. After you enable this feature, file backup is not supported for disks formatted in exFAT or FAT32.
      shared_ptr<string> policy_ {};
      // The region ID of the backup service selected when the anti-ransomware client is installed on a server that is not provided by Alibaba Cloud.
      shared_ptr<string> policyRegionId_ {};
      // The version of the mitigation policies. Valid values:
      // 
      // - 1.0.0
      // - 2.0.0
      shared_ptr<string> policyVersion_ {};
      // The previous status of the anti-ransomware mitigation policies. Valid values:
      // 
      // - **enabled**: The mitigation policy is manually enabled.
      // 
      // - **disabled**: The mitigation policy is manually disabled. After the mitigation policy is disabled, running backup nodes are stopped.
      // 
      // - **closed**: The mitigation policy is disabled by the system because the anti-ransomware capacity is exceeded.
      shared_ptr<string> preStatus_ {};
      // The UUIDs of the servers returned after the MachineRemark request parameter is used for retrieval.
      shared_ptr<vector<string>> remarkedUuidList_ {};
      // The method used to cover assets. Valid values:
      // 
      // - **ALL_MACHINE**: all assets
      // 
      // > If the policy applies to **all assets**, the value of this parameter is **ALL_MACHINE**.
      shared_ptr<string> selectType_ {};
      // The server type. Valid values:
      // 
      // - **OUT_CLOUD**: server that is not provided by Alibaba Cloud
      // - **ALIYUN**: Alibaba Cloud server
      // - **TRIPARTITE**: Simple Application Server
      shared_ptr<string> serverType_ {};
      // The number of servers on which data backup is abnormal.
      shared_ptr<int32_t> serviceErrorCount_ {};
      // The UUIDs of the servers on which data backup is abnormal.
      shared_ptr<vector<string>> serviceErrorUuidList_ {};
      // The status of the anti-ransomware mitigation policies. Valid values:
      // 
      // - **enabled**: The mitigation policy is manually enabled.
      // 
      // - **disabled**: The mitigation policy is manually disabled. After the mitigation policy is disabled, running backup nodes are stopped.
      // 
      // - **closed**: The mitigation policy is disabled by the system because the anti-ransomware capacity is exceeded.
      shared_ptr<string> status_ {};
      // The upgrade status of the policy. Valid values:
      // 
      // - **NotUpgraded**: not upgraded
      // - **Upgrading**: upgrading
      // - **UpgradeFailed**: upgrade failed
      // - **UpgradeSuccess**: upgrade succeeded
      shared_ptr<string> upgradeStatus_ {};
      // The UUIDs of the servers protected by the anti-ransomware mitigation policies.
      shared_ptr<vector<string>> uuidList_ {};
    };

    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of data entries displayed on the current page during paged query paging.
      shared_ptr<int32_t> count_ {};
      // The page number of the returned page.
      shared_ptr<int32_t> currentPage_ {};
      // The number of backup policy items returned per page during paged queries. Default value: 10, which indicates that 10 backup policy items are returned on each page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of backup policies returned.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->pageInfo_ == nullptr
        && this->policies_ == nullptr && this->requestId_ == nullptr; };
    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const DescribeBackupPoliciesResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, DescribeBackupPoliciesResponseBody::PageInfo) };
    inline DescribeBackupPoliciesResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, DescribeBackupPoliciesResponseBody::PageInfo) };
    inline DescribeBackupPoliciesResponseBody& setPageInfo(const DescribeBackupPoliciesResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline DescribeBackupPoliciesResponseBody& setPageInfo(DescribeBackupPoliciesResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // policies Field Functions 
    bool hasPolicies() const { return this->policies_ != nullptr;};
    void deletePolicies() { this->policies_ = nullptr;};
    inline const vector<DescribeBackupPoliciesResponseBody::Policies> & getPolicies() const { DARABONBA_PTR_GET_CONST(policies_, vector<DescribeBackupPoliciesResponseBody::Policies>) };
    inline vector<DescribeBackupPoliciesResponseBody::Policies> getPolicies() { DARABONBA_PTR_GET(policies_, vector<DescribeBackupPoliciesResponseBody::Policies>) };
    inline DescribeBackupPoliciesResponseBody& setPolicies(const vector<DescribeBackupPoliciesResponseBody::Policies> & policies) { DARABONBA_PTR_SET_VALUE(policies_, policies) };
    inline DescribeBackupPoliciesResponseBody& setPolicies(vector<DescribeBackupPoliciesResponseBody::Policies> && policies) { DARABONBA_PTR_SET_RVALUE(policies_, policies) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeBackupPoliciesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The pagination information.
    shared_ptr<DescribeBackupPoliciesResponseBody::PageInfo> pageInfo_ {};
    // The details of the mitigation policy.
    shared_ptr<vector<DescribeBackupPoliciesResponseBody::Policies>> policies_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
