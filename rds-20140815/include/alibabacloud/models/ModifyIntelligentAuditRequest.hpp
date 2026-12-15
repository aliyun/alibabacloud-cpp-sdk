// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYINTELLIGENTAUDITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYINTELLIGENTAUDITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class ModifyIntelligentAuditRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyIntelligentAuditRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuditRetentionDays, auditRetentionDays_);
      DARABONBA_PTR_TO_JSON(AuditSwitch, auditSwitch_);
      DARABONBA_PTR_TO_JSON(DBInstanceName, DBInstanceName_);
      DARABONBA_PTR_TO_JSON(KeepOldAudit, keepOldAudit_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyIntelligentAuditRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuditRetentionDays, auditRetentionDays_);
      DARABONBA_PTR_FROM_JSON(AuditSwitch, auditSwitch_);
      DARABONBA_PTR_FROM_JSON(DBInstanceName, DBInstanceName_);
      DARABONBA_PTR_FROM_JSON(KeepOldAudit, keepOldAudit_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyIntelligentAuditRequest() = default ;
    ModifyIntelligentAuditRequest(const ModifyIntelligentAuditRequest &) = default ;
    ModifyIntelligentAuditRequest(ModifyIntelligentAuditRequest &&) = default ;
    ModifyIntelligentAuditRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyIntelligentAuditRequest() = default ;
    ModifyIntelligentAuditRequest& operator=(const ModifyIntelligentAuditRequest &) = default ;
    ModifyIntelligentAuditRequest& operator=(ModifyIntelligentAuditRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->auditRetentionDays_ == nullptr
        && this->auditSwitch_ == nullptr && this->DBInstanceName_ == nullptr && this->keepOldAudit_ == nullptr && this->regionId_ == nullptr; };
    // auditRetentionDays Field Functions 
    bool hasAuditRetentionDays() const { return this->auditRetentionDays_ != nullptr;};
    void deleteAuditRetentionDays() { this->auditRetentionDays_ = nullptr;};
    inline int32_t getAuditRetentionDays() const { DARABONBA_PTR_GET_DEFAULT(auditRetentionDays_, 0) };
    inline ModifyIntelligentAuditRequest& setAuditRetentionDays(int32_t auditRetentionDays) { DARABONBA_PTR_SET_VALUE(auditRetentionDays_, auditRetentionDays) };


    // auditSwitch Field Functions 
    bool hasAuditSwitch() const { return this->auditSwitch_ != nullptr;};
    void deleteAuditSwitch() { this->auditSwitch_ = nullptr;};
    inline string getAuditSwitch() const { DARABONBA_PTR_GET_DEFAULT(auditSwitch_, "") };
    inline ModifyIntelligentAuditRequest& setAuditSwitch(string auditSwitch) { DARABONBA_PTR_SET_VALUE(auditSwitch_, auditSwitch) };


    // DBInstanceName Field Functions 
    bool hasDBInstanceName() const { return this->DBInstanceName_ != nullptr;};
    void deleteDBInstanceName() { this->DBInstanceName_ = nullptr;};
    inline string getDBInstanceName() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceName_, "") };
    inline ModifyIntelligentAuditRequest& setDBInstanceName(string DBInstanceName) { DARABONBA_PTR_SET_VALUE(DBInstanceName_, DBInstanceName) };


    // keepOldAudit Field Functions 
    bool hasKeepOldAudit() const { return this->keepOldAudit_ != nullptr;};
    void deleteKeepOldAudit() { this->keepOldAudit_ = nullptr;};
    inline bool getKeepOldAudit() const { DARABONBA_PTR_GET_DEFAULT(keepOldAudit_, false) };
    inline ModifyIntelligentAuditRequest& setKeepOldAudit(bool keepOldAudit) { DARABONBA_PTR_SET_VALUE(keepOldAudit_, keepOldAudit) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyIntelligentAuditRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The retention period of SQL analysis logs, in days. When you enable the feature through the API for the first time, the default value is 7 days. When you modify an existing configuration, omitting this parameter retains the original setting.
    shared_ptr<int32_t> auditRetentionDays_ {};
    // The SQL analysis switch. Valid values:
    // - **enable**: enables SQL analysis.
    // - **disable**: disables SQL analysis.
    // 
    // This parameter is required.
    shared_ptr<string> auditSwitch_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceName_ {};
    // Specifies whether to retain the legacy Simple Log Service (SLS) audit log delivery. If this parameter is omitted, the existing configuration is retained. Default value for first-time enabling: **true**. Valid values:
    // - **true**: retains the legacy SLS audit log delivery.
    // - **false**: does not retain the legacy SLS audit log delivery.
    shared_ptr<bool> keepOldAudit_ {};
    // The region ID. You can call DescribeRegions to query the region ID.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
