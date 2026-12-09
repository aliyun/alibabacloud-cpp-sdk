// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESCHEDULINGPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATESCHEDULINGPOLICYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class CreateSchedulingPolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSchedulingPolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SchedulingPolicyId, schedulingPolicyId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSchedulingPolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SchedulingPolicyId, schedulingPolicyId_);
    };
    CreateSchedulingPolicyResponseBody() = default ;
    CreateSchedulingPolicyResponseBody(const CreateSchedulingPolicyResponseBody &) = default ;
    CreateSchedulingPolicyResponseBody(CreateSchedulingPolicyResponseBody &&) = default ;
    CreateSchedulingPolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSchedulingPolicyResponseBody() = default ;
    CreateSchedulingPolicyResponseBody& operator=(const CreateSchedulingPolicyResponseBody &) = default ;
    CreateSchedulingPolicyResponseBody& operator=(CreateSchedulingPolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->schedulingPolicyId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateSchedulingPolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schedulingPolicyId Field Functions 
    bool hasSchedulingPolicyId() const { return this->schedulingPolicyId_ != nullptr;};
    void deleteSchedulingPolicyId() { this->schedulingPolicyId_ = nullptr;};
    inline string getSchedulingPolicyId() const { DARABONBA_PTR_GET_DEFAULT(schedulingPolicyId_, "") };
    inline CreateSchedulingPolicyResponseBody& setSchedulingPolicyId(string schedulingPolicyId) { DARABONBA_PTR_SET_VALUE(schedulingPolicyId_, schedulingPolicyId) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The ID of the scheduling policy.
    shared_ptr<string> schedulingPolicyId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
