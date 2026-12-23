// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAPPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAPPSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mhub20170825
{
namespace Models
{
  class ListAppsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAppsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AppInfos, appInfos_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Total, total_);
      DARABONBA_PTR_TO_JSON(UbsmsStatus, ubsmsStatus_);
    };
    friend void from_json(const Darabonba::Json& j, ListAppsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AppInfos, appInfos_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
      DARABONBA_PTR_FROM_JSON(UbsmsStatus, ubsmsStatus_);
    };
    ListAppsResponseBody() = default ;
    ListAppsResponseBody(const ListAppsResponseBody &) = default ;
    ListAppsResponseBody(ListAppsResponseBody &&) = default ;
    ListAppsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAppsResponseBody() = default ;
    ListAppsResponseBody& operator=(const ListAppsResponseBody &) = default ;
    ListAppsResponseBody& operator=(ListAppsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AppInfos : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AppInfos& obj) { 
        DARABONBA_PTR_TO_JSON(AppInfo, appInfo_);
      };
      friend void from_json(const Darabonba::Json& j, AppInfos& obj) { 
        DARABONBA_PTR_FROM_JSON(AppInfo, appInfo_);
      };
      AppInfos() = default ;
      AppInfos(const AppInfos &) = default ;
      AppInfos(AppInfos &&) = default ;
      AppInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AppInfos() = default ;
      AppInfos& operator=(const AppInfos &) = default ;
      AppInfos& operator=(AppInfos &&) = default ;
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
          DARABONBA_PTR_TO_JSON(DataRegion, dataRegion_);
          DARABONBA_PTR_TO_JSON(EncodedIcon, encodedIcon_);
          DARABONBA_PTR_TO_JSON(IndustryId, industryId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(PackageName, packageName_);
          DARABONBA_PTR_TO_JSON(Readonly, readonly_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, AppInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(AppKey, appKey_);
          DARABONBA_PTR_FROM_JSON(AppName, appName_);
          DARABONBA_PTR_FROM_JSON(BundleId, bundleId_);
          DARABONBA_PTR_FROM_JSON(DataRegion, dataRegion_);
          DARABONBA_PTR_FROM_JSON(EncodedIcon, encodedIcon_);
          DARABONBA_PTR_FROM_JSON(IndustryId, industryId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(PackageName, packageName_);
          DARABONBA_PTR_FROM_JSON(Readonly, readonly_);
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
        && this->appName_ == nullptr && this->bundleId_ == nullptr && this->dataRegion_ == nullptr && this->encodedIcon_ == nullptr && this->industryId_ == nullptr
        && this->name_ == nullptr && this->packageName_ == nullptr && this->readonly_ == nullptr && this->type_ == nullptr; };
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


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline AppInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // packageName Field Functions 
        bool hasPackageName() const { return this->packageName_ != nullptr;};
        void deletePackageName() { this->packageName_ = nullptr;};
        inline string getPackageName() const { DARABONBA_PTR_GET_DEFAULT(packageName_, "") };
        inline AppInfo& setPackageName(string packageName) { DARABONBA_PTR_SET_VALUE(packageName_, packageName) };


        // readonly Field Functions 
        bool hasReadonly() const { return this->readonly_ != nullptr;};
        void deleteReadonly() { this->readonly_ = nullptr;};
        inline bool getReadonly() const { DARABONBA_PTR_GET_DEFAULT(readonly_, false) };
        inline AppInfo& setReadonly(bool readonly) { DARABONBA_PTR_SET_VALUE(readonly_, readonly) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
        inline AppInfo& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        shared_ptr<string> appKey_ {};
        shared_ptr<string> appName_ {};
        shared_ptr<string> bundleId_ {};
        shared_ptr<string> dataRegion_ {};
        shared_ptr<string> encodedIcon_ {};
        shared_ptr<int32_t> industryId_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> packageName_ {};
        shared_ptr<bool> readonly_ {};
        shared_ptr<int32_t> type_ {};
      };

      virtual bool empty() const override { return this->appInfo_ == nullptr; };
      // appInfo Field Functions 
      bool hasAppInfo() const { return this->appInfo_ != nullptr;};
      void deleteAppInfo() { this->appInfo_ = nullptr;};
      inline const vector<AppInfos::AppInfo> & getAppInfo() const { DARABONBA_PTR_GET_CONST(appInfo_, vector<AppInfos::AppInfo>) };
      inline vector<AppInfos::AppInfo> getAppInfo() { DARABONBA_PTR_GET(appInfo_, vector<AppInfos::AppInfo>) };
      inline AppInfos& setAppInfo(const vector<AppInfos::AppInfo> & appInfo) { DARABONBA_PTR_SET_VALUE(appInfo_, appInfo) };
      inline AppInfos& setAppInfo(vector<AppInfos::AppInfo> && appInfo) { DARABONBA_PTR_SET_RVALUE(appInfo_, appInfo) };


    protected:
      shared_ptr<vector<AppInfos::AppInfo>> appInfo_ {};
    };

    virtual bool empty() const override { return this->appInfos_ == nullptr
        && this->requestId_ == nullptr && this->total_ == nullptr && this->ubsmsStatus_ == nullptr; };
    // appInfos Field Functions 
    bool hasAppInfos() const { return this->appInfos_ != nullptr;};
    void deleteAppInfos() { this->appInfos_ = nullptr;};
    inline const ListAppsResponseBody::AppInfos & getAppInfos() const { DARABONBA_PTR_GET_CONST(appInfos_, ListAppsResponseBody::AppInfos) };
    inline ListAppsResponseBody::AppInfos getAppInfos() { DARABONBA_PTR_GET(appInfos_, ListAppsResponseBody::AppInfos) };
    inline ListAppsResponseBody& setAppInfos(const ListAppsResponseBody::AppInfos & appInfos) { DARABONBA_PTR_SET_VALUE(appInfos_, appInfos) };
    inline ListAppsResponseBody& setAppInfos(ListAppsResponseBody::AppInfos && appInfos) { DARABONBA_PTR_SET_RVALUE(appInfos_, appInfos) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAppsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline ListAppsResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    // ubsmsStatus Field Functions 
    bool hasUbsmsStatus() const { return this->ubsmsStatus_ != nullptr;};
    void deleteUbsmsStatus() { this->ubsmsStatus_ = nullptr;};
    inline string getUbsmsStatus() const { DARABONBA_PTR_GET_DEFAULT(ubsmsStatus_, "") };
    inline ListAppsResponseBody& setUbsmsStatus(string ubsmsStatus) { DARABONBA_PTR_SET_VALUE(ubsmsStatus_, ubsmsStatus) };


  protected:
    shared_ptr<ListAppsResponseBody::AppInfos> appInfos_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
    // The total number of applications.
    shared_ptr<int32_t> total_ {};
    // The current account status. Valid values:
    // - enabled: Activated.
    // - disabled: Disabled.
    // - inDebt: Suspended for 24 hours or less.
    // - inDebt24h: Suspended for more than 24 hours.
    shared_ptr<string> ubsmsStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mhub20170825
#endif
