// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BINDHYBRIDPROXYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BINDHYBRIDPROXYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class BindHybridProxyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BindHybridProxyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(YundunUuids, yundunUuids_);
    };
    friend void from_json(const Darabonba::Json& j, BindHybridProxyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(YundunUuids, yundunUuids_);
    };
    BindHybridProxyRequest() = default ;
    BindHybridProxyRequest(const BindHybridProxyRequest &) = default ;
    BindHybridProxyRequest(BindHybridProxyRequest &&) = default ;
    BindHybridProxyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BindHybridProxyRequest() = default ;
    BindHybridProxyRequest& operator=(const BindHybridProxyRequest &) = default ;
    BindHybridProxyRequest& operator=(BindHybridProxyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterName_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->yundunUuids_ == nullptr; };
    // clusterName Field Functions 
    bool hasClusterName() const { return this->clusterName_ != nullptr;};
    void deleteClusterName() { this->clusterName_ = nullptr;};
    inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
    inline BindHybridProxyRequest& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline BindHybridProxyRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // yundunUuids Field Functions 
    bool hasYundunUuids() const { return this->yundunUuids_ != nullptr;};
    void deleteYundunUuids() { this->yundunUuids_ = nullptr;};
    inline const vector<string> & getYundunUuids() const { DARABONBA_PTR_GET_CONST(yundunUuids_, vector<string>) };
    inline vector<string> getYundunUuids() { DARABONBA_PTR_GET(yundunUuids_, vector<string>) };
    inline BindHybridProxyRequest& setYundunUuids(const vector<string> & yundunUuids) { DARABONBA_PTR_SET_VALUE(yundunUuids_, yundunUuids) };
    inline BindHybridProxyRequest& setYundunUuids(vector<string> && yundunUuids) { DARABONBA_PTR_SET_RVALUE(yundunUuids_, yundunUuids) };


  protected:
    // The name of the proxy cluster.
    // 
    // This parameter is required.
    shared_ptr<string> clusterName_ {};
    // The ID of the member accounts in the resource folder. The member accounts are Alibaba Cloud accounts.
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to query the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The UUIDs of the machines to connect to the proxy.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> yundunUuids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
