// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATIONCUSTOMIZEREPORTCHARTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATIONCUSTOMIZEREPORTCHARTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class OperationCustomizeReportChartRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperationCustomizeReportChartRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ChartIds, chartIds_);
      DARABONBA_PTR_TO_JSON(ReportId, reportId_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, OperationCustomizeReportChartRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ChartIds, chartIds_);
      DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    OperationCustomizeReportChartRequest() = default ;
    OperationCustomizeReportChartRequest(const OperationCustomizeReportChartRequest &) = default ;
    OperationCustomizeReportChartRequest(OperationCustomizeReportChartRequest &&) = default ;
    OperationCustomizeReportChartRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperationCustomizeReportChartRequest() = default ;
    OperationCustomizeReportChartRequest& operator=(const OperationCustomizeReportChartRequest &) = default ;
    OperationCustomizeReportChartRequest& operator=(OperationCustomizeReportChartRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->chartIds_ == nullptr
        && this->reportId_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // chartIds Field Functions 
    bool hasChartIds() const { return this->chartIds_ != nullptr;};
    void deleteChartIds() { this->chartIds_ = nullptr;};
    inline string getChartIds() const { DARABONBA_PTR_GET_DEFAULT(chartIds_, "") };
    inline OperationCustomizeReportChartRequest& setChartIds(string chartIds) { DARABONBA_PTR_SET_VALUE(chartIds_, chartIds) };


    // reportId Field Functions 
    bool hasReportId() const { return this->reportId_ != nullptr;};
    void deleteReportId() { this->reportId_ = nullptr;};
    inline int64_t getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, 0L) };
    inline OperationCustomizeReportChartRequest& setReportId(int64_t reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline OperationCustomizeReportChartRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The IDs of the report chart configurations. Separate multiple IDs with commas.
    // > You can call the [DescribeChartList](~~DescribeChartList~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> chartIds_ {};
    // The report ID.
    // > You can call the [DescribeCustomizeReportList](~~DescribeCustomizeReportList~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> reportId_ {};
    // The ID of the member accounts in the resource folder. The member accounts are Alibaba Cloud accounts.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
