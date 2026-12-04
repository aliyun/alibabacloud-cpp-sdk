// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTUSAGEOVERVIEWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTUSAGEOVERVIEWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class GetAgentUsageOverviewRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentUsageOverviewRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_TO_JSON(Month, month_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentUsageOverviewRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_FROM_JSON(Month, month_);
    };
    GetAgentUsageOverviewRequest() = default ;
    GetAgentUsageOverviewRequest(const GetAgentUsageOverviewRequest &) = default ;
    GetAgentUsageOverviewRequest(GetAgentUsageOverviewRequest &&) = default ;
    GetAgentUsageOverviewRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentUsageOverviewRequest() = default ;
    GetAgentUsageOverviewRequest& operator=(const GetAgentUsageOverviewRequest &) = default ;
    GetAgentUsageOverviewRequest& operator=(GetAgentUsageOverviewRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->groupBy_ == nullptr
        && this->month_ == nullptr; };
    // groupBy Field Functions 
    bool hasGroupBy() const { return this->groupBy_ != nullptr;};
    void deleteGroupBy() { this->groupBy_ = nullptr;};
    inline string getGroupBy() const { DARABONBA_PTR_GET_DEFAULT(groupBy_, "") };
    inline GetAgentUsageOverviewRequest& setGroupBy(string groupBy) { DARABONBA_PTR_SET_VALUE(groupBy_, groupBy) };


    // month Field Functions 
    bool hasMonth() const { return this->month_ != nullptr;};
    void deleteMonth() { this->month_ = nullptr;};
    inline string getMonth() const { DARABONBA_PTR_GET_DEFAULT(month_, "") };
    inline GetAgentUsageOverviewRequest& setMonth(string month) { DARABONBA_PTR_SET_VALUE(month_, month) };


  protected:
    // The stacking dimension. Valid values: source, model, and usage_type. Default value: source.
    shared_ptr<string> groupBy_ {};
    // The calendar month in YYYY-MM format. If omitted, the current month is queried.
    shared_ptr<string> month_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
