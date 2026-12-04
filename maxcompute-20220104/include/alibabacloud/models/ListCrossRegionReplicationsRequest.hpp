// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCROSSREGIONREPLICATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCROSSREGIONREPLICATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListCrossRegionReplicationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCrossRegionReplicationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_TO_JSON(marker, marker_);
      DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, ListCrossRegionReplicationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_FROM_JSON(marker, marker_);
      DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    ListCrossRegionReplicationsRequest() = default ;
    ListCrossRegionReplicationsRequest(const ListCrossRegionReplicationsRequest &) = default ;
    ListCrossRegionReplicationsRequest(ListCrossRegionReplicationsRequest &&) = default ;
    ListCrossRegionReplicationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCrossRegionReplicationsRequest() = default ;
    ListCrossRegionReplicationsRequest& operator=(const ListCrossRegionReplicationsRequest &) = default ;
    ListCrossRegionReplicationsRequest& operator=(ListCrossRegionReplicationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backupRegion_ == nullptr
        && this->marker_ == nullptr && this->maxItem_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->projectName_ == nullptr
        && this->tenantId_ == nullptr; };
    // backupRegion Field Functions 
    bool hasBackupRegion() const { return this->backupRegion_ != nullptr;};
    void deleteBackupRegion() { this->backupRegion_ = nullptr;};
    inline string getBackupRegion() const { DARABONBA_PTR_GET_DEFAULT(backupRegion_, "") };
    inline ListCrossRegionReplicationsRequest& setBackupRegion(string backupRegion) { DARABONBA_PTR_SET_VALUE(backupRegion_, backupRegion) };


    // marker Field Functions 
    bool hasMarker() const { return this->marker_ != nullptr;};
    void deleteMarker() { this->marker_ = nullptr;};
    inline int64_t getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, 0L) };
    inline ListCrossRegionReplicationsRequest& setMarker(int64_t marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


    // maxItem Field Functions 
    bool hasMaxItem() const { return this->maxItem_ != nullptr;};
    void deleteMaxItem() { this->maxItem_ = nullptr;};
    inline int64_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0L) };
    inline ListCrossRegionReplicationsRequest& setMaxItem(int64_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListCrossRegionReplicationsRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListCrossRegionReplicationsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline ListCrossRegionReplicationsRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListCrossRegionReplicationsRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The ID of the backup region. If this parameter is omitted or left empty, the query scope includes all backup regions that meet the other conditions.
    shared_ptr<string> backupRegion_ {};
    // A legacy compatibility parameter. You can omit this parameter. Passing a value for this parameter does not change the query start point. Use pageNumber to specify the page number.
    shared_ptr<int64_t> marker_ {};
    // A legacy compatibility parameter. You can omit this parameter. Passing a value for this parameter does not change the number of entries per page. Use pageSize to specify the number of entries per page.
    shared_ptr<int64_t> maxItem_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The maximum number of tasks to return per page. Default value: 10. The value must be greater than 0. If the value exceeds 50, it is processed as 50.
    shared_ptr<int64_t> pageSize_ {};
    // The name of the source MaxCompute project. The name is matched exactly. If this parameter is omitted or left empty, the query scope includes all projects that meet the other conditions.
    shared_ptr<string> projectName_ {};
    // The tenant ID, which is used to filter the replication tasks of the tenant. If this parameter is omitted or left empty, the tenant ID corresponding to the current request identity is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
