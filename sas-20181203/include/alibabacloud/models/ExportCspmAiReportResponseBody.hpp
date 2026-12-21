// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPORTCSPMAIREPORTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_EXPORTCSPMAIREPORTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ExportCspmAiReportResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExportCspmAiReportResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
      DARABONBA_PTR_TO_JSON(ExportDate, exportDate_);
      DARABONBA_PTR_TO_JSON(ExportId, exportId_);
      DARABONBA_PTR_TO_JSON(ExportStatus, exportStatus_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(ReportId, reportId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(UrlExpiredTime, urlExpiredTime_);
    };
    friend void from_json(const Darabonba::Json& j, ExportCspmAiReportResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
      DARABONBA_PTR_FROM_JSON(ExportDate, exportDate_);
      DARABONBA_PTR_FROM_JSON(ExportId, exportId_);
      DARABONBA_PTR_FROM_JSON(ExportStatus, exportStatus_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(UrlExpiredTime, urlExpiredTime_);
    };
    ExportCspmAiReportResponseBody() = default ;
    ExportCspmAiReportResponseBody(const ExportCspmAiReportResponseBody &) = default ;
    ExportCspmAiReportResponseBody(ExportCspmAiReportResponseBody &&) = default ;
    ExportCspmAiReportResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExportCspmAiReportResponseBody() = default ;
    ExportCspmAiReportResponseBody& operator=(const ExportCspmAiReportResponseBody &) = default ;
    ExportCspmAiReportResponseBody& operator=(ExportCspmAiReportResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->downloadUrl_ == nullptr
        && this->exportDate_ == nullptr && this->exportId_ == nullptr && this->exportStatus_ == nullptr && this->fileName_ == nullptr && this->reportId_ == nullptr
        && this->requestId_ == nullptr && this->urlExpiredTime_ == nullptr; };
    // downloadUrl Field Functions 
    bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
    void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
    inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
    inline ExportCspmAiReportResponseBody& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


    // exportDate Field Functions 
    bool hasExportDate() const { return this->exportDate_ != nullptr;};
    void deleteExportDate() { this->exportDate_ = nullptr;};
    inline string getExportDate() const { DARABONBA_PTR_GET_DEFAULT(exportDate_, "") };
    inline ExportCspmAiReportResponseBody& setExportDate(string exportDate) { DARABONBA_PTR_SET_VALUE(exportDate_, exportDate) };


    // exportId Field Functions 
    bool hasExportId() const { return this->exportId_ != nullptr;};
    void deleteExportId() { this->exportId_ = nullptr;};
    inline string getExportId() const { DARABONBA_PTR_GET_DEFAULT(exportId_, "") };
    inline ExportCspmAiReportResponseBody& setExportId(string exportId) { DARABONBA_PTR_SET_VALUE(exportId_, exportId) };


    // exportStatus Field Functions 
    bool hasExportStatus() const { return this->exportStatus_ != nullptr;};
    void deleteExportStatus() { this->exportStatus_ = nullptr;};
    inline string getExportStatus() const { DARABONBA_PTR_GET_DEFAULT(exportStatus_, "") };
    inline ExportCspmAiReportResponseBody& setExportStatus(string exportStatus) { DARABONBA_PTR_SET_VALUE(exportStatus_, exportStatus) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline ExportCspmAiReportResponseBody& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // reportId Field Functions 
    bool hasReportId() const { return this->reportId_ != nullptr;};
    void deleteReportId() { this->reportId_ = nullptr;};
    inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
    inline ExportCspmAiReportResponseBody& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ExportCspmAiReportResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // urlExpiredTime Field Functions 
    bool hasUrlExpiredTime() const { return this->urlExpiredTime_ != nullptr;};
    void deleteUrlExpiredTime() { this->urlExpiredTime_ = nullptr;};
    inline int64_t getUrlExpiredTime() const { DARABONBA_PTR_GET_DEFAULT(urlExpiredTime_, 0L) };
    inline ExportCspmAiReportResponseBody& setUrlExpiredTime(int64_t urlExpiredTime) { DARABONBA_PTR_SET_VALUE(urlExpiredTime_, urlExpiredTime) };


  protected:
    // The signed OSS download URL for the PDF file of the report. The URL points to the `cspm-ai-report/{aliUid}/{reportId}.pdf` object. The validity period is determined by the server configuration (for example, 3600 seconds). For the expiration time, see UrlExpiredTime. This parameter is an empty string if the export fails (ExportStatus=FAILED). If an unexpired export record is reused, the original URL is returned.
    shared_ptr<string> downloadUrl_ {};
    // A reserved field. The server does not return this field in the current version. The value is always empty.
    shared_ptr<string> exportDate_ {};
    // The ID of the export task, which is the unique identifier of the export record. The value is a 32-character hexadecimal string (a UUID without hyphens). You can use this ID to call GetCspmAiReportExportInfo to query the export status and download URL.
    shared_ptr<string> exportId_ {};
    // The export status. Valid values:
    // - **PENDING**: Pending. This is a reserved value and is not returned in the current version.
    // - **PROCESSING**: Processing. This is a reserved value and is not returned in the current version.
    // - **SUCCESS**: The export is successful and the report is available for download.
    // - **FAILED**: The export failed.
    // The current export process is synchronous. Only SUCCESS or FAILED is returned.
    shared_ptr<string> exportStatus_ {};
    // The name of the exported file. This is a reserved field. The server does not return this field in the current version. The value is always empty. The actual name of the OSS object is `{reportId}.pdf`, which is reflected in the path of the DownloadUrl.
    shared_ptr<string> fileName_ {};
    // The ID of the associated report. The value is the ReportId returned by SubmitCspmAiReport or included in the ListCspmAiReportHistory response. The value is a 32-character hexadecimal string, which is the ReportId of the echo request.
    shared_ptr<string> reportId_ {};
    // The ID of the request. The ID is a unique identifier generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The expiration time of the download URL. The value is a UNIX timestamp in milliseconds. It is calculated by adding the validity period in seconds multiplied by 1000 to the time when the signature is generated. The validity period is determined by the server configuration (for example, 3600 seconds). After the URL expires, you can call ExportCspmAiReport again to generate a new signed URL based on the same OSS object.
    shared_ptr<int64_t> urlExpiredTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
