// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESCHEDULINGPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESCHEDULINGPOLICYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class DescribeSchedulingPolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSchedulingPolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AllocationPolicy, allocationPolicy_);
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SchedulingPolicyId, schedulingPolicyId_);
      DARABONBA_PTR_TO_JSON(TimeOut, timeOut_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSchedulingPolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AllocationPolicy, allocationPolicy_);
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SchedulingPolicyId, schedulingPolicyId_);
      DARABONBA_PTR_FROM_JSON(TimeOut, timeOut_);
    };
    DescribeSchedulingPolicyResponseBody() = default ;
    DescribeSchedulingPolicyResponseBody(const DescribeSchedulingPolicyResponseBody &) = default ;
    DescribeSchedulingPolicyResponseBody(DescribeSchedulingPolicyResponseBody &&) = default ;
    DescribeSchedulingPolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSchedulingPolicyResponseBody() = default ;
    DescribeSchedulingPolicyResponseBody& operator=(const DescribeSchedulingPolicyResponseBody &) = default ;
    DescribeSchedulingPolicyResponseBody& operator=(DescribeSchedulingPolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allocationPolicy_ == nullptr
        && this->createTime_ == nullptr && this->name_ == nullptr && this->requestId_ == nullptr && this->schedulingPolicyId_ == nullptr && this->timeOut_ == nullptr; };
    // allocationPolicy Field Functions 
    bool hasAllocationPolicy() const { return this->allocationPolicy_ != nullptr;};
    void deleteAllocationPolicy() { this->allocationPolicy_ = nullptr;};
    inline string getAllocationPolicy() const { DARABONBA_PTR_GET_DEFAULT(allocationPolicy_, "") };
    inline DescribeSchedulingPolicyResponseBody& setAllocationPolicy(string allocationPolicy) { DARABONBA_PTR_SET_VALUE(allocationPolicy_, allocationPolicy) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline DescribeSchedulingPolicyResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeSchedulingPolicyResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSchedulingPolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schedulingPolicyId Field Functions 
    bool hasSchedulingPolicyId() const { return this->schedulingPolicyId_ != nullptr;};
    void deleteSchedulingPolicyId() { this->schedulingPolicyId_ = nullptr;};
    inline string getSchedulingPolicyId() const { DARABONBA_PTR_GET_DEFAULT(schedulingPolicyId_, "") };
    inline DescribeSchedulingPolicyResponseBody& setSchedulingPolicyId(string schedulingPolicyId) { DARABONBA_PTR_SET_VALUE(schedulingPolicyId_, schedulingPolicyId) };


    // timeOut Field Functions 
    bool hasTimeOut() const { return this->timeOut_ != nullptr;};
    void deleteTimeOut() { this->timeOut_ = nullptr;};
    inline int32_t getTimeOut() const { DARABONBA_PTR_GET_DEFAULT(timeOut_, 0) };
    inline DescribeSchedulingPolicyResponseBody& setTimeOut(int32_t timeOut) { DARABONBA_PTR_SET_VALUE(timeOut_, timeOut) };


  protected:
    // The inventory allocation policy.
    shared_ptr<string> allocationPolicy_ {};
    // The creation time.
    shared_ptr<string> createTime_ {};
    // The name of the scheduling policy.
    shared_ptr<string> name_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The ID of the scheduling policy.
    shared_ptr<string> schedulingPolicyId_ {};
    // The job queue timeout period, in minutes.
    shared_ptr<int32_t> timeOut_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
