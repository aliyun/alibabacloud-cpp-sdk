// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITCSPMAIREPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITCSPMAIREPORTREQUEST_HPP_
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
  class SubmitCspmAiReportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitCspmAiReportRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CheckScope, checkScope_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(IdempotentKey, idempotentKey_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(ReportName, reportName_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(Vendors, vendors_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitCspmAiReportRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CheckScope, checkScope_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(IdempotentKey, idempotentKey_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(ReportName, reportName_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(Vendors, vendors_);
    };
    SubmitCspmAiReportRequest() = default ;
    SubmitCspmAiReportRequest(const SubmitCspmAiReportRequest &) = default ;
    SubmitCspmAiReportRequest(SubmitCspmAiReportRequest &&) = default ;
    SubmitCspmAiReportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitCspmAiReportRequest() = default ;
    SubmitCspmAiReportRequest& operator=(const SubmitCspmAiReportRequest &) = default ;
    SubmitCspmAiReportRequest& operator=(SubmitCspmAiReportRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->checkScope_ == nullptr
        && this->endTime_ == nullptr && this->idempotentKey_ == nullptr && this->lang_ == nullptr && this->mode_ == nullptr && this->reportName_ == nullptr
        && this->startTime_ == nullptr && this->taskId_ == nullptr && this->vendors_ == nullptr; };
    // checkScope Field Functions 
    bool hasCheckScope() const { return this->checkScope_ != nullptr;};
    void deleteCheckScope() { this->checkScope_ = nullptr;};
    inline string getCheckScope() const { DARABONBA_PTR_GET_DEFAULT(checkScope_, "") };
    inline SubmitCspmAiReportRequest& setCheckScope(string checkScope) { DARABONBA_PTR_SET_VALUE(checkScope_, checkScope) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline SubmitCspmAiReportRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // idempotentKey Field Functions 
    bool hasIdempotentKey() const { return this->idempotentKey_ != nullptr;};
    void deleteIdempotentKey() { this->idempotentKey_ = nullptr;};
    inline string getIdempotentKey() const { DARABONBA_PTR_GET_DEFAULT(idempotentKey_, "") };
    inline SubmitCspmAiReportRequest& setIdempotentKey(string idempotentKey) { DARABONBA_PTR_SET_VALUE(idempotentKey_, idempotentKey) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SubmitCspmAiReportRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline SubmitCspmAiReportRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // reportName Field Functions 
    bool hasReportName() const { return this->reportName_ != nullptr;};
    void deleteReportName() { this->reportName_ = nullptr;};
    inline string getReportName() const { DARABONBA_PTR_GET_DEFAULT(reportName_, "") };
    inline SubmitCspmAiReportRequest& setReportName(string reportName) { DARABONBA_PTR_SET_VALUE(reportName_, reportName) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline SubmitCspmAiReportRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline SubmitCspmAiReportRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // vendors Field Functions 
    bool hasVendors() const { return this->vendors_ != nullptr;};
    void deleteVendors() { this->vendors_ = nullptr;};
    inline const vector<string> & getVendors() const { DARABONBA_PTR_GET_CONST(vendors_, vector<string>) };
    inline vector<string> getVendors() { DARABONBA_PTR_GET(vendors_, vector<string>) };
    inline SubmitCspmAiReportRequest& setVendors(const vector<string> & vendors) { DARABONBA_PTR_SET_VALUE(vendors_, vendors) };
    inline SubmitCspmAiReportRequest& setVendors(vector<string> && vendors) { DARABONBA_PTR_SET_RVALUE(vendors_, vendors) };


  protected:
    // The scope of check items. The value is a JSON array string. Each element contains the following fields: type (the level-1 category of the check item standard, which is the Type value returned by ListCheckStandard, such as AISPM, IDENTITY_PERMISSION, RISK, and COMPLIANCE) and standardIds (an array of level-2 category standard IDs, which are the Id values returned by ListCheckStandard). This parameter is required and must be a non-empty JSON array. Otherwise, the system returns InvalidParam.
    shared_ptr<string> checkScope_ {};
    // The end time of the statistical scope for the report data. The value is a UNIX timestamp in milliseconds. This parameter is required and must be later than the value of StartTime. Otherwise, the system returns InvalidParam.
    shared_ptr<int64_t> endTime_ {};
    // The reserved parameter. The server in the current version does not consume this parameter. Specifying this parameter does not take effect.
    shared_ptr<string> idempotentKey_ {};
    // The rendering language of the report. The value is stored in the filter snapshot and passed to the rendering service during the PDF rendering phase. Default value: **zh**. Valid values:
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The report generation mode. Currently, only **HISTORY_DATA** (generates a report based on historical check data) is supported. If you specify other values, the system returns InvalidParam. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<string> mode_ {};
    // The name of the report. This parameter is optional. If you do not specify this parameter or leave it empty, the server automatically generates a name in the cspm_report_<13-digit millisecond timestamp> format.
    shared_ptr<string> reportName_ {};
    // The start time of the statistical scope for the report data. The value is a UNIX timestamp in milliseconds. This parameter is required and must be earlier than the value of EndTime. Otherwise, the system returns InvalidParam. This parameter is used to filter historical check data within the specified time range.
    shared_ptr<int64_t> startTime_ {};
    // The reserved parameter. The server in the current version does not consume this parameter. Specifying this parameter does not take effect.
    shared_ptr<string> taskId_ {};
    // The list of cloud vendors covered by the report. This parameter is required and cannot be an empty list. Otherwise, the system returns InvalidParam. Representative valid values:
    // - **ALIYUN**: Alibaba Cloud
    // - **TENCENT**: Tencent Cloud
    // - **HUAWEICLOUD**: Huawei Cloud
    // - **MICROSOFT**: Azure
    // - **AWS**: Amazon Web Services (AWS)
    // The backend does not perform closed enumeration validation on the values. Other vendor identifiers are subject to the actual support of the server.
    shared_ptr<vector<string>> vendors_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
