// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYAPPINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYAPPINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mhub20170825
{
namespace Models
{
  class QueryAppInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAppInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AppInfo, appInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAppInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AppInfo, appInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    QueryAppInfoResponseBody() = default ;
    QueryAppInfoResponseBody(const QueryAppInfoResponseBody &) = default ;
    QueryAppInfoResponseBody(QueryAppInfoResponseBody &&) = default ;
    QueryAppInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAppInfoResponseBody() = default ;
    QueryAppInfoResponseBody& operator=(const QueryAppInfoResponseBody &) = default ;
    QueryAppInfoResponseBody& operator=(QueryAppInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AppInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AppInfo& obj) { 
        DARABONBA_PTR_TO_JSON(AppKey, appKey_);
        DARABONBA_PTR_TO_JSON(AppName, appName_);
        DARABONBA_PTR_TO_JSON(BundleId, bundleId_);
        DARABONBA_PTR_TO_JSON(CertDevelopAvail, certDevelopAvail_);
        DARABONBA_PTR_TO_JSON(CertDevelopExpiration, certDevelopExpiration_);
        DARABONBA_PTR_TO_JSON(CertProductAvail, certProductAvail_);
        DARABONBA_PTR_TO_JSON(CertProductExpiration, certProductExpiration_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(DataRegion, dataRegion_);
        DARABONBA_PTR_TO_JSON(EncodedIcon, encodedIcon_);
        DARABONBA_PTR_TO_JSON(IndustryId, industryId_);
        DARABONBA_PTR_TO_JSON(PackageName, packageName_);
        DARABONBA_PTR_TO_JSON(ProductId, productId_);
        DARABONBA_PTR_TO_JSON(Readonly, readonly_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, AppInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(AppKey, appKey_);
        DARABONBA_PTR_FROM_JSON(AppName, appName_);
        DARABONBA_PTR_FROM_JSON(BundleId, bundleId_);
        DARABONBA_PTR_FROM_JSON(CertDevelopAvail, certDevelopAvail_);
        DARABONBA_PTR_FROM_JSON(CertDevelopExpiration, certDevelopExpiration_);
        DARABONBA_PTR_FROM_JSON(CertProductAvail, certProductAvail_);
        DARABONBA_PTR_FROM_JSON(CertProductExpiration, certProductExpiration_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(DataRegion, dataRegion_);
        DARABONBA_PTR_FROM_JSON(EncodedIcon, encodedIcon_);
        DARABONBA_PTR_FROM_JSON(IndustryId, industryId_);
        DARABONBA_PTR_FROM_JSON(PackageName, packageName_);
        DARABONBA_PTR_FROM_JSON(ProductId, productId_);
        DARABONBA_PTR_FROM_JSON(Readonly, readonly_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      AppInfo() = default ;
      AppInfo(const AppInfo &) = default ;
      AppInfo(AppInfo &&) = default ;
      AppInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AppInfo() = default ;
      AppInfo& operator=(const AppInfo &) = default ;
      AppInfo& operator=(AppInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->appKey_ == nullptr
        && this->appName_ == nullptr && this->bundleId_ == nullptr && this->certDevelopAvail_ == nullptr && this->certDevelopExpiration_ == nullptr && this->certProductAvail_ == nullptr
        && this->certProductExpiration_ == nullptr && this->createTime_ == nullptr && this->dataRegion_ == nullptr && this->encodedIcon_ == nullptr && this->industryId_ == nullptr
        && this->packageName_ == nullptr && this->productId_ == nullptr && this->readonly_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
      // appKey Field Functions 
      bool hasAppKey() const { return this->appKey_ != nullptr;};
      void deleteAppKey() { this->appKey_ = nullptr;};
      inline string getAppKey() const { DARABONBA_PTR_GET_DEFAULT(appKey_, "") };
      inline AppInfo& setAppKey(string appKey) { DARABONBA_PTR_SET_VALUE(appKey_, appKey) };


      // appName Field Functions 
      bool hasAppName() const { return this->appName_ != nullptr;};
      void deleteAppName() { this->appName_ = nullptr;};
      inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
      inline AppInfo& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


      // bundleId Field Functions 
      bool hasBundleId() const { return this->bundleId_ != nullptr;};
      void deleteBundleId() { this->bundleId_ = nullptr;};
      inline string getBundleId() const { DARABONBA_PTR_GET_DEFAULT(bundleId_, "") };
      inline AppInfo& setBundleId(string bundleId) { DARABONBA_PTR_SET_VALUE(bundleId_, bundleId) };


      // certDevelopAvail Field Functions 
      bool hasCertDevelopAvail() const { return this->certDevelopAvail_ != nullptr;};
      void deleteCertDevelopAvail() { this->certDevelopAvail_ = nullptr;};
      inline bool getCertDevelopAvail() const { DARABONBA_PTR_GET_DEFAULT(certDevelopAvail_, false) };
      inline AppInfo& setCertDevelopAvail(bool certDevelopAvail) { DARABONBA_PTR_SET_VALUE(certDevelopAvail_, certDevelopAvail) };


      // certDevelopExpiration Field Functions 
      bool hasCertDevelopExpiration() const { return this->certDevelopExpiration_ != nullptr;};
      void deleteCertDevelopExpiration() { this->certDevelopExpiration_ = nullptr;};
      inline string getCertDevelopExpiration() const { DARABONBA_PTR_GET_DEFAULT(certDevelopExpiration_, "") };
      inline AppInfo& setCertDevelopExpiration(string certDevelopExpiration) { DARABONBA_PTR_SET_VALUE(certDevelopExpiration_, certDevelopExpiration) };


      // certProductAvail Field Functions 
      bool hasCertProductAvail() const { return this->certProductAvail_ != nullptr;};
      void deleteCertProductAvail() { this->certProductAvail_ = nullptr;};
      inline bool getCertProductAvail() const { DARABONBA_PTR_GET_DEFAULT(certProductAvail_, false) };
      inline AppInfo& setCertProductAvail(bool certProductAvail) { DARABONBA_PTR_SET_VALUE(certProductAvail_, certProductAvail) };


      // certProductExpiration Field Functions 
      bool hasCertProductExpiration() const { return this->certProductExpiration_ != nullptr;};
      void deleteCertProductExpiration() { this->certProductExpiration_ = nullptr;};
      inline string getCertProductExpiration() const { DARABONBA_PTR_GET_DEFAULT(certProductExpiration_, "") };
      inline AppInfo& setCertProductExpiration(string certProductExpiration) { DARABONBA_PTR_SET_VALUE(certProductExpiration_, certProductExpiration) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline AppInfo& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // dataRegion Field Functions 
      bool hasDataRegion() const { return this->dataRegion_ != nullptr;};
      void deleteDataRegion() { this->dataRegion_ = nullptr;};
      inline string getDataRegion() const { DARABONBA_PTR_GET_DEFAULT(dataRegion_, "") };
      inline AppInfo& setDataRegion(string dataRegion) { DARABONBA_PTR_SET_VALUE(dataRegion_, dataRegion) };


      // encodedIcon Field Functions 
      bool hasEncodedIcon() const { return this->encodedIcon_ != nullptr;};
      void deleteEncodedIcon() { this->encodedIcon_ = nullptr;};
      inline string getEncodedIcon() const { DARABONBA_PTR_GET_DEFAULT(encodedIcon_, "") };
      inline AppInfo& setEncodedIcon(string encodedIcon) { DARABONBA_PTR_SET_VALUE(encodedIcon_, encodedIcon) };


      // industryId Field Functions 
      bool hasIndustryId() const { return this->industryId_ != nullptr;};
      void deleteIndustryId() { this->industryId_ = nullptr;};
      inline int32_t getIndustryId() const { DARABONBA_PTR_GET_DEFAULT(industryId_, 0) };
      inline AppInfo& setIndustryId(int32_t industryId) { DARABONBA_PTR_SET_VALUE(industryId_, industryId) };


      // packageName Field Functions 
      bool hasPackageName() const { return this->packageName_ != nullptr;};
      void deletePackageName() { this->packageName_ = nullptr;};
      inline string getPackageName() const { DARABONBA_PTR_GET_DEFAULT(packageName_, "") };
      inline AppInfo& setPackageName(string packageName) { DARABONBA_PTR_SET_VALUE(packageName_, packageName) };


      // productId Field Functions 
      bool hasProductId() const { return this->productId_ != nullptr;};
      void deleteProductId() { this->productId_ = nullptr;};
      inline int64_t getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, 0L) };
      inline AppInfo& setProductId(int64_t productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


      // readonly Field Functions 
      bool hasReadonly() const { return this->readonly_ != nullptr;};
      void deleteReadonly() { this->readonly_ = nullptr;};
      inline bool getReadonly() const { DARABONBA_PTR_GET_DEFAULT(readonly_, false) };
      inline AppInfo& setReadonly(bool readonly) { DARABONBA_PTR_SET_VALUE(readonly_, readonly) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline AppInfo& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
      inline AppInfo& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The AppKey that uniquely identifies the application.
      shared_ptr<string> appKey_ {};
      // The name of the application.
      shared_ptr<string> appName_ {};
      // The bundle ID of the iOS application.
      shared_ptr<string> bundleId_ {};
      // Indicates whether the developer push certificate in the push configuration is available.
      shared_ptr<bool> certDevelopAvail_ {};
      // The expiration time of the push developer certificate, in UTC format.
      shared_ptr<string> certDevelopExpiration_ {};
      // Indicates whether the production push certificate in the push configuration is available.
      shared_ptr<bool> certProductAvail_ {};
      // The expiration time of the push production certificate, in UTC format.
      shared_ptr<string> certProductExpiration_ {};
      // The time when the application was created, in UTC format.
      shared_ptr<string> createTime_ {};
      shared_ptr<string> dataRegion_ {};
      // The Base64-encoded string of the icon image.
      shared_ptr<string> encodedIcon_ {};
      // The industry ID. Valid values:
      // - 0: Social.
      // - 1: Photo and Video.
      // - 2: Productivity.
      // - 3: Lifestyle.
      // - 4: Food and Drink.
      // - 5: Utilities.
      // - 6: Entertainment.
      // - 7: Games.
      // - 8: Kids.
      // - 9: Education.
      // - 10: Newspapers and Magazines.
      // - 11: Health and Fitness.
      // - 12: Travel.
      // - 13: Music.
      // - 14: Sports.
      // - 15: Business.
      // - 16: News.
      // - 17: Finance.
      // - 18: Reference.
      // - 19: Navigation.
      // - 20: Medical.
      // - 21: Books.
      // - 22: Weather.
      // - 23: Smart IoT.
      shared_ptr<int32_t> industryId_ {};
      // The package name of the Android application.
      shared_ptr<string> packageName_ {};
      // The ID of the workspace to which the application belongs.
      shared_ptr<int64_t> productId_ {};
      // Indicates whether the application is in a read-only state.
      // 
      // > This field is used in specific scenarios and can be ignored if not needed.
      shared_ptr<bool> readonly_ {};
      // The status of the application. Valid values:
      // - 0: Normal.
      // - -1: Soft deleted.
      // - -2: Permanently deleted.
      shared_ptr<int32_t> status_ {};
      // The type of the application. Valid values:
      // - 1: iOS.
      // - 2: Android.
      // - 8: Mobi web.
      // - 9: Mobi mobile.
      shared_ptr<int32_t> type_ {};
    };

    virtual bool empty() const override { return this->appInfo_ == nullptr
        && this->requestId_ == nullptr; };
    // appInfo Field Functions 
    bool hasAppInfo() const { return this->appInfo_ != nullptr;};
    void deleteAppInfo() { this->appInfo_ = nullptr;};
    inline const QueryAppInfoResponseBody::AppInfo & getAppInfo() const { DARABONBA_PTR_GET_CONST(appInfo_, QueryAppInfoResponseBody::AppInfo) };
    inline QueryAppInfoResponseBody::AppInfo getAppInfo() { DARABONBA_PTR_GET(appInfo_, QueryAppInfoResponseBody::AppInfo) };
    inline QueryAppInfoResponseBody& setAppInfo(const QueryAppInfoResponseBody::AppInfo & appInfo) { DARABONBA_PTR_SET_VALUE(appInfo_, appInfo) };
    inline QueryAppInfoResponseBody& setAppInfo(QueryAppInfoResponseBody::AppInfo && appInfo) { DARABONBA_PTR_SET_RVALUE(appInfo_, appInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryAppInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The basic information about the application.
    shared_ptr<QueryAppInfoResponseBody::AppInfo> appInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mhub20170825
#endif
