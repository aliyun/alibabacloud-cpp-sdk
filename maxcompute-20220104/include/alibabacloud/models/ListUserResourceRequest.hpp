// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUSERRESOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTUSERRESOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListUserResourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUserResourceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(billingMethod, billingMethod_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ListUserResourceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(billingMethod, billingMethod_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
    };
    ListUserResourceRequest() = default ;
    ListUserResourceRequest(const ListUserResourceRequest &) = default ;
    ListUserResourceRequest(ListUserResourceRequest &&) = default ;
    ListUserResourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUserResourceRequest() = default ;
    ListUserResourceRequest& operator=(const ListUserResourceRequest &) = default ;
    ListUserResourceRequest& operator=(ListUserResourceRequest &&) = default ;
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
    inline ListUserResourceRequest& setBillingMethod(string billingMethod) { DARABONBA_PTR_SET_VALUE(billingMethod_, billingMethod) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListUserResourceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The billing method used for filtering. Valid values:
    // - payasyougo: pay-as-you-go
    // - subscription: subscription
    shared_ptr<string> billingMethod_ {};
    // The ID of the region where the resource resides.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
