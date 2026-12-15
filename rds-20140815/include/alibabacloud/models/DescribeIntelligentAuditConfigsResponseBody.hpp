// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTAUDITCONFIGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTAUDITCONFIGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeIntelligentAuditConfigsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeIntelligentAuditConfigsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(EnabledCount, enabledCount_);
      DARABONBA_PTR_TO_JSON(FailedCount, failedCount_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageCount, pageCount_);
      DARABONBA_PTR_TO_JSON(PendingCount, pendingCount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeIntelligentAuditConfigsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(EnabledCount, enabledCount_);
      DARABONBA_PTR_FROM_JSON(FailedCount, failedCount_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageCount, pageCount_);
      DARABONBA_PTR_FROM_JSON(PendingCount, pendingCount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeIntelligentAuditConfigsResponseBody() = default ;
    DescribeIntelligentAuditConfigsResponseBody(const DescribeIntelligentAuditConfigsResponseBody &) = default ;
    DescribeIntelligentAuditConfigsResponseBody(DescribeIntelligentAuditConfigsResponseBody &&) = default ;
    DescribeIntelligentAuditConfigsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeIntelligentAuditConfigsResponseBody() = default ;
    DescribeIntelligentAuditConfigsResponseBody& operator=(const DescribeIntelligentAuditConfigsResponseBody &) = default ;
    DescribeIntelligentAuditConfigsResponseBody& operator=(DescribeIntelligentAuditConfigsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(AuditEnabled, auditEnabled_);
        DARABONBA_PTR_TO_JSON(AuditRetentionDays, auditRetentionDays_);
        DARABONBA_PTR_TO_JSON(AuditStatus, auditStatus_);
        DARABONBA_PTR_TO_JSON(ConfigUpdatedAt, configUpdatedAt_);
        DARABONBA_PTR_TO_JSON(DBInstanceName, DBInstanceName_);
        DARABONBA_PTR_TO_JSON(DeliveryMode, deliveryMode_);
        DARABONBA_PTR_TO_JSON(Engine, engine_);
        DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(KeepOldAudit, keepOldAudit_);
        DARABONBA_PTR_TO_JSON(LastTaskId, lastTaskId_);
        DARABONBA_PTR_TO_JSON(PendingReason, pendingReason_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(RetentionCleanupEnabled, retentionCleanupEnabled_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(AuditEnabled, auditEnabled_);
        DARABONBA_PTR_FROM_JSON(AuditRetentionDays, auditRetentionDays_);
        DARABONBA_PTR_FROM_JSON(AuditStatus, auditStatus_);
        DARABONBA_PTR_FROM_JSON(ConfigUpdatedAt, configUpdatedAt_);
        DARABONBA_PTR_FROM_JSON(DBInstanceName, DBInstanceName_);
        DARABONBA_PTR_FROM_JSON(DeliveryMode, deliveryMode_);
        DARABONBA_PTR_FROM_JSON(Engine, engine_);
        DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(KeepOldAudit, keepOldAudit_);
        DARABONBA_PTR_FROM_JSON(LastTaskId, lastTaskId_);
        DARABONBA_PTR_FROM_JSON(PendingReason, pendingReason_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(RetentionCleanupEnabled, retentionCleanupEnabled_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->auditEnabled_ == nullptr
        && this->auditRetentionDays_ == nullptr && this->auditStatus_ == nullptr && this->configUpdatedAt_ == nullptr && this->DBInstanceName_ == nullptr && this->deliveryMode_ == nullptr
        && this->engine_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->keepOldAudit_ == nullptr && this->lastTaskId_ == nullptr
        && this->pendingReason_ == nullptr && this->regionId_ == nullptr && this->retentionCleanupEnabled_ == nullptr; };
      // auditEnabled Field Functions 
      bool hasAuditEnabled() const { return this->auditEnabled_ != nullptr;};
      void deleteAuditEnabled() { this->auditEnabled_ = nullptr;};
      inline bool getAuditEnabled() const { DARABONBA_PTR_GET_DEFAULT(auditEnabled_, false) };
      inline Items& setAuditEnabled(bool auditEnabled) { DARABONBA_PTR_SET_VALUE(auditEnabled_, auditEnabled) };


      // auditRetentionDays Field Functions 
      bool hasAuditRetentionDays() const { return this->auditRetentionDays_ != nullptr;};
      void deleteAuditRetentionDays() { this->auditRetentionDays_ = nullptr;};
      inline int32_t getAuditRetentionDays() const { DARABONBA_PTR_GET_DEFAULT(auditRetentionDays_, 0) };
      inline Items& setAuditRetentionDays(int32_t auditRetentionDays) { DARABONBA_PTR_SET_VALUE(auditRetentionDays_, auditRetentionDays) };


      // auditStatus Field Functions 
      bool hasAuditStatus() const { return this->auditStatus_ != nullptr;};
      void deleteAuditStatus() { this->auditStatus_ = nullptr;};
      inline string getAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(auditStatus_, "") };
      inline Items& setAuditStatus(string auditStatus) { DARABONBA_PTR_SET_VALUE(auditStatus_, auditStatus) };


      // configUpdatedAt Field Functions 
      bool hasConfigUpdatedAt() const { return this->configUpdatedAt_ != nullptr;};
      void deleteConfigUpdatedAt() { this->configUpdatedAt_ = nullptr;};
      inline int64_t getConfigUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(configUpdatedAt_, 0L) };
      inline Items& setConfigUpdatedAt(int64_t configUpdatedAt) { DARABONBA_PTR_SET_VALUE(configUpdatedAt_, configUpdatedAt) };


      // DBInstanceName Field Functions 
      bool hasDBInstanceName() const { return this->DBInstanceName_ != nullptr;};
      void deleteDBInstanceName() { this->DBInstanceName_ = nullptr;};
      inline string getDBInstanceName() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceName_, "") };
      inline Items& setDBInstanceName(string DBInstanceName) { DARABONBA_PTR_SET_VALUE(DBInstanceName_, DBInstanceName) };


      // deliveryMode Field Functions 
      bool hasDeliveryMode() const { return this->deliveryMode_ != nullptr;};
      void deleteDeliveryMode() { this->deliveryMode_ = nullptr;};
      inline string getDeliveryMode() const { DARABONBA_PTR_GET_DEFAULT(deliveryMode_, "") };
      inline Items& setDeliveryMode(string deliveryMode) { DARABONBA_PTR_SET_VALUE(deliveryMode_, deliveryMode) };


      // engine Field Functions 
      bool hasEngine() const { return this->engine_ != nullptr;};
      void deleteEngine() { this->engine_ = nullptr;};
      inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
      inline Items& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline Items& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline Items& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // keepOldAudit Field Functions 
      bool hasKeepOldAudit() const { return this->keepOldAudit_ != nullptr;};
      void deleteKeepOldAudit() { this->keepOldAudit_ = nullptr;};
      inline bool getKeepOldAudit() const { DARABONBA_PTR_GET_DEFAULT(keepOldAudit_, false) };
      inline Items& setKeepOldAudit(bool keepOldAudit) { DARABONBA_PTR_SET_VALUE(keepOldAudit_, keepOldAudit) };


      // lastTaskId Field Functions 
      bool hasLastTaskId() const { return this->lastTaskId_ != nullptr;};
      void deleteLastTaskId() { this->lastTaskId_ = nullptr;};
      inline int64_t getLastTaskId() const { DARABONBA_PTR_GET_DEFAULT(lastTaskId_, 0L) };
      inline Items& setLastTaskId(int64_t lastTaskId) { DARABONBA_PTR_SET_VALUE(lastTaskId_, lastTaskId) };


      // pendingReason Field Functions 
      bool hasPendingReason() const { return this->pendingReason_ != nullptr;};
      void deletePendingReason() { this->pendingReason_ = nullptr;};
      inline string getPendingReason() const { DARABONBA_PTR_GET_DEFAULT(pendingReason_, "") };
      inline Items& setPendingReason(string pendingReason) { DARABONBA_PTR_SET_VALUE(pendingReason_, pendingReason) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Items& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // retentionCleanupEnabled Field Functions 
      bool hasRetentionCleanupEnabled() const { return this->retentionCleanupEnabled_ != nullptr;};
      void deleteRetentionCleanupEnabled() { this->retentionCleanupEnabled_ = nullptr;};
      inline bool getRetentionCleanupEnabled() const { DARABONBA_PTR_GET_DEFAULT(retentionCleanupEnabled_, false) };
      inline Items& setRetentionCleanupEnabled(bool retentionCleanupEnabled) { DARABONBA_PTR_SET_VALUE(retentionCleanupEnabled_, retentionCleanupEnabled) };


    protected:
      // The SQL analysis switch flag. This field is read separately from AuditStatus. Do not infer that SQL analysis is enabled based solely on a successful request.
      shared_ptr<bool> auditEnabled_ {};
      // The retention period of SQL analysis details for the instance, in days. Valid values: 7, 30, 90, 180, and 365. If this parameter is omitted, the existing configuration is retained. The default value for the first configuration is 7.
      shared_ptr<int32_t> auditRetentionDays_ {};
      // The current status of SQL analysis. Valid values: DISABLED, PENDING, ACTIVE, FAILED, UNKNOWN, and UNSUPPORTED. PENDING indicates that the configuration is not complete.
      shared_ptr<string> auditStatus_ {};
      // The time when the configuration was updated. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> configUpdatedAt_ {};
      // The ID of the ApsaraDB RDS instance. The instance must belong to the current caller account.
      shared_ptr<string> DBInstanceName_ {};
      // The SQL analysis delivery mode returned by the current service. The value is displayed as actually returned. Do not infer billing or completeness based on the name.
      shared_ptr<string> deliveryMode_ {};
      // The database DPI engine identifier, such as mysql. Do not infer the availability of a specific DPI engine version based on this field.
      shared_ptr<string> engine_ {};
      // The error code of the current failed item or task. The actual returned value prevails.
      shared_ptr<string> errorCode_ {};
      // The error message of the current failed item or task. Retain the RequestId for troubleshooting.
      shared_ptr<string> errorMessage_ {};
      // Specifies whether to retain the original audit log delivery configuration. If this parameter is omitted, the existing configuration is retained. The default value for the first configuration is true.
      shared_ptr<bool> keepOldAudit_ {};
      // The ID of the most recent SQL analysis change task for the instance. You can use this ID to query the task by calling the DescribeTaskInfo operation.
      shared_ptr<int64_t> lastTaskId_ {};
      // The current pending or exception reason. An empty value does not independently prove that the task is complete.
      shared_ptr<string> pendingReason_ {};
      // The region ID of the instance. The request uses the ApsaraDB RDS endpoint of this region.
      shared_ptr<string> regionId_ {};
      // The retention period cleanup switch returned by the service. Do not infer that cleanup is enabled based solely on the retention period.
      shared_ptr<bool> retentionCleanupEnabled_ {};
    };

    virtual bool empty() const override { return this->enabledCount_ == nullptr
        && this->failedCount_ == nullptr && this->items_ == nullptr && this->nextToken_ == nullptr && this->pageCount_ == nullptr && this->pendingCount_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // enabledCount Field Functions 
    bool hasEnabledCount() const { return this->enabledCount_ != nullptr;};
    void deleteEnabledCount() { this->enabledCount_ = nullptr;};
    inline int32_t getEnabledCount() const { DARABONBA_PTR_GET_DEFAULT(enabledCount_, 0) };
    inline DescribeIntelligentAuditConfigsResponseBody& setEnabledCount(int32_t enabledCount) { DARABONBA_PTR_SET_VALUE(enabledCount_, enabledCount) };


    // failedCount Field Functions 
    bool hasFailedCount() const { return this->failedCount_ != nullptr;};
    void deleteFailedCount() { this->failedCount_ = nullptr;};
    inline int32_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0) };
    inline DescribeIntelligentAuditConfigsResponseBody& setFailedCount(int32_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<DescribeIntelligentAuditConfigsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<DescribeIntelligentAuditConfigsResponseBody::Items>) };
    inline vector<DescribeIntelligentAuditConfigsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<DescribeIntelligentAuditConfigsResponseBody::Items>) };
    inline DescribeIntelligentAuditConfigsResponseBody& setItems(const vector<DescribeIntelligentAuditConfigsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline DescribeIntelligentAuditConfigsResponseBody& setItems(vector<DescribeIntelligentAuditConfigsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeIntelligentAuditConfigsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageCount Field Functions 
    bool hasPageCount() const { return this->pageCount_ != nullptr;};
    void deletePageCount() { this->pageCount_ = nullptr;};
    inline int32_t getPageCount() const { DARABONBA_PTR_GET_DEFAULT(pageCount_, 0) };
    inline DescribeIntelligentAuditConfigsResponseBody& setPageCount(int32_t pageCount) { DARABONBA_PTR_SET_VALUE(pageCount_, pageCount) };


    // pendingCount Field Functions 
    bool hasPendingCount() const { return this->pendingCount_ != nullptr;};
    void deletePendingCount() { this->pendingCount_ = nullptr;};
    inline int32_t getPendingCount() const { DARABONBA_PTR_GET_DEFAULT(pendingCount_, 0) };
    inline DescribeIntelligentAuditConfigsResponseBody& setPendingCount(int32_t pendingCount) { DARABONBA_PTR_SET_VALUE(pendingCount_, pendingCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeIntelligentAuditConfigsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeIntelligentAuditConfigsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The number of instances for which SQL analysis is enabled.
    shared_ptr<int32_t> enabledCount_ {};
    // The number of instances that failed to be queried or configured.
    shared_ptr<int32_t> failedCount_ {};
    // The list of SQL analysis configurations for instances.
    shared_ptr<vector<DescribeIntelligentAuditConfigsResponseBody::Items>> items_ {};
    // The cursor for the next page. An empty value indicates that the last page is reached.
    shared_ptr<string> nextToken_ {};
    // The number of instances returned on the current page.
    shared_ptr<int32_t> pageCount_ {};
    // The number of instances whose configurations are being changed.
    shared_ptr<int32_t> pendingCount_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of returned instances in specified instance mode. This field is not returned in discovery mode.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
