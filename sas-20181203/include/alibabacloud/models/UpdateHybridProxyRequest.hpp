// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEHYBRIDPROXYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEHYBRIDPROXYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateHybridProxyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateHybridProxyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ProxyUuid, proxyUuid_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateHybridProxyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ProxyUuid, proxyUuid_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    UpdateHybridProxyRequest() = default ;
    UpdateHybridProxyRequest(const UpdateHybridProxyRequest &) = default ;
    UpdateHybridProxyRequest(UpdateHybridProxyRequest &&) = default ;
    UpdateHybridProxyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateHybridProxyRequest() = default ;
    UpdateHybridProxyRequest& operator=(const UpdateHybridProxyRequest &) = default ;
    UpdateHybridProxyRequest& operator=(UpdateHybridProxyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->proxyUuid_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // proxyUuid Field Functions 
    bool hasProxyUuid() const { return this->proxyUuid_ != nullptr;};
    void deleteProxyUuid() { this->proxyUuid_ = nullptr;};
    inline string getProxyUuid() const { DARABONBA_PTR_GET_DEFAULT(proxyUuid_, "") };
    inline UpdateHybridProxyRequest& setProxyUuid(string proxyUuid) { DARABONBA_PTR_SET_VALUE(proxyUuid_, proxyUuid) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UpdateHybridProxyRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The UUID of the proxy client.
    // 
    // This parameter is required.
    shared_ptr<string> proxyUuid_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account). You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
