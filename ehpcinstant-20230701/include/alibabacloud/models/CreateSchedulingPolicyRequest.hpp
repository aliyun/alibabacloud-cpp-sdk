// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESCHEDULINGPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESCHEDULINGPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class CreateSchedulingPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSchedulingPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AllocationPolicy, allocationPolicy_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(TimeOut, timeOut_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSchedulingPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AllocationPolicy, allocationPolicy_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(TimeOut, timeOut_);
    };
    CreateSchedulingPolicyRequest() = default ;
    CreateSchedulingPolicyRequest(const CreateSchedulingPolicyRequest &) = default ;
    CreateSchedulingPolicyRequest(CreateSchedulingPolicyRequest &&) = default ;
    CreateSchedulingPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSchedulingPolicyRequest() = default ;
    CreateSchedulingPolicyRequest& operator=(const CreateSchedulingPolicyRequest &) = default ;
    CreateSchedulingPolicyRequest& operator=(CreateSchedulingPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allocationPolicy_ == nullptr
        && this->name_ == nullptr && this->timeOut_ == nullptr; };
    // allocationPolicy Field Functions 
    bool hasAllocationPolicy() const { return this->allocationPolicy_ != nullptr;};
    void deleteAllocationPolicy() { this->allocationPolicy_ = nullptr;};
    inline string getAllocationPolicy() const { DARABONBA_PTR_GET_DEFAULT(allocationPolicy_, "") };
    inline CreateSchedulingPolicyRequest& setAllocationPolicy(string allocationPolicy) { DARABONBA_PTR_SET_VALUE(allocationPolicy_, allocationPolicy) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateSchedulingPolicyRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // timeOut Field Functions 
    bool hasTimeOut() const { return this->timeOut_ != nullptr;};
    void deleteTimeOut() { this->timeOut_ = nullptr;};
    inline int32_t getTimeOut() const { DARABONBA_PTR_GET_DEFAULT(timeOut_, 0) };
    inline CreateSchedulingPolicyRequest& setTimeOut(int32_t timeOut) { DARABONBA_PTR_SET_VALUE(timeOut_, timeOut) };


  protected:
    // The inventory allocation policy.
    shared_ptr<string> allocationPolicy_ {};
    // The scheduling policy name.
    shared_ptr<string> name_ {};
    // The timeout period for job queuing, in minutes.
    shared_ptr<int32_t> timeOut_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
