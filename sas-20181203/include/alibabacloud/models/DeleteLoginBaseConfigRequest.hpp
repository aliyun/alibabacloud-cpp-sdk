// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETELOGINBASECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETELOGINBASECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DeleteLoginBaseConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteLoginBaseConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Target, target_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteLoginBaseConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Target, target_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    DeleteLoginBaseConfigRequest() = default ;
    DeleteLoginBaseConfigRequest(const DeleteLoginBaseConfigRequest &) = default ;
    DeleteLoginBaseConfigRequest(DeleteLoginBaseConfigRequest &&) = default ;
    DeleteLoginBaseConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteLoginBaseConfigRequest() = default ;
    DeleteLoginBaseConfigRequest& operator=(const DeleteLoginBaseConfigRequest &) = default ;
    DeleteLoginBaseConfigRequest& operator=(DeleteLoginBaseConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->target_ == nullptr && this->type_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline DeleteLoginBaseConfigRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DeleteLoginBaseConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // target Field Functions 
    bool hasTarget() const { return this->target_ != nullptr;};
    void deleteTarget() { this->target_ = nullptr;};
    inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
    inline DeleteLoginBaseConfigRequest& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline DeleteLoginBaseConfigRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // Specifies the detailed content of the configuration to delete. Different configuration types correspond to different configuration information. Valid values:
    // - **login_common_ip**: common logon IP address.  
    // Example: {"ip":"10.23.23.23"}
    // - **login_common_time**: common logon time.  
    // Example: {"startTime":"06:00:00","endTime":"16:00:00"}
    // - **login_common_account**: common logon account.  
    // Example: {"account":"test_account_001"}
    // - **login_common_location**: common logon location.  
    // Example: {"location":"Shanghai"}
    // 
    // This parameter is required.
    shared_ptr<string> config_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // >To retrieve this parameter, invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // Specifies the UUID of the server for which you want to delete the configuration.
    // > You can call the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to obtain the UUID of the server.
    shared_ptr<string> target_ {};
    // Specifies the type of the common logon configuration to delete. Valid values:
    // - **login_common_ip**: common logon IP address
    // - **login_common_time**: common logon time
    // - **login_common_account**: common logon account
    // - **login_common_location**: common logon location
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
