// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYPROPERTYSCHEDULECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYPROPERTYSCHEDULECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyPropertyScheduleConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyPropertyScheduleConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(ScheduleTime, scheduleTime_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyPropertyScheduleConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(ScheduleTime, scheduleTime_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    ModifyPropertyScheduleConfigRequest() = default ;
    ModifyPropertyScheduleConfigRequest(const ModifyPropertyScheduleConfigRequest &) = default ;
    ModifyPropertyScheduleConfigRequest(ModifyPropertyScheduleConfigRequest &&) = default ;
    ModifyPropertyScheduleConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyPropertyScheduleConfigRequest() = default ;
    ModifyPropertyScheduleConfigRequest& operator=(const ModifyPropertyScheduleConfigRequest &) = default ;
    ModifyPropertyScheduleConfigRequest& operator=(ModifyPropertyScheduleConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->scheduleTime_ == nullptr && this->type_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyPropertyScheduleConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // scheduleTime Field Functions 
    bool hasScheduleTime() const { return this->scheduleTime_ != nullptr;};
    void deleteScheduleTime() { this->scheduleTime_ = nullptr;};
    inline string getScheduleTime() const { DARABONBA_PTR_GET_DEFAULT(scheduleTime_, "") };
    inline ModifyPropertyScheduleConfigRequest& setScheduleTime(string scheduleTime) { DARABONBA_PTR_SET_VALUE(scheduleTime_, scheduleTime) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ModifyPropertyScheduleConfigRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The ID of the resource folder member accounts (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The collection frequency of Asset Fingerprints. Valid values:
    // 
    // - **0**: disabled. No periodic automatic collection of Asset Fingerprints is performed.
    // - **1**: collected once every hour
    // - **3**: collected once every 3 hours
    // - **12**: collected once every 12 hours
    // - **24**: collected once a day
    // - **168**: collected once every 7 days
    // 
    // This parameter is required.
    shared_ptr<string> scheduleTime_ {};
    // The type of Asset Fingerprints for which the automatic collection frequency is to be modified. Valid values:
    // 
    // - **scheduler_port_period**: listening ports
    // - **scheduler_process_period**: running processes
    // - **scheduler_account_period**: account assets
    // - **scheduler_software_period**: software assets
    // - **scheduler_cron_period**: scheduled tasks
    // - **scheduler_sca_period**: middleware, databases, and web services
    // - **scheduler_autorun_period**: startup items
    // - **scheduler_lkm_period**: kernel modules
    // - **scheduler_sca_proxy_period**: web sites
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
