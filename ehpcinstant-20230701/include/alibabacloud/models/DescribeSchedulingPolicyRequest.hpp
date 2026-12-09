// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESCHEDULINGPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESCHEDULINGPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class DescribeSchedulingPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSchedulingPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SchedulingPolicyId, schedulingPolicyId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSchedulingPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SchedulingPolicyId, schedulingPolicyId_);
    };
    DescribeSchedulingPolicyRequest() = default ;
    DescribeSchedulingPolicyRequest(const DescribeSchedulingPolicyRequest &) = default ;
    DescribeSchedulingPolicyRequest(DescribeSchedulingPolicyRequest &&) = default ;
    DescribeSchedulingPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSchedulingPolicyRequest() = default ;
    DescribeSchedulingPolicyRequest& operator=(const DescribeSchedulingPolicyRequest &) = default ;
    DescribeSchedulingPolicyRequest& operator=(DescribeSchedulingPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schedulingPolicyId_ == nullptr; };
    // schedulingPolicyId Field Functions 
    bool hasSchedulingPolicyId() const { return this->schedulingPolicyId_ != nullptr;};
    void deleteSchedulingPolicyId() { this->schedulingPolicyId_ = nullptr;};
    inline string getSchedulingPolicyId() const { DARABONBA_PTR_GET_DEFAULT(schedulingPolicyId_, "") };
    inline DescribeSchedulingPolicyRequest& setSchedulingPolicyId(string schedulingPolicyId) { DARABONBA_PTR_SET_VALUE(schedulingPolicyId_, schedulingPolicyId) };


  protected:
    // The ID of the scheduling policy.
    shared_ptr<string> schedulingPolicyId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
