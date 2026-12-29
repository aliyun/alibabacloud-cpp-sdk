// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETOPAPLUGINSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETOPAPLUGINSTATUSREQUEST_HPP_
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
  class GetOpaPluginStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOpaPluginStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterIds, clusterIds_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, GetOpaPluginStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterIds, clusterIds_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    GetOpaPluginStatusRequest() = default ;
    GetOpaPluginStatusRequest(const GetOpaPluginStatusRequest &) = default ;
    GetOpaPluginStatusRequest(GetOpaPluginStatusRequest &&) = default ;
    GetOpaPluginStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOpaPluginStatusRequest() = default ;
    GetOpaPluginStatusRequest& operator=(const GetOpaPluginStatusRequest &) = default ;
    GetOpaPluginStatusRequest& operator=(GetOpaPluginStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterIds_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // clusterIds Field Functions 
    bool hasClusterIds() const { return this->clusterIds_ != nullptr;};
    void deleteClusterIds() { this->clusterIds_ = nullptr;};
    inline const vector<string> & getClusterIds() const { DARABONBA_PTR_GET_CONST(clusterIds_, vector<string>) };
    inline vector<string> getClusterIds() { DARABONBA_PTR_GET(clusterIds_, vector<string>) };
    inline GetOpaPluginStatusRequest& setClusterIds(const vector<string> & clusterIds) { DARABONBA_PTR_SET_VALUE(clusterIds_, clusterIds) };
    inline GetOpaPluginStatusRequest& setClusterIds(vector<string> && clusterIds) { DARABONBA_PTR_SET_RVALUE(clusterIds_, clusterIds) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetOpaPluginStatusRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The list of cluster IDs. You can call the [DescribeGroupedContainerInstances](~~DescribeGroupedContainerInstances~~) operation to query the value.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> clusterIds_ {};
    // The ID of the member accounts (Alibaba Cloud account) in the resource folder. You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain the parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
