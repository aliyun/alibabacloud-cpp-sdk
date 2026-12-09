// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESCHEDULINGPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESCHEDULINGPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class UpdateSchedulingPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSchedulingPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AllocationPolicy, allocationPolicy_);
      DARABONBA_PTR_TO_JSON(SchedulingPolicyId, schedulingPolicyId_);
      DARABONBA_PTR_TO_JSON(TimeOut, timeOut_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSchedulingPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AllocationPolicy, allocationPolicy_);
      DARABONBA_PTR_FROM_JSON(SchedulingPolicyId, schedulingPolicyId_);
      DARABONBA_PTR_FROM_JSON(TimeOut, timeOut_);
    };
    UpdateSchedulingPolicyRequest() = default ;
    UpdateSchedulingPolicyRequest(const UpdateSchedulingPolicyRequest &) = default ;
    UpdateSchedulingPolicyRequest(UpdateSchedulingPolicyRequest &&) = default ;
    UpdateSchedulingPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSchedulingPolicyRequest() = default ;
    UpdateSchedulingPolicyRequest& operator=(const UpdateSchedulingPolicyRequest &) = default ;
    UpdateSchedulingPolicyRequest& operator=(UpdateSchedulingPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allocationPolicy_ == nullptr
        && this->schedulingPolicyId_ == nullptr && this->timeOut_ == nullptr; };
    // allocationPolicy Field Functions 
    bool hasAllocationPolicy() const { return this->allocationPolicy_ != nullptr;};
    void deleteAllocationPolicy() { this->allocationPolicy_ = nullptr;};
    inline string getAllocationPolicy() const { DARABONBA_PTR_GET_DEFAULT(allocationPolicy_, "") };
    inline UpdateSchedulingPolicyRequest& setAllocationPolicy(string allocationPolicy) { DARABONBA_PTR_SET_VALUE(allocationPolicy_, allocationPolicy) };


    // schedulingPolicyId Field Functions 
    bool hasSchedulingPolicyId() const { return this->schedulingPolicyId_ != nullptr;};
    void deleteSchedulingPolicyId() { this->schedulingPolicyId_ = nullptr;};
    inline string getSchedulingPolicyId() const { DARABONBA_PTR_GET_DEFAULT(schedulingPolicyId_, "") };
    inline UpdateSchedulingPolicyRequest& setSchedulingPolicyId(string schedulingPolicyId) { DARABONBA_PTR_SET_VALUE(schedulingPolicyId_, schedulingPolicyId) };


    // timeOut Field Functions 
    bool hasTimeOut() const { return this->timeOut_ != nullptr;};
    void deleteTimeOut() { this->timeOut_ = nullptr;};
    inline int32_t getTimeOut() const { DARABONBA_PTR_GET_DEFAULT(timeOut_, 0) };
    inline UpdateSchedulingPolicyRequest& setTimeOut(int32_t timeOut) { DARABONBA_PTR_SET_VALUE(timeOut_, timeOut) };


  protected:
    // The inventory allocation policy.
    shared_ptr<string> allocationPolicy_ {};
    // The ID of the scheduling policy.
    shared_ptr<string> schedulingPolicyId_ {};
    // The timeout period for job queuing, in minutes.
    shared_ptr<int32_t> timeOut_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
