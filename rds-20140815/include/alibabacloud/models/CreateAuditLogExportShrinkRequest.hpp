// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAUDITLOGEXPORTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAUDITLOGEXPORTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class CreateAuditLogExportShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAuditLogExportShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(ExportFormat, exportFormat_);
      DARABONBA_PTR_TO_JSON(Fields, fieldsShrink_);
      DARABONBA_PTR_TO_JSON(Filter, filterShrink_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderByShrink_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAuditLogExportShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(ExportFormat, exportFormat_);
      DARABONBA_PTR_FROM_JSON(Fields, fieldsShrink_);
      DARABONBA_PTR_FROM_JSON(Filter, filterShrink_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderByShrink_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    CreateAuditLogExportShrinkRequest() = default ;
    CreateAuditLogExportShrinkRequest(const CreateAuditLogExportShrinkRequest &) = default ;
    CreateAuditLogExportShrinkRequest(CreateAuditLogExportShrinkRequest &&) = default ;
    CreateAuditLogExportShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAuditLogExportShrinkRequest() = default ;
    CreateAuditLogExportShrinkRequest& operator=(const CreateAuditLogExportShrinkRequest &) = default ;
    CreateAuditLogExportShrinkRequest& operator=(CreateAuditLogExportShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->DBInstanceId_ == nullptr && this->endTime_ == nullptr && this->exportFormat_ == nullptr && this->fieldsShrink_ == nullptr && this->filterShrink_ == nullptr
        && this->orderByShrink_ == nullptr && this->regionId_ == nullptr && this->startTime_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateAuditLogExportShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline CreateAuditLogExportShrinkRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline CreateAuditLogExportShrinkRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // exportFormat Field Functions 
    bool hasExportFormat() const { return this->exportFormat_ != nullptr;};
    void deleteExportFormat() { this->exportFormat_ = nullptr;};
    inline string getExportFormat() const { DARABONBA_PTR_GET_DEFAULT(exportFormat_, "") };
    inline CreateAuditLogExportShrinkRequest& setExportFormat(string exportFormat) { DARABONBA_PTR_SET_VALUE(exportFormat_, exportFormat) };


    // fieldsShrink Field Functions 
    bool hasFieldsShrink() const { return this->fieldsShrink_ != nullptr;};
    void deleteFieldsShrink() { this->fieldsShrink_ = nullptr;};
    inline string getFieldsShrink() const { DARABONBA_PTR_GET_DEFAULT(fieldsShrink_, "") };
    inline CreateAuditLogExportShrinkRequest& setFieldsShrink(string fieldsShrink) { DARABONBA_PTR_SET_VALUE(fieldsShrink_, fieldsShrink) };


    // filterShrink Field Functions 
    bool hasFilterShrink() const { return this->filterShrink_ != nullptr;};
    void deleteFilterShrink() { this->filterShrink_ = nullptr;};
    inline string getFilterShrink() const { DARABONBA_PTR_GET_DEFAULT(filterShrink_, "") };
    inline CreateAuditLogExportShrinkRequest& setFilterShrink(string filterShrink) { DARABONBA_PTR_SET_VALUE(filterShrink_, filterShrink) };


    // orderByShrink Field Functions 
    bool hasOrderByShrink() const { return this->orderByShrink_ != nullptr;};
    void deleteOrderByShrink() { this->orderByShrink_ = nullptr;};
    inline string getOrderByShrink() const { DARABONBA_PTR_GET_DEFAULT(orderByShrink_, "") };
    inline CreateAuditLogExportShrinkRequest& setOrderByShrink(string orderByShrink) { DARABONBA_PTR_SET_VALUE(orderByShrink_, orderByShrink) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateAuditLogExportShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline CreateAuditLogExportShrinkRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The idempotency token. The same token for the same instance returns the same export task.
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // The end time of the export task. The time must be in RFC 3339 format.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The export format. Valid values: CSV, JSONL, and PARQUET. Default value: CSV.
    shared_ptr<string> exportFormat_ {};
    // The list of fields to export.
    shared_ptr<string> fieldsShrink_ {};
    // The filter conditions. The conditions must be consistent with those in QueryAuditLogs.
    shared_ptr<string> filterShrink_ {};
    // The list of sorting rules.
    shared_ptr<string> orderByShrink_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The start time of the export task. The time must be in RFC 3339 format.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
