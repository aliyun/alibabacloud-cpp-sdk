// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPGETTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPGETTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpGetTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpGetTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TaskDetail, taskDetail_);
    };
    friend void from_json(const Darabonba::Json& j, SddpGetTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TaskDetail, taskDetail_);
    };
    SddpGetTaskResponseBody() = default ;
    SddpGetTaskResponseBody(const SddpGetTaskResponseBody &) = default ;
    SddpGetTaskResponseBody(SddpGetTaskResponseBody &&) = default ;
    SddpGetTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpGetTaskResponseBody() = default ;
    SddpGetTaskResponseBody& operator=(const SddpGetTaskResponseBody &) = default ;
    SddpGetTaskResponseBody& operator=(SddpGetTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TaskDetail : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TaskDetail& obj) { 
        DARABONBA_PTR_TO_JSON(Concurrency, concurrency_);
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
      friend void from_json(const Darabonba::Json& j, TaskDetail& obj) { 
        DARABONBA_PTR_FROM_JSON(Concurrency, concurrency_);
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
      TaskDetail() = default ;
      TaskDetail(const TaskDetail &) = default ;
      TaskDetail(TaskDetail &&) = default ;
      TaskDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TaskDetail() = default ;
      TaskDetail& operator=(const TaskDetail &) = default ;
      TaskDetail& operator=(TaskDetail &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->concurrency_ == nullptr
        && this->gmtCreate_ == nullptr && this->id_ == nullptr && this->incrementScan_ == nullptr && this->instanceId_ == nullptr && this->instantlyScan_ == nullptr
        && this->lastEndTime_ == nullptr && this->lastFinishTime_ == nullptr && this->lastStartTime_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr
        && this->scanPeriodConfig_ == nullptr && this->status_ == nullptr && this->unStructIdentifyRange_ == nullptr; };
      // concurrency Field Functions 
      bool hasConcurrency() const { return this->concurrency_ != nullptr;};
      void deleteConcurrency() { this->concurrency_ = nullptr;};
      inline int32_t getConcurrency() const { DARABONBA_PTR_GET_DEFAULT(concurrency_, 0) };
      inline TaskDetail& setConcurrency(int32_t concurrency) { DARABONBA_PTR_SET_VALUE(concurrency_, concurrency) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline TaskDetail& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline TaskDetail& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // incrementScan Field Functions 
      bool hasIncrementScan() const { return this->incrementScan_ != nullptr;};
      void deleteIncrementScan() { this->incrementScan_ = nullptr;};
      inline bool getIncrementScan() const { DARABONBA_PTR_GET_DEFAULT(incrementScan_, false) };
      inline TaskDetail& setIncrementScan(bool incrementScan) { DARABONBA_PTR_SET_VALUE(incrementScan_, incrementScan) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline TaskDetail& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instantlyScan Field Functions 
      bool hasInstantlyScan() const { return this->instantlyScan_ != nullptr;};
      void deleteInstantlyScan() { this->instantlyScan_ = nullptr;};
      inline bool getInstantlyScan() const { DARABONBA_PTR_GET_DEFAULT(instantlyScan_, false) };
      inline TaskDetail& setInstantlyScan(bool instantlyScan) { DARABONBA_PTR_SET_VALUE(instantlyScan_, instantlyScan) };


      // lastEndTime Field Functions 
      bool hasLastEndTime() const { return this->lastEndTime_ != nullptr;};
      void deleteLastEndTime() { this->lastEndTime_ = nullptr;};
      inline int64_t getLastEndTime() const { DARABONBA_PTR_GET_DEFAULT(lastEndTime_, 0L) };
      inline TaskDetail& setLastEndTime(int64_t lastEndTime) { DARABONBA_PTR_SET_VALUE(lastEndTime_, lastEndTime) };


      // lastFinishTime Field Functions 
      bool hasLastFinishTime() const { return this->lastFinishTime_ != nullptr;};
      void deleteLastFinishTime() { this->lastFinishTime_ = nullptr;};
      inline int64_t getLastFinishTime() const { DARABONBA_PTR_GET_DEFAULT(lastFinishTime_, 0L) };
      inline TaskDetail& setLastFinishTime(int64_t lastFinishTime) { DARABONBA_PTR_SET_VALUE(lastFinishTime_, lastFinishTime) };


      // lastStartTime Field Functions 
      bool hasLastStartTime() const { return this->lastStartTime_ != nullptr;};
      void deleteLastStartTime() { this->lastStartTime_ = nullptr;};
      inline int64_t getLastStartTime() const { DARABONBA_PTR_GET_DEFAULT(lastStartTime_, 0L) };
      inline TaskDetail& setLastStartTime(int64_t lastStartTime) { DARABONBA_PTR_SET_VALUE(lastStartTime_, lastStartTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline TaskDetail& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline TaskDetail& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // scanPeriodConfig Field Functions 
      bool hasScanPeriodConfig() const { return this->scanPeriodConfig_ != nullptr;};
      void deleteScanPeriodConfig() { this->scanPeriodConfig_ = nullptr;};
      inline string getScanPeriodConfig() const { DARABONBA_PTR_GET_DEFAULT(scanPeriodConfig_, "") };
      inline TaskDetail& setScanPeriodConfig(string scanPeriodConfig) { DARABONBA_PTR_SET_VALUE(scanPeriodConfig_, scanPeriodConfig) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline TaskDetail& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // unStructIdentifyRange Field Functions 
      bool hasUnStructIdentifyRange() const { return this->unStructIdentifyRange_ != nullptr;};
      void deleteUnStructIdentifyRange() { this->unStructIdentifyRange_ = nullptr;};
      inline string getUnStructIdentifyRange() const { DARABONBA_PTR_GET_DEFAULT(unStructIdentifyRange_, "") };
      inline TaskDetail& setUnStructIdentifyRange(string unStructIdentifyRange) { DARABONBA_PTR_SET_VALUE(unStructIdentifyRange_, unStructIdentifyRange) };


    protected:
      // The number of concurrent scans configured for the task.
      shared_ptr<int32_t> concurrency_ {};
      // The time when the task was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtCreate_ {};
      // The ID of the recognition task.
      shared_ptr<int64_t> id_ {};
      // Specifies whether incremental scan is enabled for the task. A value of true indicates that incremental scan is enabled. A value of false indicates that incremental scan is disabled.
      shared_ptr<bool> incrementScan_ {};
      // The ID of the data asset instance. This operation returns the name of the bucket that corresponds to the task.
      shared_ptr<string> instanceId_ {};
      // The saved immediate scan option. A value of true indicates that immediate scheduling is required when the configuration is saved.
      shared_ptr<bool> instantlyScan_ {};
      // The end time of the last run. The value is a UNIX timestamp in milliseconds. If the end time is not recorded, the value is empty.
      shared_ptr<int64_t> lastEndTime_ {};
      // The completion time of the last run, which corresponds to LastEndTime. The value is a UNIX timestamp in milliseconds. If the completion time is not recorded, the value is empty.
      shared_ptr<int64_t> lastFinishTime_ {};
      // The start time of the last run. The value is a UNIX timestamp in milliseconds. If no run records exist, the value is empty.
      shared_ptr<int64_t> lastStartTime_ {};
      // The name of the recognition task, which is the bucket name.
      shared_ptr<string> name_ {};
      // The ID of the OSS region.
      shared_ptr<string> regionId_ {};
      // The saved periodic scheduling configuration, returned as a JSON object string. After parsing, intervalType is a string and can be EveryDay, EveryWeek, or EveryMonth. runHour and runMinute are integers. intervalDate is the date value within the period, ranging from 1 to 7 for weekly schedules and 1 to 28 for monthly schedules. For complete rules, see ScanPeriodConfig in SddpCreateTask.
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
      // The scheduling switch of the recognition task. A value of 1 indicates that the task is enabled and allows periodic scheduling. A value of 2 indicates that the task is paused, and no subsequent periodic tasks are generated during the pause. You can modify the status by calling SddpUpdateTaskStatus.
      shared_ptr<int32_t> status_ {};
      // The saved scan scope, returned as a JSON object string. After parsing, type is an integer. A value of 0 indicates the entire bucket, and 1 indicates filtering by conditions. bucketList is a string array. include and exclude are optional objects that contain the string keys path, prefix, and fileType. sampleRate and depth are optional integers. instantlyScan and incrementScan are booleans that record the immediate scan and incremental scan settings saved when the task is created or updated. For complete rules, see UnStructIdentifyRange in SddpCreateTask.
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

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->taskDetail_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpGetTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // taskDetail Field Functions 
    bool hasTaskDetail() const { return this->taskDetail_ != nullptr;};
    void deleteTaskDetail() { this->taskDetail_ = nullptr;};
    inline const SddpGetTaskResponseBody::TaskDetail & getTaskDetail() const { DARABONBA_PTR_GET_CONST(taskDetail_, SddpGetTaskResponseBody::TaskDetail) };
    inline SddpGetTaskResponseBody::TaskDetail getTaskDetail() { DARABONBA_PTR_GET(taskDetail_, SddpGetTaskResponseBody::TaskDetail) };
    inline SddpGetTaskResponseBody& setTaskDetail(const SddpGetTaskResponseBody::TaskDetail & taskDetail) { DARABONBA_PTR_SET_VALUE(taskDetail_, taskDetail) };
    inline SddpGetTaskResponseBody& setTaskDetail(SddpGetTaskResponseBody::TaskDetail && taskDetail) { DARABONBA_PTR_SET_RVALUE(taskDetail_, taskDetail) };


  protected:
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
    // The task details, including the scheduling configuration, scan scope, enabling status, and run time.
    shared_ptr<SddpGetTaskResponseBody::TaskDetail> taskDetail_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
