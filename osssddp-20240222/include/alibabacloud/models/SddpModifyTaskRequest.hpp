// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPMODIFYTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPMODIFYTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpModifyTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpModifyTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_TO_JSON(Concurrency, concurrency_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(IncrementScan, incrementScan_);
      DARABONBA_PTR_TO_JSON(InstantlyScan, instantlyScan_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ScanPeriodConfig, scanPeriodConfig_);
      DARABONBA_PTR_TO_JSON(UnStructIdentifyRange, unStructIdentifyRange_);
    };
    friend void from_json(const Darabonba::Json& j, SddpModifyTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_FROM_JSON(Concurrency, concurrency_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(IncrementScan, incrementScan_);
      DARABONBA_PTR_FROM_JSON(InstantlyScan, instantlyScan_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ScanPeriodConfig, scanPeriodConfig_);
      DARABONBA_PTR_FROM_JSON(UnStructIdentifyRange, unStructIdentifyRange_);
    };
    SddpModifyTaskRequest() = default ;
    SddpModifyTaskRequest(const SddpModifyTaskRequest &) = default ;
    SddpModifyTaskRequest(SddpModifyTaskRequest &&) = default ;
    SddpModifyTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpModifyTaskRequest() = default ;
    SddpModifyTaskRequest& operator=(const SddpModifyTaskRequest &) = default ;
    SddpModifyTaskRequest& operator=(SddpModifyTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketRegionId_ == nullptr && this->concurrency_ == nullptr && this->id_ == nullptr && this->incrementScan_ == nullptr && this->instantlyScan_ == nullptr
        && this->lang_ == nullptr && this->scanPeriodConfig_ == nullptr && this->unStructIdentifyRange_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline SddpModifyTaskRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketRegionId Field Functions 
    bool hasBucketRegionId() const { return this->bucketRegionId_ != nullptr;};
    void deleteBucketRegionId() { this->bucketRegionId_ = nullptr;};
    inline string getBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(bucketRegionId_, "") };
    inline SddpModifyTaskRequest& setBucketRegionId(string bucketRegionId) { DARABONBA_PTR_SET_VALUE(bucketRegionId_, bucketRegionId) };


    // concurrency Field Functions 
    bool hasConcurrency() const { return this->concurrency_ != nullptr;};
    void deleteConcurrency() { this->concurrency_ = nullptr;};
    inline int32_t getConcurrency() const { DARABONBA_PTR_GET_DEFAULT(concurrency_, 0) };
    inline SddpModifyTaskRequest& setConcurrency(int32_t concurrency) { DARABONBA_PTR_SET_VALUE(concurrency_, concurrency) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline SddpModifyTaskRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // incrementScan Field Functions 
    bool hasIncrementScan() const { return this->incrementScan_ != nullptr;};
    void deleteIncrementScan() { this->incrementScan_ = nullptr;};
    inline bool getIncrementScan() const { DARABONBA_PTR_GET_DEFAULT(incrementScan_, false) };
    inline SddpModifyTaskRequest& setIncrementScan(bool incrementScan) { DARABONBA_PTR_SET_VALUE(incrementScan_, incrementScan) };


    // instantlyScan Field Functions 
    bool hasInstantlyScan() const { return this->instantlyScan_ != nullptr;};
    void deleteInstantlyScan() { this->instantlyScan_ = nullptr;};
    inline bool getInstantlyScan() const { DARABONBA_PTR_GET_DEFAULT(instantlyScan_, false) };
    inline SddpModifyTaskRequest& setInstantlyScan(bool instantlyScan) { DARABONBA_PTR_SET_VALUE(instantlyScan_, instantlyScan) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpModifyTaskRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // scanPeriodConfig Field Functions 
    bool hasScanPeriodConfig() const { return this->scanPeriodConfig_ != nullptr;};
    void deleteScanPeriodConfig() { this->scanPeriodConfig_ = nullptr;};
    inline string getScanPeriodConfig() const { DARABONBA_PTR_GET_DEFAULT(scanPeriodConfig_, "") };
    inline SddpModifyTaskRequest& setScanPeriodConfig(string scanPeriodConfig) { DARABONBA_PTR_SET_VALUE(scanPeriodConfig_, scanPeriodConfig) };


    // unStructIdentifyRange Field Functions 
    bool hasUnStructIdentifyRange() const { return this->unStructIdentifyRange_ != nullptr;};
    void deleteUnStructIdentifyRange() { this->unStructIdentifyRange_ = nullptr;};
    inline string getUnStructIdentifyRange() const { DARABONBA_PTR_GET_DEFAULT(unStructIdentifyRange_, "") };
    inline SddpModifyTaskRequest& setUnStructIdentifyRange(string unStructIdentifyRange) { DARABONBA_PTR_SET_VALUE(unStructIdentifyRange_, unStructIdentifyRange) };


  protected:
    // The name of the OSS bucket.
    // 
    // This parameter is required.
    shared_ptr<string> bucketName_ {};
    // The ID of the region where the OSS bucket resides. Specify this region when you call the operation.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegionId_ {};
    // The new scan concurrency. The value must be a positive integer. If this parameter is omitted, the existing configuration is used.
    shared_ptr<int32_t> concurrency_ {};
    // The ID of the identification task. The value must match the task in the specified region and bucket.
    shared_ptr<int64_t> id_ {};
    // Specifies whether to scan based on the incremental window. Set this parameter to true if the periodic task only needs to check new or modified objects within the window. Set this parameter to false or leave it empty if you want to scan the configured scope in each cycle. The sampling rate and directory depth specified in UnStructIdentifyRange still apply.
    shared_ptr<bool> incrementScan_ {};
    // Specifies whether to start the first scan as soon as possible. Set this parameter to true if you enable the identification feature for the first time and want to obtain results as soon as possible. Set this parameter to false or leave it empty if you want the scan to start at the scheduled time.
    shared_ptr<bool> instantlyScan_ {};
    // The language of the localizable text in the response. Common values are zh_cn for Simplified Chinese and en_us for English.
    shared_ptr<string> lang_ {};
    // The periodic scheduling configuration. Pass a serialized JSON object string when you call the operation.
    // 
    // | Key | JSON type | Required | Description |
    // | --- | --- | --- | --- |
    // | `intervalType` | string | Yes | The scheduling cycle. Valid values: `EveryDay`, `EveryWeek`, and `EveryMonth`. |
    // | `runHour` | integer | Yes | The hour for the scheduled execution. Valid values: 0 to 23. |
    // | `runMinute` | integer | Yes | The minute for the scheduled execution. Valid values: 0 to 59. |
    // | `intervalDate` | string | Required for weekly or monthly schedules | The day within the cycle. Enter a numeric string, such as `"1"`. This parameter can be omitted for daily schedules. |
    // 
    // - EveryDay: Schedules the task at the specified time every day. This is suitable for buckets that are updated frequently. You can omit intervalDate.
    // - EveryWeek: Schedules the task on the selected days of the week. This is suitable for objects that are aggregated weekly. Valid values for intervalDate: 1 to 7, which correspond to Monday to Sunday.
    // - EveryMonth: Schedules the task on the selected days of the month. This is suitable for monthly archiving. Valid values for intervalDate: 1 to 28.
    // 
    // For example, schedule the task at 02:00 every Monday.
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
    // The scan scope. Pass a serialized JSON object string when you call the operation. For bucketList, specify only the bucket defined by BucketName.
    // 
    // | Key | JSON type | Required | Description |
    // | --- | --- | --- | --- |
    // | `type` | integer | Yes | `0`: Scans the entire bucket. This is suitable for unified identification by bucket. `1`: Selects objects based on include and exclude rules. This is suitable for limiting business directories or excluding archive directories. |
    // | `bucketList` | string[] | Yes | The list of bucket names to scan. |
    // | `include` | object | No | Optional when `type` is set to `1`. Retains only objects that meet the configured inclusion conditions. If omitted, no inclusion scope is specified. |
    // | `exclude` | object | No | Optional when `type` is set to `1`. Excludes objects that match any configured exclusion condition. If omitted, no objects are excluded. |
    // | `sampleRate` | integer | No | The denominator of the sampling rate. Valid values: `10`, `100`, `1000`, and `10000`, which correspond to sampling rates of 1/10, 1/100, 1/1000, and 1/10000. If omitted, a full scan is performed. |
    // | `depth` | integer | No | The maximum scan depth. Valid values: 1 to 10. The depth of root-level objects is 1, and the depth of `reports/a.pdf` is 2. If omitted, all levels are scanned. |
    // 
    // The include and exclude rules use the same filtering structure. The following three keys are optional strings. Separate multiple values with commas, such as `".pdf,.csv"`.
    // 
    // | Key | Matching method | Example |
    // | --- | --- | --- |
    // | `path` | Matches any directory level where the object resides. Use directory names or relative paths without leading or trailing slashes. | `"reports,finance/daily"` |
    // | `prefix` | Matches the file name prefix after the directory is removed. | `"invoice-,report-"` |
    // | `fileType` | Matches the file name suffix. Use a suffix with a period to restrict the file extension. | `".pdf,.csv"` |
    // 
    // For example, scan PDF and CSV files in the reports directory, exclude the reports/archive directory and its subdirectories, sample 1/100 of the files, and read up to the third level.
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
