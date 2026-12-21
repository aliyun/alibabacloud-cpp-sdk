// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITCSPMAIREPORTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITCSPMAIREPORTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class SubmitCspmAiReportResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitCspmAiReportResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitCspmAiReportResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SubmitCspmAiReportResponseBody() = default ;
    SubmitCspmAiReportResponseBody(const SubmitCspmAiReportResponseBody &) = default ;
    SubmitCspmAiReportResponseBody(SubmitCspmAiReportResponseBody &&) = default ;
    SubmitCspmAiReportResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitCspmAiReportResponseBody() = default ;
    SubmitCspmAiReportResponseBody& operator=(const SubmitCspmAiReportResponseBody &) = default ;
    SubmitCspmAiReportResponseBody& operator=(SubmitCspmAiReportResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(ReportId, reportId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->mode_ == nullptr && this->reportId_ == nullptr && this->status_ == nullptr; };
      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
      inline Data& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Data& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // reportId Field Functions 
      bool hasReportId() const { return this->reportId_ != nullptr;};
      void deleteReportId() { this->reportId_ = nullptr;};
      inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
      inline Data& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The reserved field. The server in the current version does not return this field, and the value is always empty.
      shared_ptr<int64_t> createdTime_ {};
      // The report generation pattern, which serves as an echo request for the Mode parameter. Currently, only HISTORY_DATA (generates a report based on historical check data) is supported.
      shared_ptr<string> mode_ {};
      // The ID of the report, which is the unique identifier of the report task. The value is a 32-character hexadecimal string (a UUID without hyphens). You can use this ID to query the report by calling ListCspmAiReportHistory or export the report by calling ExportCspmAiReport.
      shared_ptr<string> reportId_ {};
      // The status of the report task (the value displayed externally). Valid values:
      // - **PROCESSING**: The task is being processed.
      // - **SUCCESS**: The report is generated.
      // - **FAILED**: The task failed, including timeouts.
      // When the submission API returns a response, the task is just created, and this field is always PROCESSING. To query the final status, call ListCspmAiReportHistory.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline SubmitCspmAiReportResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SubmitCspmAiReportResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SubmitCspmAiReportResponseBody::Data) };
    inline SubmitCspmAiReportResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SubmitCspmAiReportResponseBody::Data) };
    inline SubmitCspmAiReportResponseBody& setData(const SubmitCspmAiReportResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SubmitCspmAiReportResponseBody& setData(SubmitCspmAiReportResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitCspmAiReportResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SubmitCspmAiReportResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code of the API call. A value of 200 indicates success. If the call fails, an error code is returned, such as InvalidParam (invalid parameter) or InternalError (internal system error).
    shared_ptr<int32_t> code_ {};
    // The information about the report task. This parameter is returned after the task is submitted and includes the report ID, initial status, and generation mode.
    shared_ptr<SubmitCspmAiReportResponseBody::Data> data_ {};
    // The ID of the request. Alibaba Cloud generates a unique identifier for each request to help you troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. Valid values:
    // - true: The call is successful.
    // - false: The call fails. If the call fails, the Code and Message parameters return the error code and error message.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
