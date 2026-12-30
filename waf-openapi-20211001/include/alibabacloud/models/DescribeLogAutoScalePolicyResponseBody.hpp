// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBELOGAUTOSCALEPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBELOGAUTOSCALEPOLICYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20211001
{
namespace Models
{
  class DescribeLogAutoScalePolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeLogAutoScalePolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ExpandEnabled, expandEnabled_);
      DARABONBA_PTR_TO_JSON(ExpandMaxCapacityTB, expandMaxCapacityTB_);
      DARABONBA_PTR_TO_JSON(ExpandStepTB, expandStepTB_);
      DARABONBA_PTR_TO_JSON(ExpandThresholdPercent, expandThresholdPercent_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeLogAutoScalePolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpandEnabled, expandEnabled_);
      DARABONBA_PTR_FROM_JSON(ExpandMaxCapacityTB, expandMaxCapacityTB_);
      DARABONBA_PTR_FROM_JSON(ExpandStepTB, expandStepTB_);
      DARABONBA_PTR_FROM_JSON(ExpandThresholdPercent, expandThresholdPercent_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeLogAutoScalePolicyResponseBody() = default ;
    DescribeLogAutoScalePolicyResponseBody(const DescribeLogAutoScalePolicyResponseBody &) = default ;
    DescribeLogAutoScalePolicyResponseBody(DescribeLogAutoScalePolicyResponseBody &&) = default ;
    DescribeLogAutoScalePolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeLogAutoScalePolicyResponseBody() = default ;
    DescribeLogAutoScalePolicyResponseBody& operator=(const DescribeLogAutoScalePolicyResponseBody &) = default ;
    DescribeLogAutoScalePolicyResponseBody& operator=(DescribeLogAutoScalePolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expandEnabled_ == nullptr
        && this->expandMaxCapacityTB_ == nullptr && this->expandStepTB_ == nullptr && this->expandThresholdPercent_ == nullptr && this->requestId_ == nullptr; };
    // expandEnabled Field Functions 
    bool hasExpandEnabled() const { return this->expandEnabled_ != nullptr;};
    void deleteExpandEnabled() { this->expandEnabled_ = nullptr;};
    inline bool getExpandEnabled() const { DARABONBA_PTR_GET_DEFAULT(expandEnabled_, false) };
    inline DescribeLogAutoScalePolicyResponseBody& setExpandEnabled(bool expandEnabled) { DARABONBA_PTR_SET_VALUE(expandEnabled_, expandEnabled) };


    // expandMaxCapacityTB Field Functions 
    bool hasExpandMaxCapacityTB() const { return this->expandMaxCapacityTB_ != nullptr;};
    void deleteExpandMaxCapacityTB() { this->expandMaxCapacityTB_ = nullptr;};
    inline double getExpandMaxCapacityTB() const { DARABONBA_PTR_GET_DEFAULT(expandMaxCapacityTB_, 0.0) };
    inline DescribeLogAutoScalePolicyResponseBody& setExpandMaxCapacityTB(double expandMaxCapacityTB) { DARABONBA_PTR_SET_VALUE(expandMaxCapacityTB_, expandMaxCapacityTB) };


    // expandStepTB Field Functions 
    bool hasExpandStepTB() const { return this->expandStepTB_ != nullptr;};
    void deleteExpandStepTB() { this->expandStepTB_ = nullptr;};
    inline double getExpandStepTB() const { DARABONBA_PTR_GET_DEFAULT(expandStepTB_, 0.0) };
    inline DescribeLogAutoScalePolicyResponseBody& setExpandStepTB(double expandStepTB) { DARABONBA_PTR_SET_VALUE(expandStepTB_, expandStepTB) };


    // expandThresholdPercent Field Functions 
    bool hasExpandThresholdPercent() const { return this->expandThresholdPercent_ != nullptr;};
    void deleteExpandThresholdPercent() { this->expandThresholdPercent_ = nullptr;};
    inline int32_t getExpandThresholdPercent() const { DARABONBA_PTR_GET_DEFAULT(expandThresholdPercent_, 0) };
    inline DescribeLogAutoScalePolicyResponseBody& setExpandThresholdPercent(int32_t expandThresholdPercent) { DARABONBA_PTR_SET_VALUE(expandThresholdPercent_, expandThresholdPercent) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeLogAutoScalePolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether automatic capacity expansion for logs is enabled. Valid values:
    // 
    // - **true**: enabled.
    // 
    // - **false**: disabled.
    shared_ptr<bool> expandEnabled_ {};
    // The maximum capacity for automatic log expansion. Unit: TB.
    shared_ptr<double> expandMaxCapacityTB_ {};
    // The log capacity increment for each expansion. Unit: TB.
    shared_ptr<double> expandStepTB_ {};
    // The log usage threshold that triggers capacity expansion. Unit: percentage.
    shared_ptr<int32_t> expandThresholdPercent_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
