// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCROSSREGIONREPLICATIONTRENDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCROSSREGIONREPLICATIONTRENDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetCrossRegionReplicationTrendsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCrossRegionReplicationTrendsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_TO_JSON(endDate, endDate_);
      DARABONBA_PTR_TO_JSON(startDate, startDate_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCrossRegionReplicationTrendsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_FROM_JSON(endDate, endDate_);
      DARABONBA_PTR_FROM_JSON(startDate, startDate_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    GetCrossRegionReplicationTrendsRequest() = default ;
    GetCrossRegionReplicationTrendsRequest(const GetCrossRegionReplicationTrendsRequest &) = default ;
    GetCrossRegionReplicationTrendsRequest(GetCrossRegionReplicationTrendsRequest &&) = default ;
    GetCrossRegionReplicationTrendsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCrossRegionReplicationTrendsRequest() = default ;
    GetCrossRegionReplicationTrendsRequest& operator=(const GetCrossRegionReplicationTrendsRequest &) = default ;
    GetCrossRegionReplicationTrendsRequest& operator=(GetCrossRegionReplicationTrendsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backupRegion_ == nullptr
        && this->endDate_ == nullptr && this->startDate_ == nullptr && this->tenantId_ == nullptr; };
    // backupRegion Field Functions 
    bool hasBackupRegion() const { return this->backupRegion_ != nullptr;};
    void deleteBackupRegion() { this->backupRegion_ = nullptr;};
    inline string getBackupRegion() const { DARABONBA_PTR_GET_DEFAULT(backupRegion_, "") };
    inline GetCrossRegionReplicationTrendsRequest& setBackupRegion(string backupRegion) { DARABONBA_PTR_SET_VALUE(backupRegion_, backupRegion) };


    // endDate Field Functions 
    bool hasEndDate() const { return this->endDate_ != nullptr;};
    void deleteEndDate() { this->endDate_ = nullptr;};
    inline string getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, "") };
    inline GetCrossRegionReplicationTrendsRequest& setEndDate(string endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


    // startDate Field Functions 
    bool hasStartDate() const { return this->startDate_ != nullptr;};
    void deleteStartDate() { this->startDate_ = nullptr;};
    inline string getStartDate() const { DARABONBA_PTR_GET_DEFAULT(startDate_, "") };
    inline GetCrossRegionReplicationTrendsRequest& setStartDate(string startDate) { DARABONBA_PTR_SET_VALUE(startDate_, startDate) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetCrossRegionReplicationTrendsRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The ID of the backup region for the replication task. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<string> backupRegion_ {};
    // The end date of the query. This parameter is required. The format is yyyy-MM-dd. The value must be a valid date. If the end date is the same as the start date, the trend records for that day are queried.
    // 
    // This parameter is required.
    shared_ptr<string> endDate_ {};
    // The start date of the query. This parameter is required. The format is yyyy-MM-dd. The value must be a valid date and cannot be later than the end date.
    // 
    // This parameter is required.
    shared_ptr<string> startDate_ {};
    // The ID of the tenant to which the replication task belongs. If this parameter is omitted or an empty string is passed, the tenant ID corresponding to the current request identity is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
