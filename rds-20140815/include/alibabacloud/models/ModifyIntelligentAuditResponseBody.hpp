// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYINTELLIGENTAUDITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MODIFYINTELLIGENTAUDITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class ModifyIntelligentAuditResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyIntelligentAuditResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AuditRetentionDays, auditRetentionDays_);
      DARABONBA_PTR_TO_JSON(AuditStatus, auditStatus_);
      DARABONBA_PTR_TO_JSON(DBInstanceName, DBInstanceName_);
      DARABONBA_PTR_TO_JSON(KeepOldAudit, keepOldAudit_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyIntelligentAuditResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AuditRetentionDays, auditRetentionDays_);
      DARABONBA_PTR_FROM_JSON(AuditStatus, auditStatus_);
      DARABONBA_PTR_FROM_JSON(DBInstanceName, DBInstanceName_);
      DARABONBA_PTR_FROM_JSON(KeepOldAudit, keepOldAudit_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    ModifyIntelligentAuditResponseBody() = default ;
    ModifyIntelligentAuditResponseBody(const ModifyIntelligentAuditResponseBody &) = default ;
    ModifyIntelligentAuditResponseBody(ModifyIntelligentAuditResponseBody &&) = default ;
    ModifyIntelligentAuditResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyIntelligentAuditResponseBody() = default ;
    ModifyIntelligentAuditResponseBody& operator=(const ModifyIntelligentAuditResponseBody &) = default ;
    ModifyIntelligentAuditResponseBody& operator=(ModifyIntelligentAuditResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->auditRetentionDays_ == nullptr
        && this->auditStatus_ == nullptr && this->DBInstanceName_ == nullptr && this->keepOldAudit_ == nullptr && this->requestId_ == nullptr && this->taskId_ == nullptr; };
    // auditRetentionDays Field Functions 
    bool hasAuditRetentionDays() const { return this->auditRetentionDays_ != nullptr;};
    void deleteAuditRetentionDays() { this->auditRetentionDays_ = nullptr;};
    inline int32_t getAuditRetentionDays() const { DARABONBA_PTR_GET_DEFAULT(auditRetentionDays_, 0) };
    inline ModifyIntelligentAuditResponseBody& setAuditRetentionDays(int32_t auditRetentionDays) { DARABONBA_PTR_SET_VALUE(auditRetentionDays_, auditRetentionDays) };


    // auditStatus Field Functions 
    bool hasAuditStatus() const { return this->auditStatus_ != nullptr;};
    void deleteAuditStatus() { this->auditStatus_ = nullptr;};
    inline string getAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(auditStatus_, "") };
    inline ModifyIntelligentAuditResponseBody& setAuditStatus(string auditStatus) { DARABONBA_PTR_SET_VALUE(auditStatus_, auditStatus) };


    // DBInstanceName Field Functions 
    bool hasDBInstanceName() const { return this->DBInstanceName_ != nullptr;};
    void deleteDBInstanceName() { this->DBInstanceName_ = nullptr;};
    inline string getDBInstanceName() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceName_, "") };
    inline ModifyIntelligentAuditResponseBody& setDBInstanceName(string DBInstanceName) { DARABONBA_PTR_SET_VALUE(DBInstanceName_, DBInstanceName) };


    // keepOldAudit Field Functions 
    bool hasKeepOldAudit() const { return this->keepOldAudit_ != nullptr;};
    void deleteKeepOldAudit() { this->keepOldAudit_ = nullptr;};
    inline bool getKeepOldAudit() const { DARABONBA_PTR_GET_DEFAULT(keepOldAudit_, false) };
    inline ModifyIntelligentAuditResponseBody& setKeepOldAudit(bool keepOldAudit) { DARABONBA_PTR_SET_VALUE(keepOldAudit_, keepOldAudit) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ModifyIntelligentAuditResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline int64_t getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, 0L) };
    inline ModifyIntelligentAuditResponseBody& setTaskId(int64_t taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The number of days for which audit details are retained.
    shared_ptr<int32_t> auditRetentionDays_ {};
    // The status of the SQL analysis task. After the current API operation delivers an asynchronous task, PENDING is returned.
    shared_ptr<string> auditStatus_ {};
    // The instance ID.
    shared_ptr<string> DBInstanceName_ {};
    // Indicates whether the legacy Simple Log Service (SLS) audit log delivery is retained.
    shared_ptr<bool> keepOldAudit_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The task ID.
    shared_ptr<int64_t> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
