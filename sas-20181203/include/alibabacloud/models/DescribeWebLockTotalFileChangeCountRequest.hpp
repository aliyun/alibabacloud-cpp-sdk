// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEWEBLOCKTOTALFILECHANGECOUNTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEWEBLOCKTOTALFILECHANGECOUNTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeWebLockTotalFileChangeCountRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeWebLockTotalFileChangeCountRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeWebLockTotalFileChangeCountRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DescribeWebLockTotalFileChangeCountRequest() = default ;
    DescribeWebLockTotalFileChangeCountRequest(const DescribeWebLockTotalFileChangeCountRequest &) = default ;
    DescribeWebLockTotalFileChangeCountRequest(DescribeWebLockTotalFileChangeCountRequest &&) = default ;
    DescribeWebLockTotalFileChangeCountRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeWebLockTotalFileChangeCountRequest() = default ;
    DescribeWebLockTotalFileChangeCountRequest& operator=(const DescribeWebLockTotalFileChangeCountRequest &) = default ;
    DescribeWebLockTotalFileChangeCountRequest& operator=(DescribeWebLockTotalFileChangeCountRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeWebLockTotalFileChangeCountRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The ID of the member accounts in the resource folder. The member accounts are Alibaba Cloud accounts. You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to query this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
