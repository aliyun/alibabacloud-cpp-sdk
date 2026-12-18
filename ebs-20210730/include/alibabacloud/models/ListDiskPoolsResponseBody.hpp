// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISKPOOLSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDISKPOOLSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class ListDiskPoolsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDiskPoolsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DiskPools, diskPools_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListDiskPoolsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DiskPools, diskPools_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListDiskPoolsResponseBody() = default ;
    ListDiskPoolsResponseBody(const ListDiskPoolsResponseBody &) = default ;
    ListDiskPoolsResponseBody(ListDiskPoolsResponseBody &&) = default ;
    ListDiskPoolsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDiskPoolsResponseBody() = default ;
    ListDiskPoolsResponseBody& operator=(const ListDiskPoolsResponseBody &) = default ;
    ListDiskPoolsResponseBody& operator=(ListDiskPoolsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DiskPools : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DiskPools& obj) { 
        DARABONBA_PTR_TO_JSON(AliUid, aliUid_);
        DARABONBA_PTR_TO_JSON(AutoResizePolicy, autoResizePolicy_);
        DARABONBA_PTR_TO_JSON(BpsPerGb, bpsPerGb_);
        DARABONBA_PTR_TO_JSON(CapacityGb, capacityGb_);
        DARABONBA_PTR_TO_JSON(CreateAt, createAt_);
        DARABONBA_PTR_TO_JSON(DeleteAt, deleteAt_);
        DARABONBA_PTR_TO_JSON(DeviceCreatedCount, deviceCreatedCount_);
        DARABONBA_PTR_TO_JSON(DeviceCreatedSizeGb, deviceCreatedSizeGb_);
        DARABONBA_PTR_TO_JSON(DeviceUsedSizeBytes, deviceUsedSizeBytes_);
        DARABONBA_PTR_TO_JSON(DiskCategory, diskCategory_);
        DARABONBA_PTR_TO_JSON(DiskPoolId, diskPoolId_);
        DARABONBA_PTR_TO_JSON(DiskPoolName, diskPoolName_);
        DARABONBA_PTR_TO_JSON(EnableAutoExpand, enableAutoExpand_);
        DARABONBA_PTR_TO_JSON(EnableAutoShrink, enableAutoShrink_);
        DARABONBA_PTR_TO_JSON(LastResizeAt, lastResizeAt_);
        DARABONBA_PTR_TO_JSON(ModifyAt, modifyAt_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(TypeChangedAt, typeChangedAt_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, DiskPools& obj) { 
        DARABONBA_PTR_FROM_JSON(AliUid, aliUid_);
        DARABONBA_PTR_FROM_JSON(AutoResizePolicy, autoResizePolicy_);
        DARABONBA_PTR_FROM_JSON(BpsPerGb, bpsPerGb_);
        DARABONBA_PTR_FROM_JSON(CapacityGb, capacityGb_);
        DARABONBA_PTR_FROM_JSON(CreateAt, createAt_);
        DARABONBA_PTR_FROM_JSON(DeleteAt, deleteAt_);
        DARABONBA_PTR_FROM_JSON(DeviceCreatedCount, deviceCreatedCount_);
        DARABONBA_PTR_FROM_JSON(DeviceCreatedSizeGb, deviceCreatedSizeGb_);
        DARABONBA_PTR_FROM_JSON(DeviceUsedSizeBytes, deviceUsedSizeBytes_);
        DARABONBA_PTR_FROM_JSON(DiskCategory, diskCategory_);
        DARABONBA_PTR_FROM_JSON(DiskPoolId, diskPoolId_);
        DARABONBA_PTR_FROM_JSON(DiskPoolName, diskPoolName_);
        DARABONBA_PTR_FROM_JSON(EnableAutoExpand, enableAutoExpand_);
        DARABONBA_PTR_FROM_JSON(EnableAutoShrink, enableAutoShrink_);
        DARABONBA_PTR_FROM_JSON(LastResizeAt, lastResizeAt_);
        DARABONBA_PTR_FROM_JSON(ModifyAt, modifyAt_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(TypeChangedAt, typeChangedAt_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      DiskPools() = default ;
      DiskPools(const DiskPools &) = default ;
      DiskPools(DiskPools &&) = default ;
      DiskPools(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DiskPools() = default ;
      DiskPools& operator=(const DiskPools &) = default ;
      DiskPools& operator=(DiskPools &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->aliUid_ == nullptr
        && this->autoResizePolicy_ == nullptr && this->bpsPerGb_ == nullptr && this->capacityGb_ == nullptr && this->createAt_ == nullptr && this->deleteAt_ == nullptr
        && this->deviceCreatedCount_ == nullptr && this->deviceCreatedSizeGb_ == nullptr && this->deviceUsedSizeBytes_ == nullptr && this->diskCategory_ == nullptr && this->diskPoolId_ == nullptr
        && this->diskPoolName_ == nullptr && this->enableAutoExpand_ == nullptr && this->enableAutoShrink_ == nullptr && this->lastResizeAt_ == nullptr && this->modifyAt_ == nullptr
        && this->regionId_ == nullptr && this->status_ == nullptr && this->type_ == nullptr && this->typeChangedAt_ == nullptr && this->zoneId_ == nullptr; };
      // aliUid Field Functions 
      bool hasAliUid() const { return this->aliUid_ != nullptr;};
      void deleteAliUid() { this->aliUid_ = nullptr;};
      inline string getAliUid() const { DARABONBA_PTR_GET_DEFAULT(aliUid_, "") };
      inline DiskPools& setAliUid(string aliUid) { DARABONBA_PTR_SET_VALUE(aliUid_, aliUid) };


      // autoResizePolicy Field Functions 
      bool hasAutoResizePolicy() const { return this->autoResizePolicy_ != nullptr;};
      void deleteAutoResizePolicy() { this->autoResizePolicy_ = nullptr;};
      inline string getAutoResizePolicy() const { DARABONBA_PTR_GET_DEFAULT(autoResizePolicy_, "") };
      inline DiskPools& setAutoResizePolicy(string autoResizePolicy) { DARABONBA_PTR_SET_VALUE(autoResizePolicy_, autoResizePolicy) };


      // bpsPerGb Field Functions 
      bool hasBpsPerGb() const { return this->bpsPerGb_ != nullptr;};
      void deleteBpsPerGb() { this->bpsPerGb_ = nullptr;};
      inline double getBpsPerGb() const { DARABONBA_PTR_GET_DEFAULT(bpsPerGb_, 0.0) };
      inline DiskPools& setBpsPerGb(double bpsPerGb) { DARABONBA_PTR_SET_VALUE(bpsPerGb_, bpsPerGb) };


      // capacityGb Field Functions 
      bool hasCapacityGb() const { return this->capacityGb_ != nullptr;};
      void deleteCapacityGb() { this->capacityGb_ = nullptr;};
      inline int64_t getCapacityGb() const { DARABONBA_PTR_GET_DEFAULT(capacityGb_, 0L) };
      inline DiskPools& setCapacityGb(int64_t capacityGb) { DARABONBA_PTR_SET_VALUE(capacityGb_, capacityGb) };


      // createAt Field Functions 
      bool hasCreateAt() const { return this->createAt_ != nullptr;};
      void deleteCreateAt() { this->createAt_ = nullptr;};
      inline int64_t getCreateAt() const { DARABONBA_PTR_GET_DEFAULT(createAt_, 0L) };
      inline DiskPools& setCreateAt(int64_t createAt) { DARABONBA_PTR_SET_VALUE(createAt_, createAt) };


      // deleteAt Field Functions 
      bool hasDeleteAt() const { return this->deleteAt_ != nullptr;};
      void deleteDeleteAt() { this->deleteAt_ = nullptr;};
      inline int64_t getDeleteAt() const { DARABONBA_PTR_GET_DEFAULT(deleteAt_, 0L) };
      inline DiskPools& setDeleteAt(int64_t deleteAt) { DARABONBA_PTR_SET_VALUE(deleteAt_, deleteAt) };


      // deviceCreatedCount Field Functions 
      bool hasDeviceCreatedCount() const { return this->deviceCreatedCount_ != nullptr;};
      void deleteDeviceCreatedCount() { this->deviceCreatedCount_ = nullptr;};
      inline int64_t getDeviceCreatedCount() const { DARABONBA_PTR_GET_DEFAULT(deviceCreatedCount_, 0L) };
      inline DiskPools& setDeviceCreatedCount(int64_t deviceCreatedCount) { DARABONBA_PTR_SET_VALUE(deviceCreatedCount_, deviceCreatedCount) };


      // deviceCreatedSizeGb Field Functions 
      bool hasDeviceCreatedSizeGb() const { return this->deviceCreatedSizeGb_ != nullptr;};
      void deleteDeviceCreatedSizeGb() { this->deviceCreatedSizeGb_ = nullptr;};
      inline int64_t getDeviceCreatedSizeGb() const { DARABONBA_PTR_GET_DEFAULT(deviceCreatedSizeGb_, 0L) };
      inline DiskPools& setDeviceCreatedSizeGb(int64_t deviceCreatedSizeGb) { DARABONBA_PTR_SET_VALUE(deviceCreatedSizeGb_, deviceCreatedSizeGb) };


      // deviceUsedSizeBytes Field Functions 
      bool hasDeviceUsedSizeBytes() const { return this->deviceUsedSizeBytes_ != nullptr;};
      void deleteDeviceUsedSizeBytes() { this->deviceUsedSizeBytes_ = nullptr;};
      inline int64_t getDeviceUsedSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(deviceUsedSizeBytes_, 0L) };
      inline DiskPools& setDeviceUsedSizeBytes(int64_t deviceUsedSizeBytes) { DARABONBA_PTR_SET_VALUE(deviceUsedSizeBytes_, deviceUsedSizeBytes) };


      // diskCategory Field Functions 
      bool hasDiskCategory() const { return this->diskCategory_ != nullptr;};
      void deleteDiskCategory() { this->diskCategory_ = nullptr;};
      inline string getDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(diskCategory_, "") };
      inline DiskPools& setDiskCategory(string diskCategory) { DARABONBA_PTR_SET_VALUE(diskCategory_, diskCategory) };


      // diskPoolId Field Functions 
      bool hasDiskPoolId() const { return this->diskPoolId_ != nullptr;};
      void deleteDiskPoolId() { this->diskPoolId_ = nullptr;};
      inline string getDiskPoolId() const { DARABONBA_PTR_GET_DEFAULT(diskPoolId_, "") };
      inline DiskPools& setDiskPoolId(string diskPoolId) { DARABONBA_PTR_SET_VALUE(diskPoolId_, diskPoolId) };


      // diskPoolName Field Functions 
      bool hasDiskPoolName() const { return this->diskPoolName_ != nullptr;};
      void deleteDiskPoolName() { this->diskPoolName_ = nullptr;};
      inline string getDiskPoolName() const { DARABONBA_PTR_GET_DEFAULT(diskPoolName_, "") };
      inline DiskPools& setDiskPoolName(string diskPoolName) { DARABONBA_PTR_SET_VALUE(diskPoolName_, diskPoolName) };


      // enableAutoExpand Field Functions 
      bool hasEnableAutoExpand() const { return this->enableAutoExpand_ != nullptr;};
      void deleteEnableAutoExpand() { this->enableAutoExpand_ = nullptr;};
      inline bool getEnableAutoExpand() const { DARABONBA_PTR_GET_DEFAULT(enableAutoExpand_, false) };
      inline DiskPools& setEnableAutoExpand(bool enableAutoExpand) { DARABONBA_PTR_SET_VALUE(enableAutoExpand_, enableAutoExpand) };


      // enableAutoShrink Field Functions 
      bool hasEnableAutoShrink() const { return this->enableAutoShrink_ != nullptr;};
      void deleteEnableAutoShrink() { this->enableAutoShrink_ = nullptr;};
      inline bool getEnableAutoShrink() const { DARABONBA_PTR_GET_DEFAULT(enableAutoShrink_, false) };
      inline DiskPools& setEnableAutoShrink(bool enableAutoShrink) { DARABONBA_PTR_SET_VALUE(enableAutoShrink_, enableAutoShrink) };


      // lastResizeAt Field Functions 
      bool hasLastResizeAt() const { return this->lastResizeAt_ != nullptr;};
      void deleteLastResizeAt() { this->lastResizeAt_ = nullptr;};
      inline int64_t getLastResizeAt() const { DARABONBA_PTR_GET_DEFAULT(lastResizeAt_, 0L) };
      inline DiskPools& setLastResizeAt(int64_t lastResizeAt) { DARABONBA_PTR_SET_VALUE(lastResizeAt_, lastResizeAt) };


      // modifyAt Field Functions 
      bool hasModifyAt() const { return this->modifyAt_ != nullptr;};
      void deleteModifyAt() { this->modifyAt_ = nullptr;};
      inline int64_t getModifyAt() const { DARABONBA_PTR_GET_DEFAULT(modifyAt_, 0L) };
      inline DiskPools& setModifyAt(int64_t modifyAt) { DARABONBA_PTR_SET_VALUE(modifyAt_, modifyAt) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline DiskPools& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline DiskPools& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline DiskPools& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // typeChangedAt Field Functions 
      bool hasTypeChangedAt() const { return this->typeChangedAt_ != nullptr;};
      void deleteTypeChangedAt() { this->typeChangedAt_ = nullptr;};
      inline int64_t getTypeChangedAt() const { DARABONBA_PTR_GET_DEFAULT(typeChangedAt_, 0L) };
      inline DiskPools& setTypeChangedAt(int64_t typeChangedAt) { DARABONBA_PTR_SET_VALUE(typeChangedAt_, typeChangedAt) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline DiskPools& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The Alibaba Cloud account ID.
      shared_ptr<string> aliUid_ {};
      // The automatic expansion policy.
      shared_ptr<string> autoResizePolicy_ {};
      // The performance density, which is the throughput provisioned per GiB.
      shared_ptr<double> bpsPerGb_ {};
      // The capacity of the DiskPool in GiB.
      shared_ptr<int64_t> capacityGb_ {};
      // The creation timestamp.
      shared_ptr<int64_t> createAt_ {};
      // The release timestamp.
      shared_ptr<int64_t> deleteAt_ {};
      // The number of created cloud disks.
      shared_ptr<int64_t> deviceCreatedCount_ {};
      // The total capacity of the created cloud disks.
      shared_ptr<int64_t> deviceCreatedSizeGb_ {};
      // Currently unused.
      shared_ptr<int64_t> deviceUsedSizeBytes_ {};
      // The cloud disk category. Valid values:
      // 
      // cloud_agentic_disk: Agentic Disk.
      shared_ptr<string> diskCategory_ {};
      // The ID of the DiskPool instance.
      shared_ptr<string> diskPoolId_ {};
      // The name of the DiskPool.
      shared_ptr<string> diskPoolName_ {};
      // Specifies whether to enable automatic capacity expansion. Default value: true.
      shared_ptr<bool> enableAutoExpand_ {};
      // Specifies whether to enable automatic scale-in for the cluster. Default value: false. This parameter cannot be modified.
      shared_ptr<bool> enableAutoShrink_ {};
      // The timestamp of the last expansion.
      shared_ptr<int64_t> lastResizeAt_ {};
      // The modification timestamp.
      shared_ptr<int64_t> modifyAt_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The status of the DiskPool.
      shared_ptr<string> status_ {};
      // The DiskPool type. Valid values:
      // 
      // Standard: Basic. Default value: Standard.
      shared_ptr<string> type_ {};
      // The timestamp of the type change.
      shared_ptr<int64_t> typeChangedAt_ {};
      // The zone ID.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->diskPools_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->totalCount_ == nullptr; };
    // diskPools Field Functions 
    bool hasDiskPools() const { return this->diskPools_ != nullptr;};
    void deleteDiskPools() { this->diskPools_ = nullptr;};
    inline const vector<ListDiskPoolsResponseBody::DiskPools> & getDiskPools() const { DARABONBA_PTR_GET_CONST(diskPools_, vector<ListDiskPoolsResponseBody::DiskPools>) };
    inline vector<ListDiskPoolsResponseBody::DiskPools> getDiskPools() { DARABONBA_PTR_GET(diskPools_, vector<ListDiskPoolsResponseBody::DiskPools>) };
    inline ListDiskPoolsResponseBody& setDiskPools(const vector<ListDiskPoolsResponseBody::DiskPools> & diskPools) { DARABONBA_PTR_SET_VALUE(diskPools_, diskPools) };
    inline ListDiskPoolsResponseBody& setDiskPools(vector<ListDiskPoolsResponseBody::DiskPools> && diskPools) { DARABONBA_PTR_SET_RVALUE(diskPools_, diskPools) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDiskPoolsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDiskPoolsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListDiskPoolsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListDiskPoolsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDiskPoolsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListDiskPoolsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of DiskPool instances.
    shared_ptr<vector<ListDiskPoolsResponseBody::DiskPools>> diskPools_ {};
    // The maximum number of results returned for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The query token. The value is the NextToken value returned by the previous API call.
    shared_ptr<string> nextToken_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID. This ID is returned regardless of whether the API call is successful.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
