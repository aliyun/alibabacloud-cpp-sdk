// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPBATCHCREATETASKSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPBATCHCREATETASKSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpBatchCreateTasksRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpBatchCreateTasksRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketList, bucketList_);
      DARABONBA_PTR_TO_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_TO_JSON(Concurrency, concurrency_);
      DARABONBA_PTR_TO_JSON(IncrementScan, incrementScan_);
      DARABONBA_PTR_TO_JSON(InstantlyScan, instantlyScan_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ScanPeriodConfig, scanPeriodConfig_);
      DARABONBA_PTR_TO_JSON(UnStructIdentifyRange, unStructIdentifyRange_);
    };
    friend void from_json(const Darabonba::Json& j, SddpBatchCreateTasksRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketList, bucketList_);
      DARABONBA_PTR_FROM_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_FROM_JSON(Concurrency, concurrency_);
      DARABONBA_PTR_FROM_JSON(IncrementScan, incrementScan_);
      DARABONBA_PTR_FROM_JSON(InstantlyScan, instantlyScan_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ScanPeriodConfig, scanPeriodConfig_);
      DARABONBA_PTR_FROM_JSON(UnStructIdentifyRange, unStructIdentifyRange_);
    };
    SddpBatchCreateTasksRequest() = default ;
    SddpBatchCreateTasksRequest(const SddpBatchCreateTasksRequest &) = default ;
    SddpBatchCreateTasksRequest(SddpBatchCreateTasksRequest &&) = default ;
    SddpBatchCreateTasksRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpBatchCreateTasksRequest() = default ;
    SddpBatchCreateTasksRequest& operator=(const SddpBatchCreateTasksRequest &) = default ;
    SddpBatchCreateTasksRequest& operator=(SddpBatchCreateTasksRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketList_ == nullptr
        && this->bucketRegionId_ == nullptr && this->concurrency_ == nullptr && this->incrementScan_ == nullptr && this->instantlyScan_ == nullptr && this->lang_ == nullptr
        && this->scanPeriodConfig_ == nullptr && this->unStructIdentifyRange_ == nullptr; };
    // bucketList Field Functions 
    bool hasBucketList() const { return this->bucketList_ != nullptr;};
    void deleteBucketList() { this->bucketList_ = nullptr;};
    inline string getBucketList() const { DARABONBA_PTR_GET_DEFAULT(bucketList_, "") };
    inline SddpBatchCreateTasksRequest& setBucketList(string bucketList) { DARABONBA_PTR_SET_VALUE(bucketList_, bucketList) };


    // bucketRegionId Field Functions 
    bool hasBucketRegionId() const { return this->bucketRegionId_ != nullptr;};
    void deleteBucketRegionId() { this->bucketRegionId_ = nullptr;};
    inline string getBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(bucketRegionId_, "") };
    inline SddpBatchCreateTasksRequest& setBucketRegionId(string bucketRegionId) { DARABONBA_PTR_SET_VALUE(bucketRegionId_, bucketRegionId) };


    // concurrency Field Functions 
    bool hasConcurrency() const { return this->concurrency_ != nullptr;};
    void deleteConcurrency() { this->concurrency_ = nullptr;};
    inline int32_t getConcurrency() const { DARABONBA_PTR_GET_DEFAULT(concurrency_, 0) };
    inline SddpBatchCreateTasksRequest& setConcurrency(int32_t concurrency) { DARABONBA_PTR_SET_VALUE(concurrency_, concurrency) };


    // incrementScan Field Functions 
    bool hasIncrementScan() const { return this->incrementScan_ != nullptr;};
    void deleteIncrementScan() { this->incrementScan_ = nullptr;};
    inline bool getIncrementScan() const { DARABONBA_PTR_GET_DEFAULT(incrementScan_, false) };
    inline SddpBatchCreateTasksRequest& setIncrementScan(bool incrementScan) { DARABONBA_PTR_SET_VALUE(incrementScan_, incrementScan) };


    // instantlyScan Field Functions 
    bool hasInstantlyScan() const { return this->instantlyScan_ != nullptr;};
    void deleteInstantlyScan() { this->instantlyScan_ = nullptr;};
    inline bool getInstantlyScan() const { DARABONBA_PTR_GET_DEFAULT(instantlyScan_, false) };
    inline SddpBatchCreateTasksRequest& setInstantlyScan(bool instantlyScan) { DARABONBA_PTR_SET_VALUE(instantlyScan_, instantlyScan) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpBatchCreateTasksRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // scanPeriodConfig Field Functions 
    bool hasScanPeriodConfig() const { return this->scanPeriodConfig_ != nullptr;};
    void deleteScanPeriodConfig() { this->scanPeriodConfig_ = nullptr;};
    inline string getScanPeriodConfig() const { DARABONBA_PTR_GET_DEFAULT(scanPeriodConfig_, "") };
    inline SddpBatchCreateTasksRequest& setScanPeriodConfig(string scanPeriodConfig) { DARABONBA_PTR_SET_VALUE(scanPeriodConfig_, scanPeriodConfig) };


    // unStructIdentifyRange Field Functions 
    bool hasUnStructIdentifyRange() const { return this->unStructIdentifyRange_ != nullptr;};
    void deleteUnStructIdentifyRange() { this->unStructIdentifyRange_ = nullptr;};
    inline string getUnStructIdentifyRange() const { DARABONBA_PTR_GET_DEFAULT(unStructIdentifyRange_, "") };
    inline SddpBatchCreateTasksRequest& setUnStructIdentifyRange(string unStructIdentifyRange) { DARABONBA_PTR_SET_VALUE(unStructIdentifyRange_, unStructIdentifyRange) };


  protected:
    // The list of bucket names, separated by commas. The names must be unique, and all buckets must reside in the region specified by BucketRegionId.
    // 
    // This parameter is required.
    shared_ptr<string> bucketList_ {};
    // The ID of the OSS region where the buckets reside. Specify this region when you call the operation.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegionId_ {};
    // The number of concurrent scanning tasks. The value must be a positive integer. Default value: 4.
    shared_ptr<int32_t> concurrency_ {};
    // Specifies whether to scan based on the incremental window. Set this parameter to true if the periodic task only needs to check new or modified objects within the window. Set this parameter to false or omit it if you want to scan the configured scope in each round. The sampling and directory depth configurations in UnStructIdentifyRange still apply.
    shared_ptr<bool> incrementScan_ {};
    // Specifies whether to start the first scan as soon as possible. Set this parameter to true if you enable the identification feature for the first time and want to obtain results as soon as possible. Set this parameter to false or omit it if you want the scan to start at the beginning of the scheduled period.
    shared_ptr<bool> instantlyScan_ {};
    // The language of the localizable text in the response. Common values are zh_cn (Simplified Chinese) and en_us (English).
    shared_ptr<string> lang_ {};
    // The periodic scheduling configuration. Pass a serialized JSON object string when you call the operation.
    // 
    // | Key | JSON type | Required | Description |
    // | --- | --- | --- | --- |
    // | intervalType | string | Yes | The scheduling interval. Valid values: EveryDay, EveryWeek, and EveryMonth. |
    // | runHour | integer | Yes | The hour at which the task is scheduled to run. Valid values: 0 to 23. |
    // | runMinute | integer | Yes | The minute at which the task is scheduled to run. Valid values: 0 to 59. |
    // | intervalDate | string | Required for weekly or monthly schedules | The day within the period. Specify a numeric string, such as "1". This parameter can be omitted for daily schedules. |
    // 
    // - EveryDay: The task is scheduled at the specified time every day. This is suitable for buckets that are updated frequently. You can omit intervalDate.
    // - EveryWeek: The task is scheduled on the selected days of the week. This is suitable for weekly summary objects. Valid values for intervalDate: 1 to 7, which correspond to Monday to Sunday.
    // - EveryMonth: The task is scheduled on the selected days of the month. This is suitable for monthly archiving. Valid values for intervalDate: 1 to 28.
    // 
    // For example, schedule the task to run at 02:00 every Monday.
    // 
    // ```json
    // {
    //   "intervalType": "EveryWeek",
    //   "intervalDate": "1",
    //   "runHour": 2,
    //   "runMinute": 0
    // }
    // ```
    // 
    // This parameter is required.
    shared_ptr<string> scanPeriodConfig_ {};
    // The scanning scope. Pass a serialized JSON object string when you call the operation. The bucket names and their order in bucketList must exactly match those in BucketList. All buckets share the same scope and sampling configurations.
    // 
    // | Key | JSON type | Required | Description |
    // | --- | --- | --- | --- |
    // | type | integer | Yes | The scope type. 0: the entire bucket. This is suitable for unified identification by bucket. 1: specific objects selected by using include and exclude. This is suitable for limiting business directories or excluding archive directories. |
    // | bucketList | string[] | Yes | The list of bucket names to scan. |
    // | include | object | No | Optional when type is set to 1. Retains only objects that meet the configured inclusion conditions. If omitted, no inclusion scope is specified. |
    // | exclude | object | No | Optional when type is set to 1. Excludes objects that match any of the configured exclusion conditions. If omitted, no objects are excluded. |
    // | sampleRate | integer | No | The denominator of the sampling ratio. Valid values: 10, 100, 1000, and 10000, which correspond to sampling ratios of 1/10, 1/100, 1/1000, and 1/10000. If omitted, a full scan is performed. |
    // | depth | integer | No | The maximum scanning depth. Valid values: 1 to 10. The depth of root-level objects is 1, and the depth of reports/a.pdf is 2. If omitted, all levels are scanned. |
    // 
    // include and exclude use the same filtering structure. The following three keys are optional strings. Separate multiple values with commas, such as ".pdf,.csv".
    // 
    // | Key | Matching method | Example |
    // | --- | --- | --- |
    // | path | Matches any directory level where the object resides. Use directory names or relative paths without leading or trailing slashes. | "reports,finance/daily" |
    // | prefix | Matches the file name prefix after the directory is removed. | "invoice-,report-" |
    // | fileType | Matches the file name suffix. Use suffixes with a period to limit the file extensions. | ".pdf,.csv" |
    // 
    // For example, scan PDF and CSV files in the reports directory, exclude the reports/archive directory and its subdirectories, sample 1/100 of the files, and read up to the third level.
    // 
    // ```json
    // {
    //   "type": 1,
    //   "bucketList": [
    //     "example-archive",
    //     "example-logs"
    //   ],
    //   "include": {
    //     "path": "reports",
    //     "fileType": ".pdf,.csv"
    //   },
    //   "exclude": {
    //     "path": "reports/archive"
    //   },
    //   "sampleRate": 100,
    //   "depth": 3
    // }
    // ```
    // 
    // This parameter is required.
    shared_ptr<string> unStructIdentifyRange_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
