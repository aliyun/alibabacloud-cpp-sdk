// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPORTSYNTHETICFILEUPLOADEDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REPORTSYNTHETICFILEUPLOADEDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class ReportSyntheticFileUploadedResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReportSyntheticFileUploadedResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FileReportResult, fileReportResult_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ReportSyntheticFileUploadedResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FileReportResult, fileReportResult_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ReportSyntheticFileUploadedResponseBody() = default ;
    ReportSyntheticFileUploadedResponseBody(const ReportSyntheticFileUploadedResponseBody &) = default ;
    ReportSyntheticFileUploadedResponseBody(ReportSyntheticFileUploadedResponseBody &&) = default ;
    ReportSyntheticFileUploadedResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReportSyntheticFileUploadedResponseBody() = default ;
    ReportSyntheticFileUploadedResponseBody& operator=(const ReportSyntheticFileUploadedResponseBody &) = default ;
    ReportSyntheticFileUploadedResponseBody& operator=(ReportSyntheticFileUploadedResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileReportResult_ == nullptr
        && this->requestId_ == nullptr; };
    // fileReportResult Field Functions 
    bool hasFileReportResult() const { return this->fileReportResult_ != nullptr;};
    void deleteFileReportResult() { this->fileReportResult_ = nullptr;};
    inline bool getFileReportResult() const { DARABONBA_PTR_GET_DEFAULT(fileReportResult_, false) };
    inline ReportSyntheticFileUploadedResponseBody& setFileReportResult(bool fileReportResult) { DARABONBA_PTR_SET_VALUE(fileReportResult_, fileReportResult) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ReportSyntheticFileUploadedResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The report result of the site monitoring CA certificate file. A value of `true` indicates that the uploaded file passed the check and was transferred and registered. A value of `false` indicates that the file check, transfer, or registration failed.
    shared_ptr<bool> fileReportResult_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
