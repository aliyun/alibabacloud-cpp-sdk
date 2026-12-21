// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCSPMAIREPORTEXPORTINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCSPMAIREPORTEXPORTINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetCspmAiReportExportInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCspmAiReportExportInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
      DARABONBA_PTR_TO_JSON(ExportDate, exportDate_);
      DARABONBA_PTR_TO_JSON(ExportId, exportId_);
      DARABONBA_PTR_TO_JSON(ExportStatus, exportStatus_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(ReportId, reportId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(UrlExpiredTime, urlExpiredTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetCspmAiReportExportInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
      DARABONBA_PTR_FROM_JSON(ExportDate, exportDate_);
      DARABONBA_PTR_FROM_JSON(ExportId, exportId_);
      DARABONBA_PTR_FROM_JSON(ExportStatus, exportStatus_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(UrlExpiredTime, urlExpiredTime_);
    };
    GetCspmAiReportExportInfoResponseBody() = default ;
    GetCspmAiReportExportInfoResponseBody(const GetCspmAiReportExportInfoResponseBody &) = default ;
    GetCspmAiReportExportInfoResponseBody(GetCspmAiReportExportInfoResponseBody &&) = default ;
    GetCspmAiReportExportInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCspmAiReportExportInfoResponseBody() = default ;
    GetCspmAiReportExportInfoResponseBody& operator=(const GetCspmAiReportExportInfoResponseBody &) = default ;
    GetCspmAiReportExportInfoResponseBody& operator=(GetCspmAiReportExportInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->downloadUrl_ == nullptr
        && this->exportDate_ == nullptr && this->exportId_ == nullptr && this->exportStatus_ == nullptr && this->fileName_ == nullptr && this->message_ == nullptr
        && this->reportId_ == nullptr && this->requestId_ == nullptr && this->urlExpiredTime_ == nullptr; };
    // downloadUrl Field Functions 
    bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
    void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
    inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


    // exportDate Field Functions 
    bool hasExportDate() const { return this->exportDate_ != nullptr;};
    void deleteExportDate() { this->exportDate_ = nullptr;};
    inline string getExportDate() const { DARABONBA_PTR_GET_DEFAULT(exportDate_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setExportDate(string exportDate) { DARABONBA_PTR_SET_VALUE(exportDate_, exportDate) };


    // exportId Field Functions 
    bool hasExportId() const { return this->exportId_ != nullptr;};
    void deleteExportId() { this->exportId_ = nullptr;};
    inline string getExportId() const { DARABONBA_PTR_GET_DEFAULT(exportId_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setExportId(string exportId) { DARABONBA_PTR_SET_VALUE(exportId_, exportId) };


    // exportStatus Field Functions 
    bool hasExportStatus() const { return this->exportStatus_ != nullptr;};
    void deleteExportStatus() { this->exportStatus_ = nullptr;};
    inline string getExportStatus() const { DARABONBA_PTR_GET_DEFAULT(exportStatus_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setExportStatus(string exportStatus) { DARABONBA_PTR_SET_VALUE(exportStatus_, exportStatus) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // reportId Field Functions 
    bool hasReportId() const { return this->reportId_ != nullptr;};
    void deleteReportId() { this->reportId_ = nullptr;};
    inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCspmAiReportExportInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // urlExpiredTime Field Functions 
    bool hasUrlExpiredTime() const { return this->urlExpiredTime_ != nullptr;};
    void deleteUrlExpiredTime() { this->urlExpiredTime_ = nullptr;};
    inline int64_t getUrlExpiredTime() const { DARABONBA_PTR_GET_DEFAULT(urlExpiredTime_, 0L) };
    inline GetCspmAiReportExportInfoResponseBody& setUrlExpiredTime(int64_t urlExpiredTime) { DARABONBA_PTR_SET_VALUE(urlExpiredTime_, urlExpiredTime) };


  protected:
    // The signed OSS download URL of the report PDF file. This is the value saved in the export record and points to the cspm-ai-report/{aliUid}/{reportId}.pdf object. This parameter is available when ExportStatus is set to SUCCESS. If the export fails, an empty string is returned. This operation does not regenerate the URL. If the URL expires, you must call ExportCspmAiReport again.
    shared_ptr<string> downloadUrl_ {};
    // A reserved field. The server does not return this field in the current version. The value is always empty.
    shared_ptr<string> exportDate_ {};
    // The ID of the export task. The value is a 32-character hexadecimal string and echoes the ExportId in the request.
    shared_ptr<string> exportId_ {};
    // The export status. Valid values:
    // - **PENDING**: Pending. This is a reserved value and is not returned in the current version.
    // - **PROCESSING**: Processing. This is a reserved value and is not returned in the current version.
    // - **SUCCESS**: The export succeeded and the report is available for download.
    // - **FAILED**: The export failed.
    // The current export process is synchronous. Only SUCCESS or FAILED is returned.
    shared_ptr<string> exportStatus_ {};
    // The name of the exported file. This is a reserved field. The server does not return this field in the current version. The value is always empty. The actual name of the OSS object is {reportId}.pdf, which is not returned in this field.
    shared_ptr<string> fileName_ {};
    // The prompt message. This is a reserved field. The server does not return this field in the current version. The value is always empty. If a call fails, the error message is located in the top-level Message parameter of the response, not in this field.
    shared_ptr<string> message_ {};
    // The ID of the associated report. The value is a 32-character hexadecimal string and is the same as the ReportId parameter returned by the SubmitCspmAiReport operation or included in the ListCspmAiReportHistory response.
    shared_ptr<string> reportId_ {};
    // **The request ID.**
    shared_ptr<string> requestId_ {};
    // The expiration time of the download URL. The value is a UNIX timestamp in milliseconds. This corresponds to the url_expire_time field in the export record, which is calculated by adding the validity period in seconds multiplied by 1,000 to the time when the signature is generated. For example, the validity period can be configured as 3,600 seconds. If the URL expires, you must call ExportCspmAiReport again to refresh the download URL.
    shared_ptr<int64_t> urlExpiredTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
