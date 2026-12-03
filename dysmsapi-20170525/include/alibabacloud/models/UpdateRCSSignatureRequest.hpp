// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATERCSSIGNATUREREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATERCSSIGNATUREREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class UpdateRCSSignatureRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateRCSSignatureRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Latitude, latitude_);
      DARABONBA_PTR_TO_JSON(Logo, logo_);
      DARABONBA_PTR_TO_JSON(Longitude, longitude_);
      DARABONBA_PTR_TO_JSON(OfficeAddress, officeAddress_);
      DARABONBA_PTR_TO_JSON(ServiceEmail, serviceEmail_);
      DARABONBA_PTR_TO_JSON(ServicePhone, servicePhone_);
      DARABONBA_PTR_TO_JSON(ServiceTerms, serviceTerms_);
      DARABONBA_PTR_TO_JSON(ServiceWebsite, serviceWebsite_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateRCSSignatureRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Latitude, latitude_);
      DARABONBA_PTR_FROM_JSON(Logo, logo_);
      DARABONBA_PTR_FROM_JSON(Longitude, longitude_);
      DARABONBA_PTR_FROM_JSON(OfficeAddress, officeAddress_);
      DARABONBA_PTR_FROM_JSON(ServiceEmail, serviceEmail_);
      DARABONBA_PTR_FROM_JSON(ServicePhone, servicePhone_);
      DARABONBA_PTR_FROM_JSON(ServiceTerms, serviceTerms_);
      DARABONBA_PTR_FROM_JSON(ServiceWebsite, serviceWebsite_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
    };
    UpdateRCSSignatureRequest() = default ;
    UpdateRCSSignatureRequest(const UpdateRCSSignatureRequest &) = default ;
    UpdateRCSSignatureRequest(UpdateRCSSignatureRequest &&) = default ;
    UpdateRCSSignatureRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateRCSSignatureRequest() = default ;
    UpdateRCSSignatureRequest& operator=(const UpdateRCSSignatureRequest &) = default ;
    UpdateRCSSignatureRequest& operator=(UpdateRCSSignatureRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->category_ == nullptr
        && this->description_ == nullptr && this->latitude_ == nullptr && this->logo_ == nullptr && this->longitude_ == nullptr && this->officeAddress_ == nullptr
        && this->serviceEmail_ == nullptr && this->servicePhone_ == nullptr && this->serviceTerms_ == nullptr && this->serviceWebsite_ == nullptr && this->signName_ == nullptr; };
    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline int64_t getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, 0L) };
    inline UpdateRCSSignatureRequest& setCategory(int64_t category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateRCSSignatureRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // latitude Field Functions 
    bool hasLatitude() const { return this->latitude_ != nullptr;};
    void deleteLatitude() { this->latitude_ = nullptr;};
    inline string getLatitude() const { DARABONBA_PTR_GET_DEFAULT(latitude_, "") };
    inline UpdateRCSSignatureRequest& setLatitude(string latitude) { DARABONBA_PTR_SET_VALUE(latitude_, latitude) };


    // logo Field Functions 
    bool hasLogo() const { return this->logo_ != nullptr;};
    void deleteLogo() { this->logo_ = nullptr;};
    inline string getLogo() const { DARABONBA_PTR_GET_DEFAULT(logo_, "") };
    inline UpdateRCSSignatureRequest& setLogo(string logo) { DARABONBA_PTR_SET_VALUE(logo_, logo) };


    // longitude Field Functions 
    bool hasLongitude() const { return this->longitude_ != nullptr;};
    void deleteLongitude() { this->longitude_ = nullptr;};
    inline string getLongitude() const { DARABONBA_PTR_GET_DEFAULT(longitude_, "") };
    inline UpdateRCSSignatureRequest& setLongitude(string longitude) { DARABONBA_PTR_SET_VALUE(longitude_, longitude) };


    // officeAddress Field Functions 
    bool hasOfficeAddress() const { return this->officeAddress_ != nullptr;};
    void deleteOfficeAddress() { this->officeAddress_ = nullptr;};
    inline string getOfficeAddress() const { DARABONBA_PTR_GET_DEFAULT(officeAddress_, "") };
    inline UpdateRCSSignatureRequest& setOfficeAddress(string officeAddress) { DARABONBA_PTR_SET_VALUE(officeAddress_, officeAddress) };


    // serviceEmail Field Functions 
    bool hasServiceEmail() const { return this->serviceEmail_ != nullptr;};
    void deleteServiceEmail() { this->serviceEmail_ = nullptr;};
    inline string getServiceEmail() const { DARABONBA_PTR_GET_DEFAULT(serviceEmail_, "") };
    inline UpdateRCSSignatureRequest& setServiceEmail(string serviceEmail) { DARABONBA_PTR_SET_VALUE(serviceEmail_, serviceEmail) };


    // servicePhone Field Functions 
    bool hasServicePhone() const { return this->servicePhone_ != nullptr;};
    void deleteServicePhone() { this->servicePhone_ = nullptr;};
    inline string getServicePhone() const { DARABONBA_PTR_GET_DEFAULT(servicePhone_, "") };
    inline UpdateRCSSignatureRequest& setServicePhone(string servicePhone) { DARABONBA_PTR_SET_VALUE(servicePhone_, servicePhone) };


    // serviceTerms Field Functions 
    bool hasServiceTerms() const { return this->serviceTerms_ != nullptr;};
    void deleteServiceTerms() { this->serviceTerms_ = nullptr;};
    inline string getServiceTerms() const { DARABONBA_PTR_GET_DEFAULT(serviceTerms_, "") };
    inline UpdateRCSSignatureRequest& setServiceTerms(string serviceTerms) { DARABONBA_PTR_SET_VALUE(serviceTerms_, serviceTerms) };


    // serviceWebsite Field Functions 
    bool hasServiceWebsite() const { return this->serviceWebsite_ != nullptr;};
    void deleteServiceWebsite() { this->serviceWebsite_ = nullptr;};
    inline string getServiceWebsite() const { DARABONBA_PTR_GET_DEFAULT(serviceWebsite_, "") };
    inline UpdateRCSSignatureRequest& setServiceWebsite(string serviceWebsite) { DARABONBA_PTR_SET_VALUE(serviceWebsite_, serviceWebsite) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline UpdateRCSSignatureRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


  protected:
    // The industry type code. Valid values:
    // 
    // - 01: Agriculture, forestry, animal husbandry, and fishery.
    // - 02: Mining.
    // - 03: Manufacturing.
    // - 04: Production and supply of electricity, gas, and water.
    // - 05: Construction.
    // - 06: Transportation, storage, and postal services.
    // - 07: Information transmission, software, and information technology services.
    // - 08: Wholesale and retail.
    // - 09: Accommodation and catering.
    // - 10: Finance.
    // - 11: Real estate.
    // - 12: Leasing and business services.
    // - 13: Scientific research and technology services.
    // - 14: Water conservancy, environment, and public facilities management.
    // - 15: Residential services, repairs, and other services.
    // - 16: Education.
    // - 17: Health, social security, and social welfare.
    // - 18: Culture, sports, and entertainment.
    // - 19: Public administration and social organizations.
    // - 20: International organizations.
    // - 21: National defense.
    // 
    // This parameter is required.
    shared_ptr<int64_t> category_ {};
    // The description. English double quotation marks, backslashes, and emoji characters are not allowed.
    // 
    // This parameter is required.
    shared_ptr<string> description_ {};
    // The latitude of the address location. The value must be in numeric format with up to three decimal places.
    shared_ptr<string> latitude_ {};
    // The fileKey of the logo image.
    // 
    // - Call the [GetOSSInfoForUploadFile](~~GetOSSInfoForUploadFile~~) operation to retrieve OSS configuration information. Set the BusinessType parameter to fcMediasms, upload the image to OSS, and then obtain the fileKey. For more information, see [Upload files through OSS](https://www.alibabacloud.com/help/en/sms/upload-files-through-oss).
    // 
    // - The logo image must not exceed 50 KB in size and must be 400 × 400 pixels.
    // 
    // This parameter is required.
    shared_ptr<string> logo_ {};
    // The longitude of the address location. The value must be in numeric format with up to three decimal places.
    shared_ptr<string> longitude_ {};
    // The office address. Chinese or English square brackets are not allowed.
    shared_ptr<string> officeAddress_ {};
    // The service email address. Chinese characters are not allowed.
    shared_ptr<string> serviceEmail_ {};
    // The service phone number. Chinese characters are not allowed.
    shared_ptr<string> servicePhone_ {};
    // The URL of the terms of service. The value must start with http:// or https://.
    shared_ptr<string> serviceTerms_ {};
    // The URL of the service website. The value must start with http:// or https://.
    shared_ptr<string> serviceWebsite_ {};
    // The signature name. The signature name cannot be modified. It is used only to locate the 5G signature to edit. The value must be an existing, active text SMS signature.
    // 
    // This parameter is required.
    shared_ptr<string> signName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
