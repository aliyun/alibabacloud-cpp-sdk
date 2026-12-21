// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPORTCSPMAIREPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXPORTCSPMAIREPORTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ExportCspmAiReportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExportCspmAiReportRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Force, force_);
      DARABONBA_PTR_TO_JSON(IdempotentKey, idempotentKey_);
      DARABONBA_PTR_TO_JSON(ReportId, reportId_);
    };
    friend void from_json(const Darabonba::Json& j, ExportCspmAiReportRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Force, force_);
      DARABONBA_PTR_FROM_JSON(IdempotentKey, idempotentKey_);
      DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
    };
    ExportCspmAiReportRequest() = default ;
    ExportCspmAiReportRequest(const ExportCspmAiReportRequest &) = default ;
    ExportCspmAiReportRequest(ExportCspmAiReportRequest &&) = default ;
    ExportCspmAiReportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExportCspmAiReportRequest() = default ;
    ExportCspmAiReportRequest& operator=(const ExportCspmAiReportRequest &) = default ;
    ExportCspmAiReportRequest& operator=(ExportCspmAiReportRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->force_ == nullptr
        && this->idempotentKey_ == nullptr && this->reportId_ == nullptr; };
    // force Field Functions 
    bool hasForce() const { return this->force_ != nullptr;};
    void deleteForce() { this->force_ = nullptr;};
    inline bool getForce() const { DARABONBA_PTR_GET_DEFAULT(force_, false) };
    inline ExportCspmAiReportRequest& setForce(bool force) { DARABONBA_PTR_SET_VALUE(force_, force) };


    // idempotentKey Field Functions 
    bool hasIdempotentKey() const { return this->idempotentKey_ != nullptr;};
    void deleteIdempotentKey() { this->idempotentKey_ = nullptr;};
    inline string getIdempotentKey() const { DARABONBA_PTR_GET_DEFAULT(idempotentKey_, "") };
    inline ExportCspmAiReportRequest& setIdempotentKey(string idempotentKey) { DARABONBA_PTR_SET_VALUE(idempotentKey_, idempotentKey) };


    // reportId Field Functions 
    bool hasReportId() const { return this->reportId_ != nullptr;};
    void deleteReportId() { this->reportId_ = nullptr;};
    inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
    inline ExportCspmAiReportRequest& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


  protected:
    // Specifies whether to forcibly re-export the report. Default value: `false`.
    shared_ptr<bool> force_ {};
    // The idempotency key.
    shared_ptr<string> idempotentKey_ {};
    // The task ID of the CSPM AI report.
    // 
    // This parameter is required.
    shared_ptr<string> reportId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
