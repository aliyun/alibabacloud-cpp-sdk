// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERECOVERYPLANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERECOVERYPLANREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeRecoveryPlanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRecoveryPlanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RecoveryPlanId, recoveryPlanId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRecoveryPlanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RecoveryPlanId, recoveryPlanId_);
    };
    DescribeRecoveryPlanRequest() = default ;
    DescribeRecoveryPlanRequest(const DescribeRecoveryPlanRequest &) = default ;
    DescribeRecoveryPlanRequest(DescribeRecoveryPlanRequest &&) = default ;
    DescribeRecoveryPlanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRecoveryPlanRequest() = default ;
    DescribeRecoveryPlanRequest& operator=(const DescribeRecoveryPlanRequest &) = default ;
    DescribeRecoveryPlanRequest& operator=(DescribeRecoveryPlanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->recoveryPlanId_ == nullptr; };
    // recoveryPlanId Field Functions 
    bool hasRecoveryPlanId() const { return this->recoveryPlanId_ != nullptr;};
    void deleteRecoveryPlanId() { this->recoveryPlanId_ = nullptr;};
    inline string getRecoveryPlanId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPlanId_, "") };
    inline DescribeRecoveryPlanRequest& setRecoveryPlanId(string recoveryPlanId) { DARABONBA_PTR_SET_VALUE(recoveryPlanId_, recoveryPlanId) };


  protected:
    // The ID of the recovery plan.
    shared_ptr<string> recoveryPlanId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
