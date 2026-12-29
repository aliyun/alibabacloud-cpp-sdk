// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCLUSTERINTERCEPTIONCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCLUSTERINTERCEPTIONCONFIGREQUEST_HPP_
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
  class ListClusterInterceptionConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListClusterInterceptionConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterCNNFStatus, clusterCNNFStatus_);
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(ExcludeClusterTypes, excludeClusterTypes_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ListClusterInterceptionConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterCNNFStatus, clusterCNNFStatus_);
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(ExcludeClusterTypes, excludeClusterTypes_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ListClusterInterceptionConfigRequest() = default ;
    ListClusterInterceptionConfigRequest(const ListClusterInterceptionConfigRequest &) = default ;
    ListClusterInterceptionConfigRequest(ListClusterInterceptionConfigRequest &&) = default ;
    ListClusterInterceptionConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListClusterInterceptionConfigRequest() = default ;
    ListClusterInterceptionConfigRequest& operator=(const ListClusterInterceptionConfigRequest &) = default ;
    ListClusterInterceptionConfigRequest& operator=(ListClusterInterceptionConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterCNNFStatus_ == nullptr
        && this->clusterId_ == nullptr && this->clusterName_ == nullptr && this->currentPage_ == nullptr && this->excludeClusterTypes_ == nullptr && this->pageSize_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // clusterCNNFStatus Field Functions 
    bool hasClusterCNNFStatus() const { return this->clusterCNNFStatus_ != nullptr;};
    void deleteClusterCNNFStatus() { this->clusterCNNFStatus_ = nullptr;};
    inline int32_t getClusterCNNFStatus() const { DARABONBA_PTR_GET_DEFAULT(clusterCNNFStatus_, 0) };
    inline ListClusterInterceptionConfigRequest& setClusterCNNFStatus(int32_t clusterCNNFStatus) { DARABONBA_PTR_SET_VALUE(clusterCNNFStatus_, clusterCNNFStatus) };


    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline ListClusterInterceptionConfigRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // clusterName Field Functions 
    bool hasClusterName() const { return this->clusterName_ != nullptr;};
    void deleteClusterName() { this->clusterName_ = nullptr;};
    inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
    inline ListClusterInterceptionConfigRequest& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListClusterInterceptionConfigRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // excludeClusterTypes Field Functions 
    bool hasExcludeClusterTypes() const { return this->excludeClusterTypes_ != nullptr;};
    void deleteExcludeClusterTypes() { this->excludeClusterTypes_ = nullptr;};
    inline const vector<string> & getExcludeClusterTypes() const { DARABONBA_PTR_GET_CONST(excludeClusterTypes_, vector<string>) };
    inline vector<string> getExcludeClusterTypes() { DARABONBA_PTR_GET(excludeClusterTypes_, vector<string>) };
    inline ListClusterInterceptionConfigRequest& setExcludeClusterTypes(const vector<string> & excludeClusterTypes) { DARABONBA_PTR_SET_VALUE(excludeClusterTypes_, excludeClusterTypes) };
    inline ListClusterInterceptionConfigRequest& setExcludeClusterTypes(vector<string> && excludeClusterTypes) { DARABONBA_PTR_SET_RVALUE(excludeClusterTypes_, excludeClusterTypes) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListClusterInterceptionConfigRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListClusterInterceptionConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The status of the container firewall for the cluster. Valid values:
    // - **-1**: Unknown.
    // - **0**: Abnormal.
    // - **1**: Normal.
    // - **2**: Normal and pending confirmation.
    shared_ptr<int32_t> clusterCNNFStatus_ {};
    // The ID of the container cluster. You can call the [DescribeContainerInstances](~~DescribeContainerInstances~~) operation to obtain the value of this parameter.
    shared_ptr<string> clusterId_ {};
    // The name of the cluster.
    shared_ptr<string> clusterName_ {};
    // The page number of the page to return. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // The list of excluded cluster types.
    shared_ptr<vector<string>> excludeClusterTypes_ {};
    // The maximum number of entries to return on each page during paging for a paged query. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account). You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
