// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCSPMAIREPORTEXPORTINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCSPMAIREPORTEXPORTINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetCspmAiReportExportInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCspmAiReportExportInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExportId, exportId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCspmAiReportExportInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExportId, exportId_);
    };
    GetCspmAiReportExportInfoRequest() = default ;
    GetCspmAiReportExportInfoRequest(const GetCspmAiReportExportInfoRequest &) = default ;
    GetCspmAiReportExportInfoRequest(GetCspmAiReportExportInfoRequest &&) = default ;
    GetCspmAiReportExportInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCspmAiReportExportInfoRequest() = default ;
    GetCspmAiReportExportInfoRequest& operator=(const GetCspmAiReportExportInfoRequest &) = default ;
    GetCspmAiReportExportInfoRequest& operator=(GetCspmAiReportExportInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->exportId_ == nullptr; };
    // exportId Field Functions 
    bool hasExportId() const { return this->exportId_ != nullptr;};
    void deleteExportId() { this->exportId_ = nullptr;};
    inline string getExportId() const { DARABONBA_PTR_GET_DEFAULT(exportId_, "") };
    inline GetCspmAiReportExportInfoRequest& setExportId(string exportId) { DARABONBA_PTR_SET_VALUE(exportId_, exportId) };


  protected:
    // The ID of the export task. Obtain the value from the ExportId parameter returned by the ExportCspmAiReport operation. The value is a 32-character hexadecimal string. This parameter is required. If the value is empty, does not exist, or does not belong to the current account, the InvalidParam error is returned.
    shared_ptr<string> exportId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
