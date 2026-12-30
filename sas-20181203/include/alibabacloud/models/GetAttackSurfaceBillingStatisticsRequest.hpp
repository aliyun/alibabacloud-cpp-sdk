// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETATTACKSURFACEBILLINGSTATISTICSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETATTACKSURFACEBILLINGSTATISTICSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetAttackSurfaceBillingStatisticsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAttackSurfaceBillingStatisticsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndDate, endDate_);
      DARABONBA_PTR_TO_JSON(Scene, scene_);
      DARABONBA_PTR_TO_JSON(StartDate, startDate_);
    };
    friend void from_json(const Darabonba::Json& j, GetAttackSurfaceBillingStatisticsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndDate, endDate_);
      DARABONBA_PTR_FROM_JSON(Scene, scene_);
      DARABONBA_PTR_FROM_JSON(StartDate, startDate_);
    };
    GetAttackSurfaceBillingStatisticsRequest() = default ;
    GetAttackSurfaceBillingStatisticsRequest(const GetAttackSurfaceBillingStatisticsRequest &) = default ;
    GetAttackSurfaceBillingStatisticsRequest(GetAttackSurfaceBillingStatisticsRequest &&) = default ;
    GetAttackSurfaceBillingStatisticsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAttackSurfaceBillingStatisticsRequest() = default ;
    GetAttackSurfaceBillingStatisticsRequest& operator=(const GetAttackSurfaceBillingStatisticsRequest &) = default ;
    GetAttackSurfaceBillingStatisticsRequest& operator=(GetAttackSurfaceBillingStatisticsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endDate_ == nullptr
        && this->scene_ == nullptr && this->startDate_ == nullptr; };
    // endDate Field Functions 
    bool hasEndDate() const { return this->endDate_ != nullptr;};
    void deleteEndDate() { this->endDate_ = nullptr;};
    inline int64_t getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, 0L) };
    inline GetAttackSurfaceBillingStatisticsRequest& setEndDate(int64_t endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


    // scene Field Functions 
    bool hasScene() const { return this->scene_ != nullptr;};
    void deleteScene() { this->scene_ = nullptr;};
    inline const vector<string> & getScene() const { DARABONBA_PTR_GET_CONST(scene_, vector<string>) };
    inline vector<string> getScene() { DARABONBA_PTR_GET(scene_, vector<string>) };
    inline GetAttackSurfaceBillingStatisticsRequest& setScene(const vector<string> & scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };
    inline GetAttackSurfaceBillingStatisticsRequest& setScene(vector<string> && scene) { DARABONBA_PTR_SET_RVALUE(scene_, scene) };


    // startDate Field Functions 
    bool hasStartDate() const { return this->startDate_ != nullptr;};
    void deleteStartDate() { this->startDate_ = nullptr;};
    inline int64_t getStartDate() const { DARABONBA_PTR_GET_DEFAULT(startDate_, 0L) };
    inline GetAttackSurfaceBillingStatisticsRequest& setStartDate(int64_t startDate) { DARABONBA_PTR_SET_VALUE(startDate_, startDate) };


  protected:
    // The end date for the trend query. The value is a millisecond timestamp that corresponds to 00:00:00 on the specified day. The interval is closed. The default value varies by scenario: yesterday for PostPaidTrendLicense, and today for PostPaidTrendCredits.
    shared_ptr<int64_t> endDate_ {};
    // The list of query scenarios. You can specify multiple scenarios at a time. Valid values:
    // - **AssetTotal**: The total number of assets and billable assets.
    // - **PostPaidTrendLicense**: The daily trend of excess usage calculated by asset count.
    // - **PostPaidTrendCredits**: The daily trend of excess usage calculated by credit quota.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> scene_ {};
    // The start date for the trend query. The value is a millisecond timestamp that corresponds to 00:00:00 on the specified day. The interval is closed. Default value: 30 days before today. The maximum time span between StartDate and EndDate is 30 days. If the time span exceeds 30 days, the start date is automatically truncated to 30 days before the end date.
    shared_ptr<int64_t> startDate_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
