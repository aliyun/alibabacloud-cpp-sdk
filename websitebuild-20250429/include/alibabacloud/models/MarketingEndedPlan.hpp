// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MARKETINGENDEDPLAN_HPP_
#define ALIBABACLOUD_MODELS_MARKETINGENDEDPLAN_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class MarketingEndedPlan : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MarketingEndedPlan& obj) { 
      DARABONBA_PTR_TO_JSON(EndDate, endDate_);
      DARABONBA_PTR_TO_JSON(PlanId, planId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, MarketingEndedPlan& obj) { 
      DARABONBA_PTR_FROM_JSON(EndDate, endDate_);
      DARABONBA_PTR_FROM_JSON(PlanId, planId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    MarketingEndedPlan() = default ;
    MarketingEndedPlan(const MarketingEndedPlan &) = default ;
    MarketingEndedPlan(MarketingEndedPlan &&) = default ;
    MarketingEndedPlan(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MarketingEndedPlan() = default ;
    MarketingEndedPlan& operator=(const MarketingEndedPlan &) = default ;
    MarketingEndedPlan& operator=(MarketingEndedPlan &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endDate_ == nullptr
        && this->planId_ == nullptr && this->projectId_ == nullptr; };
    // endDate Field Functions 
    bool hasEndDate() const { return this->endDate_ != nullptr;};
    void deleteEndDate() { this->endDate_ = nullptr;};
    inline string getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, "") };
    inline MarketingEndedPlan& setEndDate(string endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


    // planId Field Functions 
    bool hasPlanId() const { return this->planId_ != nullptr;};
    void deletePlanId() { this->planId_ = nullptr;};
    inline string getPlanId() const { DARABONBA_PTR_GET_DEFAULT(planId_, "") };
    inline MarketingEndedPlan& setPlanId(string planId) { DARABONBA_PTR_SET_VALUE(planId_, planId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
    inline MarketingEndedPlan& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The end date of the plan, in yyyy-MM-dd format.
    shared_ptr<string> endDate_ {};
    // The creation plan ID.
    shared_ptr<string> planId_ {};
    // The GEO project ID.
    shared_ptr<string> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
