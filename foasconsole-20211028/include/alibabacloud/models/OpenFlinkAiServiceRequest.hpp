// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPENFLINKAISERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPENFLINKAISERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class OpenFlinkAiServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OpenFlinkAiServiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BillingMode, billingMode_);
      DARABONBA_PTR_TO_JSON(Region, region_);
    };
    friend void from_json(const Darabonba::Json& j, OpenFlinkAiServiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BillingMode, billingMode_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
    };
    OpenFlinkAiServiceRequest() = default ;
    OpenFlinkAiServiceRequest(const OpenFlinkAiServiceRequest &) = default ;
    OpenFlinkAiServiceRequest(OpenFlinkAiServiceRequest &&) = default ;
    OpenFlinkAiServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OpenFlinkAiServiceRequest() = default ;
    OpenFlinkAiServiceRequest& operator=(const OpenFlinkAiServiceRequest &) = default ;
    OpenFlinkAiServiceRequest& operator=(OpenFlinkAiServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->billingMode_ == nullptr
        && this->region_ == nullptr; };
    // billingMode Field Functions 
    bool hasBillingMode() const { return this->billingMode_ != nullptr;};
    void deleteBillingMode() { this->billingMode_ = nullptr;};
    inline string getBillingMode() const { DARABONBA_PTR_GET_DEFAULT(billingMode_, "") };
    inline OpenFlinkAiServiceRequest& setBillingMode(string billingMode) { DARABONBA_PTR_SET_VALUE(billingMode_, billingMode) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline OpenFlinkAiServiceRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


  protected:
    // The billing method. Valid values:
    // 
    //  * POSTPAID: pay-as-you-go by token.
    // 
    //  * POSTPAID_CREDIT: pay-as-you-go by credit.
    shared_ptr<string> billingMode_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> region_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
