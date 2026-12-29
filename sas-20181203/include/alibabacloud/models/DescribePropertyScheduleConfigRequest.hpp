// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROPERTYSCHEDULECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROPERTYSCHEDULECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribePropertyScheduleConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribePropertyScheduleConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, DescribePropertyScheduleConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    DescribePropertyScheduleConfigRequest() = default ;
    DescribePropertyScheduleConfigRequest(const DescribePropertyScheduleConfigRequest &) = default ;
    DescribePropertyScheduleConfigRequest(DescribePropertyScheduleConfigRequest &&) = default ;
    DescribePropertyScheduleConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribePropertyScheduleConfigRequest() = default ;
    DescribePropertyScheduleConfigRequest& operator=(const DescribePropertyScheduleConfigRequest &) = default ;
    DescribePropertyScheduleConfigRequest& operator=(DescribePropertyScheduleConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->type_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribePropertyScheduleConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline DescribePropertyScheduleConfigRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The ID of the member accounts in the resource folder. The ID is an Alibaba Cloud account ID.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The type of Asset Fingerprints for the automatic collection frequency. Valid values:
    // 
    // - **scheduler_port_period**: listening ports
    // - **scheduler_process_period**: running processes
    // - **scheduler_account_period**: account assets
    // - **scheduler_software_period**: software assets
    // - **scheduler_cron_period**: scheduled tasks
    // - **scheduler_sca_period**: middleware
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
