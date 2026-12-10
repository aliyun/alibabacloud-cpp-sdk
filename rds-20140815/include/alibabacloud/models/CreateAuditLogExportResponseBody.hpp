// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAUDITLOGEXPORTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEAUDITLOGEXPORTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class CreateAuditLogExportResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAuditLogExportResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ExportId, exportId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAuditLogExportResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ExportId, exportId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    CreateAuditLogExportResponseBody() = default ;
    CreateAuditLogExportResponseBody(const CreateAuditLogExportResponseBody &) = default ;
    CreateAuditLogExportResponseBody(CreateAuditLogExportResponseBody &&) = default ;
    CreateAuditLogExportResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAuditLogExportResponseBody() = default ;
    CreateAuditLogExportResponseBody& operator=(const CreateAuditLogExportResponseBody &) = default ;
    CreateAuditLogExportResponseBody& operator=(CreateAuditLogExportResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->exportId_ == nullptr
        && this->requestId_ == nullptr && this->status_ == nullptr; };
    // exportId Field Functions 
    bool hasExportId() const { return this->exportId_ != nullptr;};
    void deleteExportId() { this->exportId_ = nullptr;};
    inline string getExportId() const { DARABONBA_PTR_GET_DEFAULT(exportId_, "") };
    inline CreateAuditLogExportResponseBody& setExportId(string exportId) { DARABONBA_PTR_SET_VALUE(exportId_, exportId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAuditLogExportResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CreateAuditLogExportResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The ID of the export task.
    shared_ptr<string> exportId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The status of the task. After creation, the status is typically PENDING.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
