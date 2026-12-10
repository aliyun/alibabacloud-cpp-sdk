// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYUSERUSAGEREPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYUSERUSAGEREPORTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class QueryUserUsageReportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryUserUsageReportRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppInstanceGroupId, appInstanceGroupId_);
      DARABONBA_PTR_TO_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_TO_JSON(ConnectionStatus, connectionStatus_);
      DARABONBA_PTR_TO_JSON(EndDate, endDate_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProductType, productType_);
      DARABONBA_PTR_TO_JSON(StartDate, startDate_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryUserUsageReportRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppInstanceGroupId, appInstanceGroupId_);
      DARABONBA_PTR_FROM_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_FROM_JSON(ConnectionStatus, connectionStatus_);
      DARABONBA_PTR_FROM_JSON(EndDate, endDate_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProductType, productType_);
      DARABONBA_PTR_FROM_JSON(StartDate, startDate_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
    };
    QueryUserUsageReportRequest() = default ;
    QueryUserUsageReportRequest(const QueryUserUsageReportRequest &) = default ;
    QueryUserUsageReportRequest(QueryUserUsageReportRequest &&) = default ;
    QueryUserUsageReportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryUserUsageReportRequest() = default ;
    QueryUserUsageReportRequest& operator=(const QueryUserUsageReportRequest &) = default ;
    QueryUserUsageReportRequest& operator=(QueryUserUsageReportRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appInstanceGroupId_ == nullptr
        && this->bizRegionId_ == nullptr && this->connectionStatus_ == nullptr && this->endDate_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->productType_ == nullptr && this->startDate_ == nullptr && this->userId_ == nullptr; };
    // appInstanceGroupId Field Functions 
    bool hasAppInstanceGroupId() const { return this->appInstanceGroupId_ != nullptr;};
    void deleteAppInstanceGroupId() { this->appInstanceGroupId_ = nullptr;};
    inline string getAppInstanceGroupId() const { DARABONBA_PTR_GET_DEFAULT(appInstanceGroupId_, "") };
    inline QueryUserUsageReportRequest& setAppInstanceGroupId(string appInstanceGroupId) { DARABONBA_PTR_SET_VALUE(appInstanceGroupId_, appInstanceGroupId) };


    // bizRegionId Field Functions 
    bool hasBizRegionId() const { return this->bizRegionId_ != nullptr;};
    void deleteBizRegionId() { this->bizRegionId_ = nullptr;};
    inline string getBizRegionId() const { DARABONBA_PTR_GET_DEFAULT(bizRegionId_, "") };
    inline QueryUserUsageReportRequest& setBizRegionId(string bizRegionId) { DARABONBA_PTR_SET_VALUE(bizRegionId_, bizRegionId) };


    // connectionStatus Field Functions 
    bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
    void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
    inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
    inline QueryUserUsageReportRequest& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


    // endDate Field Functions 
    bool hasEndDate() const { return this->endDate_ != nullptr;};
    void deleteEndDate() { this->endDate_ = nullptr;};
    inline string getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, "") };
    inline QueryUserUsageReportRequest& setEndDate(string endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline QueryUserUsageReportRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QueryUserUsageReportRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // productType Field Functions 
    bool hasProductType() const { return this->productType_ != nullptr;};
    void deleteProductType() { this->productType_ = nullptr;};
    inline string getProductType() const { DARABONBA_PTR_GET_DEFAULT(productType_, "") };
    inline QueryUserUsageReportRequest& setProductType(string productType) { DARABONBA_PTR_SET_VALUE(productType_, productType) };


    // startDate Field Functions 
    bool hasStartDate() const { return this->startDate_ != nullptr;};
    void deleteStartDate() { this->startDate_ = nullptr;};
    inline string getStartDate() const { DARABONBA_PTR_GET_DEFAULT(startDate_, "") };
    inline QueryUserUsageReportRequest& setStartDate(string startDate) { DARABONBA_PTR_SET_VALUE(startDate_, startDate) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline QueryUserUsageReportRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    // The ID of the app instance group, which is used to filter data for a specified app instance group. You can call the [ListAppInstanceGroup](~~ListAppInstanceGroup~~) operation to obtain the ID. If you do not specify this parameter, data is not filtered by app instance group. To skip this filter, omit the parameter. An empty string is different from an omitted parameter and is used as a filter value in the query.
    shared_ptr<string> appInstanceGroupId_ {};
    // The ID of the business region, which is used to filter report data. You can call the [ListRegions](~~ListRegions~~) operation to obtain the ID. To skip this filter, omit the parameter. An empty string is different from an omitted parameter and is used as a filter value in the query.
    shared_ptr<string> bizRegionId_ {};
    // The filter condition for the user connection status. The value is not case-sensitive. An unrecognized value is equivalent to not filtering by connection status.
    // 
    // Valid values:
    // 
    // - `Connected`: At least one currently connected session exists.
    // - `Disconnected`: The session binding is retained, but no currently connected session exists.
    // - `Unbound`: No session binding exists.
    shared_ptr<string> connectionStatus_ {};
    // The end time of the statistics. **This parameter is required. You must specify both `StartDate` and `EndDate`**. Format: `yyyy-MM-dd HH:mm:ss`. The time must be in Beijing time (UTC+8). Specify the time in Beijing time without appending `Z` or a time zone offset. The API filters natural day data based on the calendar dates provided and does not perform time zone conversion. The hours, minutes, and seconds are not involved in day-level filtering.
    // 
    // The interval between the start and end times calculated by full months must not exceed 60 months. We recommend that you ensure `EndDate` is not earlier than `StartDate`. The current API does not independently verify the chronological order of the times. A reversed date range may return empty data. Do not rely on parameter errors to identify this situation.
    // 
    // If either time parameter is missing, the format is incorrect, or the range exceeds the limit, `InvalidParameter.StartDate/EndDate` (HTTP status code: 400) is returned.
    shared_ptr<string> endDate_ {};
    // The page number to query. We recommend that you explicitly specify a value starting from `1`. If you do not specify this parameter, the service processes the request as the first page, but the response may echo `0`.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of records per page. Default value: `200`. If the value is greater than `1500`, the actual query processes it as `1500`. We recommend that you specify a value from 1 to 1,500. The `PageSize` field in the response returns the echo request value, which does not necessarily mean that this value was adopted or that this exact number of records was returned.
    shared_ptr<int32_t> pageSize_ {};
    // The product type. **This parameter must be explicitly specified**. The value is not case-sensitive. If this parameter is not provided or an unrecognized type is specified, `InvalidParameter.ProductType` (HTTP status code: 400) is returned.
    // 
    // Valid values:
    // 
    // - `CloudGame`: Cloud gaming.
    // - `CloudApp`: Wuying Cloud App.
    // - `CloudBrowser`: Cloud browser.
    // - `CloudDesktop`: Cloud desktop.
    // - `ImageBuilder`: Image builder.
    // - `ImageValidate`: Image validation.
    // - `AndroidCloud`: Cloud phone.
    // - `GpuRender`: GPU rendering.
    // - `AndroidGpuRender`: Cloud phone GPU rendering.
    // - `WuyingServer`: Enterprise workstation.
    // - `GpuProxy`: GPU remote rendering proxy.
    // - `GpuCache`: GPU remote rendering cache.
    // - `AIAgent`: AI agent service.
    // - `HostedDesktop`: Hosted computer.
    // - `WuyingWorkstation`: Personal container workstation.
    // - `WuyingWorkstationBusiness`: Business container workstation.
    // - `WuyingWorkstationTeam`: Team container workstation.
    // 
    // The query returns only existing statistical records for the current account within the specified product and time range. Specifying a recognized type does not guarantee that report data is available.
    shared_ptr<string> productType_ {};
    // The start time of the statistics. **This parameter is required. You must specify both `StartDate` and `EndDate`**. Format: `yyyy-MM-dd HH:mm:ss`. The time must be in Beijing time (UTC+8). Specify the time in Beijing time without appending `Z` or a time zone offset. The API filters natural day data based on the calendar dates provided and does not perform time zone conversion. The hours, minutes, and seconds are not involved in day-level filtering.
    // 
    // The interval between the start and end times calculated by full months must not exceed 60 months. We recommend that you ensure `EndDate` is not earlier than `StartDate`. The current API does not independently verify the chronological order of the times. A reversed date range may return empty data. Do not rely on parameter errors to identify this situation.
    // 
    // If either time parameter is missing, the format is incorrect, or the range exceeds the limit, `InvalidParameter.StartDate/EndDate` (HTTP status code: 400) is returned.
    shared_ptr<string> startDate_ {};
    // The ID of the end user, which is used to precisely filter users. If you do not specify this parameter, data is not filtered by user. To skip this filter, omit the parameter. An empty string is different from an omitted parameter and is used as a filter value in the query.
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
