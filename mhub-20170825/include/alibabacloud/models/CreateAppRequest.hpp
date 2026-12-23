// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mhub20170825
{
namespace Models
{
  class CreateAppRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAppRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BundleId, bundleId_);
      DARABONBA_PTR_TO_JSON(ComplianceConfirmed, complianceConfirmed_);
      DARABONBA_PTR_TO_JSON(DataRegion, dataRegion_);
      DARABONBA_PTR_TO_JSON(EncodedIcon, encodedIcon_);
      DARABONBA_PTR_TO_JSON(IndustryId, industryId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PackageName, packageName_);
      DARABONBA_PTR_TO_JSON(ProductId, productId_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAppRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BundleId, bundleId_);
      DARABONBA_PTR_FROM_JSON(ComplianceConfirmed, complianceConfirmed_);
      DARABONBA_PTR_FROM_JSON(DataRegion, dataRegion_);
      DARABONBA_PTR_FROM_JSON(EncodedIcon, encodedIcon_);
      DARABONBA_PTR_FROM_JSON(IndustryId, industryId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PackageName, packageName_);
      DARABONBA_PTR_FROM_JSON(ProductId, productId_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    CreateAppRequest() = default ;
    CreateAppRequest(const CreateAppRequest &) = default ;
    CreateAppRequest(CreateAppRequest &&) = default ;
    CreateAppRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAppRequest() = default ;
    CreateAppRequest& operator=(const CreateAppRequest &) = default ;
    CreateAppRequest& operator=(CreateAppRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bundleId_ == nullptr
        && this->complianceConfirmed_ == nullptr && this->dataRegion_ == nullptr && this->encodedIcon_ == nullptr && this->industryId_ == nullptr && this->name_ == nullptr
        && this->packageName_ == nullptr && this->productId_ == nullptr && this->type_ == nullptr; };
    // bundleId Field Functions 
    bool hasBundleId() const { return this->bundleId_ != nullptr;};
    void deleteBundleId() { this->bundleId_ = nullptr;};
    inline string getBundleId() const { DARABONBA_PTR_GET_DEFAULT(bundleId_, "") };
    inline CreateAppRequest& setBundleId(string bundleId) { DARABONBA_PTR_SET_VALUE(bundleId_, bundleId) };


    // complianceConfirmed Field Functions 
    bool hasComplianceConfirmed() const { return this->complianceConfirmed_ != nullptr;};
    void deleteComplianceConfirmed() { this->complianceConfirmed_ = nullptr;};
    inline bool getComplianceConfirmed() const { DARABONBA_PTR_GET_DEFAULT(complianceConfirmed_, false) };
    inline CreateAppRequest& setComplianceConfirmed(bool complianceConfirmed) { DARABONBA_PTR_SET_VALUE(complianceConfirmed_, complianceConfirmed) };


    // dataRegion Field Functions 
    bool hasDataRegion() const { return this->dataRegion_ != nullptr;};
    void deleteDataRegion() { this->dataRegion_ = nullptr;};
    inline string getDataRegion() const { DARABONBA_PTR_GET_DEFAULT(dataRegion_, "") };
    inline CreateAppRequest& setDataRegion(string dataRegion) { DARABONBA_PTR_SET_VALUE(dataRegion_, dataRegion) };


    // encodedIcon Field Functions 
    bool hasEncodedIcon() const { return this->encodedIcon_ != nullptr;};
    void deleteEncodedIcon() { this->encodedIcon_ = nullptr;};
    inline string getEncodedIcon() const { DARABONBA_PTR_GET_DEFAULT(encodedIcon_, "") };
    inline CreateAppRequest& setEncodedIcon(string encodedIcon) { DARABONBA_PTR_SET_VALUE(encodedIcon_, encodedIcon) };


    // industryId Field Functions 
    bool hasIndustryId() const { return this->industryId_ != nullptr;};
    void deleteIndustryId() { this->industryId_ = nullptr;};
    inline string getIndustryId() const { DARABONBA_PTR_GET_DEFAULT(industryId_, "") };
    inline CreateAppRequest& setIndustryId(string industryId) { DARABONBA_PTR_SET_VALUE(industryId_, industryId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateAppRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // packageName Field Functions 
    bool hasPackageName() const { return this->packageName_ != nullptr;};
    void deletePackageName() { this->packageName_ = nullptr;};
    inline string getPackageName() const { DARABONBA_PTR_GET_DEFAULT(packageName_, "") };
    inline CreateAppRequest& setPackageName(string packageName) { DARABONBA_PTR_SET_VALUE(packageName_, packageName) };


    // productId Field Functions 
    bool hasProductId() const { return this->productId_ != nullptr;};
    void deleteProductId() { this->productId_ = nullptr;};
    inline string getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, "") };
    inline CreateAppRequest& setProductId(string productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
    inline CreateAppRequest& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The bundle ID of the iOS application. This parameter is required when you create an iOS application.
    shared_ptr<string> bundleId_ {};
    shared_ptr<bool> complianceConfirmed_ {};
    shared_ptr<string> dataRegion_ {};
    // The Base64-encoded string of the image.
    shared_ptr<string> encodedIcon_ {};
    // The ID of the industry to which the application belongs. Valid values:
    // - 0: Social
    // - 1: Photo and video
    // - 2: Productivity
    // - 3: Lifestyle
    // - 4: Food and drink
    // - 5: Utilities
    // - 6: Entertainment
    // - 7: Games
    // - 8: Kids
    // - 9: Education
    // - 10: Newspapers and magazines
    // - 11: Health and fitness
    // - 12: Travel
    // - 13: Music
    // - 14: Sports
    // - 15: Business
    // - 16: News
    // - 17: Finance
    // - 18: Reference
    // - 19: Navigation
    // - 20: Medical
    // - 21: Books
    // - 22: Weather
    // - 23: Smart IoT
    shared_ptr<string> industryId_ {};
    // The name of the application. The name can be up to 26 characters in length and cannot contain special characters other than underscores.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The package name of the Android application. This parameter is required when you create an Android application.
    shared_ptr<string> packageName_ {};
    // The ID of the workspace where the application is created.
    // 
    // This parameter is required.
    shared_ptr<string> productId_ {};
    // The type of the application. Valid values:
    // - 1: iOS
    // - 2: Android
    // - 8: Mobi web
    // - 9: Mobi mobile
    shared_ptr<int32_t> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mhub20170825
#endif
