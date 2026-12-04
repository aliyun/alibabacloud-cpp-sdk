// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTUSAGEENTITLEMENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTUSAGEENTITLEMENTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class GetAgentUsageEntitlementResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentUsageEntitlementResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentUsageEntitlementResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAgentUsageEntitlementResponseBody() = default ;
    GetAgentUsageEntitlementResponseBody(const GetAgentUsageEntitlementResponseBody &) = default ;
    GetAgentUsageEntitlementResponseBody(GetAgentUsageEntitlementResponseBody &&) = default ;
    GetAgentUsageEntitlementResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentUsageEntitlementResponseBody() = default ;
    GetAgentUsageEntitlementResponseBody& operator=(const GetAgentUsageEntitlementResponseBody &) = default ;
    GetAgentUsageEntitlementResponseBody& operator=(GetAgentUsageEntitlementResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(DeductedCredits, deductedCredits_);
        DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
        DARABONBA_PTR_TO_JSON(Period, period_);
        DARABONBA_PTR_TO_JSON(Plan, plan_);
        DARABONBA_PTR_TO_JSON(PostpayAvailable, postpayAvailable_);
        DARABONBA_PTR_TO_JSON(RemainingCredits, remainingCredits_);
        DARABONBA_PTR_TO_JSON(ResetDate, resetDate_);
        DARABONBA_PTR_TO_JSON(Timezone, timezone_);
        DARABONBA_PTR_TO_JSON(TotalCredits, totalCredits_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(DeductedCredits, deductedCredits_);
        DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
        DARABONBA_PTR_FROM_JSON(Period, period_);
        DARABONBA_PTR_FROM_JSON(Plan, plan_);
        DARABONBA_PTR_FROM_JSON(PostpayAvailable, postpayAvailable_);
        DARABONBA_PTR_FROM_JSON(RemainingCredits, remainingCredits_);
        DARABONBA_PTR_FROM_JSON(ResetDate, resetDate_);
        DARABONBA_PTR_FROM_JSON(Timezone, timezone_);
        DARABONBA_PTR_FROM_JSON(TotalCredits, totalCredits_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->deductedCredits_ == nullptr
        && this->instanceIds_ == nullptr && this->period_ == nullptr && this->plan_ == nullptr && this->postpayAvailable_ == nullptr && this->remainingCredits_ == nullptr
        && this->resetDate_ == nullptr && this->timezone_ == nullptr && this->totalCredits_ == nullptr; };
      // deductedCredits Field Functions 
      bool hasDeductedCredits() const { return this->deductedCredits_ != nullptr;};
      void deleteDeductedCredits() { this->deductedCredits_ = nullptr;};
      inline string getDeductedCredits() const { DARABONBA_PTR_GET_DEFAULT(deductedCredits_, "") };
      inline Data& setDeductedCredits(string deductedCredits) { DARABONBA_PTR_SET_VALUE(deductedCredits_, deductedCredits) };


      // instanceIds Field Functions 
      bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
      void deleteInstanceIds() { this->instanceIds_ = nullptr;};
      inline const vector<string> & getInstanceIds() const { DARABONBA_PTR_GET_CONST(instanceIds_, vector<string>) };
      inline vector<string> getInstanceIds() { DARABONBA_PTR_GET(instanceIds_, vector<string>) };
      inline Data& setInstanceIds(const vector<string> & instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };
      inline Data& setInstanceIds(vector<string> && instanceIds) { DARABONBA_PTR_SET_RVALUE(instanceIds_, instanceIds) };


      // period Field Functions 
      bool hasPeriod() const { return this->period_ != nullptr;};
      void deletePeriod() { this->period_ = nullptr;};
      inline string getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, "") };
      inline Data& setPeriod(string period) { DARABONBA_PTR_SET_VALUE(period_, period) };


      // plan Field Functions 
      bool hasPlan() const { return this->plan_ != nullptr;};
      void deletePlan() { this->plan_ = nullptr;};
      inline string getPlan() const { DARABONBA_PTR_GET_DEFAULT(plan_, "") };
      inline Data& setPlan(string plan) { DARABONBA_PTR_SET_VALUE(plan_, plan) };


      // postpayAvailable Field Functions 
      bool hasPostpayAvailable() const { return this->postpayAvailable_ != nullptr;};
      void deletePostpayAvailable() { this->postpayAvailable_ = nullptr;};
      inline bool getPostpayAvailable() const { DARABONBA_PTR_GET_DEFAULT(postpayAvailable_, false) };
      inline Data& setPostpayAvailable(bool postpayAvailable) { DARABONBA_PTR_SET_VALUE(postpayAvailable_, postpayAvailable) };


      // remainingCredits Field Functions 
      bool hasRemainingCredits() const { return this->remainingCredits_ != nullptr;};
      void deleteRemainingCredits() { this->remainingCredits_ = nullptr;};
      inline string getRemainingCredits() const { DARABONBA_PTR_GET_DEFAULT(remainingCredits_, "") };
      inline Data& setRemainingCredits(string remainingCredits) { DARABONBA_PTR_SET_VALUE(remainingCredits_, remainingCredits) };


      // resetDate Field Functions 
      bool hasResetDate() const { return this->resetDate_ != nullptr;};
      void deleteResetDate() { this->resetDate_ = nullptr;};
      inline string getResetDate() const { DARABONBA_PTR_GET_DEFAULT(resetDate_, "") };
      inline Data& setResetDate(string resetDate) { DARABONBA_PTR_SET_VALUE(resetDate_, resetDate) };


      // timezone Field Functions 
      bool hasTimezone() const { return this->timezone_ != nullptr;};
      void deleteTimezone() { this->timezone_ = nullptr;};
      inline string getTimezone() const { DARABONBA_PTR_GET_DEFAULT(timezone_, "") };
      inline Data& setTimezone(string timezone) { DARABONBA_PTR_SET_VALUE(timezone_, timezone) };


      // totalCredits Field Functions 
      bool hasTotalCredits() const { return this->totalCredits_ != nullptr;};
      void deleteTotalCredits() { this->totalCredits_ = nullptr;};
      inline string getTotalCredits() const { DARABONBA_PTR_GET_DEFAULT(totalCredits_, "") };
      inline Data& setTotalCredits(string totalCredits) { DARABONBA_PTR_SET_VALUE(totalCredits_, totalCredits) };


    protected:
      // The deducted free quota for the current month, in credits.
      shared_ptr<string> deductedCredits_ {};
      // The list of available pay-as-you-go instance IDs.
      shared_ptr<vector<string>> instanceIds_ {};
      // The month to which the free quota belongs, in YYYY-MM format.
      shared_ptr<string> period_ {};
      // The edition of the currently active subscription plan. For example, PRO indicates the Professional Edition.
      shared_ptr<string> plan_ {};
      // Indicates whether available pay-as-you-go instances exist.
      shared_ptr<bool> postpayAvailable_ {};
      // The remaining available free quota for the current month, in credits.
      shared_ptr<string> remainingCredits_ {};
      // The date when the free quota is next reset, in YYYY-MM-DD format, calculated based on the time zone specified by Timezone.
      shared_ptr<string> resetDate_ {};
      // The time zone used to calculate the free quota cycle.
      shared_ptr<string> timezone_ {};
      // The maximum free quota for the current month, in credits.
      shared_ptr<string> totalCredits_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAgentUsageEntitlementResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAgentUsageEntitlementResponseBody::Data) };
    inline GetAgentUsageEntitlementResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAgentUsageEntitlementResponseBody::Data) };
    inline GetAgentUsageEntitlementResponseBody& setData(const GetAgentUsageEntitlementResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAgentUsageEntitlementResponseBody& setData(GetAgentUsageEntitlementResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentUsageEntitlementResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The current plan, free quota, and pay-as-you-go instances. If a subscription plan is active, the plan edition is returned. Otherwise, the free quota for the current month and available pay-as-you-go instances are returned. The credit value is returned as a string with one decimal place.
    shared_ptr<GetAgentUsageEntitlementResponseBody::Data> data_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
