// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDRESSVERIFYPROREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDRESSVERIFYPROREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{
namespace Models
{
  class AddressVerifyProRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddressVerifyProRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AllowedCountry, allowedCountry_);
      DARABONBA_PTR_TO_JSON(DeviceToken, deviceToken_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
    };
    friend void from_json(const Darabonba::Json& j, AddressVerifyProRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AllowedCountry, allowedCountry_);
      DARABONBA_PTR_FROM_JSON(DeviceToken, deviceToken_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
    };
    AddressVerifyProRequest() = default ;
    AddressVerifyProRequest(const AddressVerifyProRequest &) = default ;
    AddressVerifyProRequest(AddressVerifyProRequest &&) = default ;
    AddressVerifyProRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddressVerifyProRequest() = default ;
    AddressVerifyProRequest& operator=(const AddressVerifyProRequest &) = default ;
    AddressVerifyProRequest& operator=(AddressVerifyProRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allowedCountry_ == nullptr
        && this->deviceToken_ == nullptr && this->productCode_ == nullptr; };
    // allowedCountry Field Functions 
    bool hasAllowedCountry() const { return this->allowedCountry_ != nullptr;};
    void deleteAllowedCountry() { this->allowedCountry_ = nullptr;};
    inline string getAllowedCountry() const { DARABONBA_PTR_GET_DEFAULT(allowedCountry_, "") };
    inline AddressVerifyProRequest& setAllowedCountry(string allowedCountry) { DARABONBA_PTR_SET_VALUE(allowedCountry_, allowedCountry) };


    // deviceToken Field Functions 
    bool hasDeviceToken() const { return this->deviceToken_ != nullptr;};
    void deleteDeviceToken() { this->deviceToken_ = nullptr;};
    inline string getDeviceToken() const { DARABONBA_PTR_GET_DEFAULT(deviceToken_, "") };
    inline AddressVerifyProRequest& setDeviceToken(string deviceToken) { DARABONBA_PTR_SET_VALUE(deviceToken_, deviceToken) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline AddressVerifyProRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


  protected:
    // The list of allowed countries and regions. Only PHL (Philippines) is supported.
    shared_ptr<string> allowedCountry_ {};
    // The device token collected by the client SDK.
    shared_ptr<string> deviceToken_ {};
    // The product solution to be integrated. Valid values: ADD_VERIFY_PRO.
    shared_ptr<string> productCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809
#endif
