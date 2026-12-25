// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MARKMONITORACCOUNTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MARKMONITORACCOUNTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class MarkMonitorAccountsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MarkMonitorAccountsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountIds, accountIds_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, MarkMonitorAccountsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountIds, accountIds_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    MarkMonitorAccountsRequest() = default ;
    MarkMonitorAccountsRequest(const MarkMonitorAccountsRequest &) = default ;
    MarkMonitorAccountsRequest(MarkMonitorAccountsRequest &&) = default ;
    MarkMonitorAccountsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MarkMonitorAccountsRequest() = default ;
    MarkMonitorAccountsRequest& operator=(const MarkMonitorAccountsRequest &) = default ;
    MarkMonitorAccountsRequest& operator=(MarkMonitorAccountsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountIds_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // accountIds Field Functions 
    bool hasAccountIds() const { return this->accountIds_ != nullptr;};
    void deleteAccountIds() { this->accountIds_ = nullptr;};
    inline string getAccountIds() const { DARABONBA_PTR_GET_DEFAULT(accountIds_, "") };
    inline MarkMonitorAccountsRequest& setAccountIds(string accountIds) { DARABONBA_PTR_SET_VALUE(accountIds_, accountIds) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline MarkMonitorAccountsRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The IDs of the member accounts.
    // 
    // This parameter is required.
    shared_ptr<string> accountIds_ {};
    // The ID of the member accounts (Alibaba Cloud account) in the resource folder.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
