// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINTERCEPTIONSUMMARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETINTERCEPTIONSUMMARYREQUEST_HPP_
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
  class GetInterceptionSummaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetInterceptionSummaryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(ExcludeClusterTypes, excludeClusterTypes_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, GetInterceptionSummaryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(ExcludeClusterTypes, excludeClusterTypes_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    GetInterceptionSummaryRequest() = default ;
    GetInterceptionSummaryRequest(const GetInterceptionSummaryRequest &) = default ;
    GetInterceptionSummaryRequest(GetInterceptionSummaryRequest &&) = default ;
    GetInterceptionSummaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetInterceptionSummaryRequest() = default ;
    GetInterceptionSummaryRequest& operator=(const GetInterceptionSummaryRequest &) = default ;
    GetInterceptionSummaryRequest& operator=(GetInterceptionSummaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->excludeClusterTypes_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline GetInterceptionSummaryRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // excludeClusterTypes Field Functions 
    bool hasExcludeClusterTypes() const { return this->excludeClusterTypes_ != nullptr;};
    void deleteExcludeClusterTypes() { this->excludeClusterTypes_ = nullptr;};
    inline const vector<string> & getExcludeClusterTypes() const { DARABONBA_PTR_GET_CONST(excludeClusterTypes_, vector<string>) };
    inline vector<string> getExcludeClusterTypes() { DARABONBA_PTR_GET(excludeClusterTypes_, vector<string>) };
    inline GetInterceptionSummaryRequest& setExcludeClusterTypes(const vector<string> & excludeClusterTypes) { DARABONBA_PTR_SET_VALUE(excludeClusterTypes_, excludeClusterTypes) };
    inline GetInterceptionSummaryRequest& setExcludeClusterTypes(vector<string> && excludeClusterTypes) { DARABONBA_PTR_SET_RVALUE(excludeClusterTypes_, excludeClusterTypes) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetInterceptionSummaryRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The ID of the cluster to query. This parameter applies only to the InterceptionCountInDays response parameter. You can call the [DescribeGroupedContainerInstances](~~DescribeGroupedContainerInstances~~) operation to obtain the cluster ID.
    shared_ptr<string> clusterId_ {};
    // The list of excluded cluster types.
    shared_ptr<vector<string>> excludeClusterTypes_ {};
    // The ID of the member accounts of the resource folder (Alibaba Cloud account). You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
