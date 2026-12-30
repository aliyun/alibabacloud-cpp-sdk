// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINSTALLCODEFORUUIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETINSTALLCODEFORUUIDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetInstallCodeForUuidRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetInstallCodeForUuidRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, GetInstallCodeForUuidRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
    };
    GetInstallCodeForUuidRequest() = default ;
    GetInstallCodeForUuidRequest(const GetInstallCodeForUuidRequest &) = default ;
    GetInstallCodeForUuidRequest(GetInstallCodeForUuidRequest &&) = default ;
    GetInstallCodeForUuidRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetInstallCodeForUuidRequest() = default ;
    GetInstallCodeForUuidRequest& operator=(const GetInstallCodeForUuidRequest &) = default ;
    GetInstallCodeForUuidRequest& operator=(GetInstallCodeForUuidRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->uuid_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetInstallCodeForUuidRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline GetInstallCodeForUuidRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // > Invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The UUID of the server for which you want to query the client installation code.
    // 
    // 
    // > Invoke the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to obtain this parameter.
    // 
    // Note: This operation only supports third-party cloud provider assets (assets whose Vendor is not ALIYUN, OUT, or IDC, such as Tencent Cloud, Huawei Cloud, AWS, Azure, and Volcengine). If you pass the UUID of an Alibaba Cloud ECS, on-premises IDC, or OUT asset, the system returns IllegalParameter (HTTP 400, error code -101). You do not need to invoke AddInstallCode to create an installation code in advance. If the asset does not have a valid installation code, the system automatically creates one.
    // 
    // This parameter is required.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
