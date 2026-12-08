// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMODELOPERATORSERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMODELOPERATORSERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Gpdb20160503
{
namespace Models
{
  class CreateModelOperatorServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateModelOperatorServiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Cu, cu_);
      DARABONBA_PTR_TO_JSON(PayType, payType_);
      DARABONBA_PTR_TO_JSON(Period, period_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(UsedTime, usedTime_);
    };
    friend void from_json(const Darabonba::Json& j, CreateModelOperatorServiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Cu, cu_);
      DARABONBA_PTR_FROM_JSON(PayType, payType_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(UsedTime, usedTime_);
    };
    CreateModelOperatorServiceRequest() = default ;
    CreateModelOperatorServiceRequest(const CreateModelOperatorServiceRequest &) = default ;
    CreateModelOperatorServiceRequest(CreateModelOperatorServiceRequest &&) = default ;
    CreateModelOperatorServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateModelOperatorServiceRequest() = default ;
    CreateModelOperatorServiceRequest& operator=(const CreateModelOperatorServiceRequest &) = default ;
    CreateModelOperatorServiceRequest& operator=(CreateModelOperatorServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cu_ == nullptr
        && this->payType_ == nullptr && this->period_ == nullptr && this->regionId_ == nullptr && this->usedTime_ == nullptr; };
    // cu Field Functions 
    bool hasCu() const { return this->cu_ != nullptr;};
    void deleteCu() { this->cu_ = nullptr;};
    inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
    inline CreateModelOperatorServiceRequest& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


    // payType Field Functions 
    bool hasPayType() const { return this->payType_ != nullptr;};
    void deletePayType() { this->payType_ = nullptr;};
    inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
    inline CreateModelOperatorServiceRequest& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline string getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, "") };
    inline CreateModelOperatorServiceRequest& setPeriod(string period) { DARABONBA_PTR_SET_VALUE(period_, period) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateModelOperatorServiceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // usedTime Field Functions 
    bool hasUsedTime() const { return this->usedTime_ != nullptr;};
    void deleteUsedTime() { this->usedTime_ = nullptr;};
    inline string getUsedTime() const { DARABONBA_PTR_GET_DEFAULT(usedTime_, "") };
    inline CreateModelOperatorServiceRequest& setUsedTime(string usedTime) { DARABONBA_PTR_SET_VALUE(usedTime_, usedTime) };


  protected:
    // The number of compute resource CUs for the model creation operator sub-service. The value must be an integer greater than 0. The available specifications and prices are subject to the actual sales configurations in the target region.
    // 
    // This parameter is required.
    shared_ptr<int32_t> cu_ {};
    // The billing method. Valid values:
    // 
    // - PostPay: pay-as-you-go. This is the default value.
    // - PrePay: subscription. If you set this parameter to PrePay, you must also specify UsedTime and Period.
    shared_ptr<string> payType_ {};
    // The unit of the subscription duration. This parameter is required when PayType is set to PrePay. Valid values: Month and Year. This parameter is used together with UsedTime. This parameter is not required for pay-as-you-go services.
    shared_ptr<string> period_ {};
    // The ID of the region where the service resides. This parameter is required and must be consistent with the request endpoint and the purchase region.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The subscription duration. This parameter is required when PayType is set to PrePay. The value must be a string of a positive integer, and the unit is specified by Period. The actual available subscription duration is subject to the sales configurations. This parameter is not required for pay-as-you-go services.
    shared_ptr<string> usedTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Gpdb20160503
#endif
