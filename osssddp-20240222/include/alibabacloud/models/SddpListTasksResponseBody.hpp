// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPLISTTASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPLISTTASKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpListTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpListTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, SddpListTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    SddpListTasksResponseBody() = default ;
    SddpListTasksResponseBody(const SddpListTasksResponseBody &) = default ;
    SddpListTasksResponseBody(SddpListTasksResponseBody &&) = default ;
    SddpListTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpListTasksResponseBody() = default ;
    SddpListTasksResponseBody& operator=(const SddpListTasksResponseBody &) = default ;
    SddpListTasksResponseBody& operator=(SddpListTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(IncrementScan, incrementScan_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(InstantlyScan, instantlyScan_);
        DARABONBA_PTR_TO_JSON(LastEndTime, lastEndTime_);
        DARABONBA_PTR_TO_JSON(LastFinishTime, lastFinishTime_);
        DARABONBA_PTR_TO_JSON(LastStartTime, lastStartTime_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(ScanPeriodConfig, scanPeriodConfig_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UnStructIdentifyRange, unStructIdentifyRange_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(IncrementScan, incrementScan_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(InstantlyScan, instantlyScan_);
        DARABONBA_PTR_FROM_JSON(LastEndTime, lastEndTime_);
        DARABONBA_PTR_FROM_JSON(LastFinishTime, lastFinishTime_);
        DARABONBA_PTR_FROM_JSON(LastStartTime, lastStartTime_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(ScanPeriodConfig, scanPeriodConfig_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UnStructIdentifyRange, unStructIdentifyRange_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->gmtCreate_ == nullptr
        && this->id_ == nullptr && this->incrementScan_ == nullptr && this->instanceId_ == nullptr && this->instantlyScan_ == nullptr && this->lastEndTime_ == nullptr
        && this->lastFinishTime_ == nullptr && this->lastStartTime_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr && this->scanPeriodConfig_ == nullptr
        && this->status_ == nullptr && this->unStructIdentifyRange_ == nullptr; };
      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Items& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Items& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // incrementScan Field Functions 
      bool hasIncrementScan() const { return this->incrementScan_ != nullptr;};
      void deleteIncrementScan() { this->incrementScan_ = nullptr;};
      inline bool getIncrementScan() const { DARABONBA_PTR_GET_DEFAULT(incrementScan_, false) };
      inline Items& setIncrementScan(bool incrementScan) { DARABONBA_PTR_SET_VALUE(incrementScan_, incrementScan) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Items& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instantlyScan Field Functions 
      bool hasInstantlyScan() const { return this->instantlyScan_ != nullptr;};
      void deleteInstantlyScan() { this->instantlyScan_ = nullptr;};
      inline bool getInstantlyScan() const { DARABONBA_PTR_GET_DEFAULT(instantlyScan_, false) };
      inline Items& setInstantlyScan(bool instantlyScan) { DARABONBA_PTR_SET_VALUE(instantlyScan_, instantlyScan) };


      // lastEndTime Field Functions 
      bool hasLastEndTime() const { return this->lastEndTime_ != nullptr;};
      void deleteLastEndTime() { this->lastEndTime_ = nullptr;};
      inline int64_t getLastEndTime() const { DARABONBA_PTR_GET_DEFAULT(lastEndTime_, 0L) };
      inline Items& setLastEndTime(int64_t lastEndTime) { DARABONBA_PTR_SET_VALUE(lastEndTime_, lastEndTime) };


      // lastFinishTime Field Functions 
      bool hasLastFinishTime() const { return this->lastFinishTime_ != nullptr;};
      void deleteLastFinishTime() { this->lastFinishTime_ = nullptr;};
      inline int64_t getLastFinishTime() const { DARABONBA_PTR_GET_DEFAULT(lastFinishTime_, 0L) };
      inline Items& setLastFinishTime(int64_t lastFinishTime) { DARABONBA_PTR_SET_VALUE(lastFinishTime_, lastFinishTime) };


      // lastStartTime Field Functions 
      bool hasLastStartTime() const { return this->lastStartTime_ != nullptr;};
      void deleteLastStartTime() { this->lastStartTime_ = nullptr;};
      inline int64_t getLastStartTime() const { DARABONBA_PTR_GET_DEFAULT(lastStartTime_, 0L) };
      inline Items& setLastStartTime(int64_t lastStartTime) { DARABONBA_PTR_SET_VALUE(lastStartTime_, lastStartTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Items& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // scanPeriodConfig Field Functions 
      bool hasScanPeriodConfig() const { return this->scanPeriodConfig_ != nullptr;};
      void deleteScanPeriodConfig() { this->scanPeriodConfig_ = nullptr;};
      inline string getScanPeriodConfig() const { DARABONBA_PTR_GET_DEFAULT(scanPeriodConfig_, "") };
      inline Items& setScanPeriodConfig(string scanPeriodConfig) { DARABONBA_PTR_SET_VALUE(scanPeriodConfig_, scanPeriodConfig) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline Items& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // unStructIdentifyRange Field Functions 
      bool hasUnStructIdentifyRange() const { return this->unStructIdentifyRange_ != nullptr;};
      void deleteUnStructIdentifyRange() { this->unStructIdentifyRange_ = nullptr;};
      inline string getUnStructIdentifyRange() const { DARABONBA_PTR_GET_DEFAULT(unStructIdentifyRange_, "") };
      inline Items& setUnStructIdentifyRange(string unStructIdentifyRange) { DARABONBA_PTR_SET_VALUE(unStructIdentifyRange_, unStructIdentifyRange) };


    protected:
      // The time when the task was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtCreate_ {};
      // The ID of the identification task.
      shared_ptr<int64_t> id_ {};
      // Indicates whether incremental scan is enabled for the task. Valid values:
      // - true: Enabled.
      // - false: Disabled.
      shared_ptr<bool> incrementScan_ {};
      // The ID of the data asset instance. This operation returns the name of the bucket that corresponds to the task.
      shared_ptr<string> instanceId_ {};
      // The saved immediate scan option. A value of true indicates that immediate scheduling is required when the configuration is saved.
      shared_ptr<bool> instantlyScan_ {};
      // The end time of the last run. The value is a UNIX timestamp in milliseconds. This parameter is empty if the end time is not recorded.
      shared_ptr<int64_t> lastEndTime_ {};
      // The completion time of the last run, which corresponds to LastEndTime. The value is a UNIX timestamp in milliseconds. This parameter is empty if the end time is not recorded.
      shared_ptr<int64_t> lastFinishTime_ {};
      // The start time of the last run. The value is a UNIX timestamp in milliseconds. This parameter is empty if no run records exist.
      shared_ptr<int64_t> lastStartTime_ {};
      // The name of the identification task, which is the bucket name.
      shared_ptr<string> name_ {};
      // The ID of the OSS region.
      shared_ptr<string> regionId_ {};
      // The saved periodic scheduling configuration, returned as a JSON string. After parsing, intervalType is a string and can be EveryDay (daily), EveryWeek (weekly), or EveryMonth (monthly). runHour and runMinute are integers. intervalDate is the day value within the period, ranging from 1 to 7 for weekly and 1 to 28 for monthly. For complete rules, see ScanPeriodConfig in SddpCreateTask.
      // 
      // ```json
      // {
      //   "intervalType": "EveryWeek",
      //   "intervalDate": "1",
      //   "runHour": 2,
      //   "runMinute": 0
      // }
      // ```
      shared_ptr<string> scanPeriodConfig_ {};
      // The scheduling status of the identification task. Valid values:
      // - 1: Enabled. Periodic scheduling is allowed.
      // - 2: Paused. Subsequent periodic tasks are not generated during the pause period.
      // You can modify the status by calling SddpUpdateTaskStatus.
      shared_ptr<int32_t> status_ {};
      // The saved scan scope, returned as a JSON string. After parsing, type is an integer. 0 indicates the entire bucket, and 1 indicates filtering by condition. bucketList is a string array. include and exclude are optional objects that contain the string keys path, prefix, and fileType. sampleRate and depth are optional integers. instantlyScan and incrementScan are booleans that record the immediate scan and incremental scan settings saved when the task is created or updated. For complete rules, see UnStructIdentifyRange in SddpCreateTask.
      // 
      // ```json
      // {
      //   "type": 1,
      //   "bucketList": [
      //     "example-archive"
      //   ],
      //   "include": {
      //     "path": "reports",
      //     "fileType": ".pdf,.csv"
      //   },
      //   "exclude": {
      //     "path": "reports/archive"
      //   },
      //   "sampleRate": 100,
      //   "depth": 3,
      //   "instantlyScan": false,
      //   "incrementScan": true
      // }
      // ```
      shared_ptr<string> unStructIdentifyRange_ {};
    };

    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->items_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline SddpListTasksResponseBody& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<SddpListTasksResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<SddpListTasksResponseBody::Items>) };
    inline vector<SddpListTasksResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<SddpListTasksResponseBody::Items>) };
    inline SddpListTasksResponseBody& setItems(const vector<SddpListTasksResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline SddpListTasksResponseBody& setItems(vector<SddpListTasksResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline SddpListTasksResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpListTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline SddpListTasksResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The current page number.
    shared_ptr<int32_t> currentPage_ {};
    // The list of OSS identification tasks on the current page.
    shared_ptr<vector<SddpListTasksResponseBody::Items>> items_ {};
    // The number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The unique identifier of the request. You can use this ID to query call records.
    shared_ptr<string> requestId_ {};
    // The total number of entries that meet the query conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
