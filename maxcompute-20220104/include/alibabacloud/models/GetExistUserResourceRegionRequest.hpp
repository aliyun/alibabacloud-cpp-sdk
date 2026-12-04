// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETEXISTUSERRESOURCEREGIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETEXISTUSERRESOURCEREGIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetExistUserResourceRegionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetExistUserResourceRegionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(billingMethod, billingMethod_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetExistUserResourceRegionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(billingMethod, billingMethod_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
    };
    GetExistUserResourceRegionRequest() = default ;
    GetExistUserResourceRegionRequest(const GetExistUserResourceRegionRequest &) = default ;
    GetExistUserResourceRegionRequest(GetExistUserResourceRegionRequest &&) = default ;
    GetExistUserResourceRegionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetExistUserResourceRegionRequest() = default ;
    GetExistUserResourceRegionRequest& operator=(const GetExistUserResourceRegionRequest &) = default ;
    GetExistUserResourceRegionRequest& operator=(GetExistUserResourceRegionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->billingMethod_ == nullptr
        && this->regionId_ == nullptr; };
    // billingMethod Field Functions 
    bool hasBillingMethod() const { return this->billingMethod_ != nullptr;};
    void deleteBillingMethod() { this->billingMethod_ = nullptr;};
    inline string getBillingMethod() const { DARABONBA_PTR_GET_DEFAULT(billingMethod_, "") };
    inline GetExistUserResourceRegionRequest& setBillingMethod(string billingMethod) { DARABONBA_PTR_SET_VALUE(billingMethod_, billingMethod) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetExistUserResourceRegionRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // Filters by billing method. Valid values: payasyougo for pay-as-you-go, and subscription for subscription.
    shared_ptr<string> billingMethod_ {};
    // The region ID used to filter user resources.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
