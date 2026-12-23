// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYAPPSECURITYINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYAPPSECURITYINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mhub20170825
{
namespace Models
{
  class QueryAppSecurityInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAppSecurityInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AppSecurityInfo, appSecurityInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAppSecurityInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AppSecurityInfo, appSecurityInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    QueryAppSecurityInfoResponseBody() = default ;
    QueryAppSecurityInfoResponseBody(const QueryAppSecurityInfoResponseBody &) = default ;
    QueryAppSecurityInfoResponseBody(QueryAppSecurityInfoResponseBody &&) = default ;
    QueryAppSecurityInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAppSecurityInfoResponseBody() = default ;
    QueryAppSecurityInfoResponseBody& operator=(const QueryAppSecurityInfoResponseBody &) = default ;
    QueryAppSecurityInfoResponseBody& operator=(QueryAppSecurityInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AppSecurityInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AppSecurityInfo& obj) { 
        DARABONBA_PTR_TO_JSON(AppKey, appKey_);
        DARABONBA_PTR_TO_JSON(AppSecret, appSecret_);
        DARABONBA_PTR_TO_JSON(ExtConfig, extConfig_);
      };
      friend void from_json(const Darabonba::Json& j, AppSecurityInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(AppKey, appKey_);
        DARABONBA_PTR_FROM_JSON(AppSecret, appSecret_);
        DARABONBA_PTR_FROM_JSON(ExtConfig, extConfig_);
      };
      AppSecurityInfo() = default ;
      AppSecurityInfo(const AppSecurityInfo &) = default ;
      AppSecurityInfo(AppSecurityInfo &&) = default ;
      AppSecurityInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AppSecurityInfo() = default ;
      AppSecurityInfo& operator=(const AppSecurityInfo &) = default ;
      AppSecurityInfo& operator=(AppSecurityInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ExtConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExtConfig& obj) { 
          DARABONBA_PTR_TO_JSON(TlogRsaSecret, tlogRsaSecret_);
        };
        friend void from_json(const Darabonba::Json& j, ExtConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(TlogRsaSecret, tlogRsaSecret_);
        };
        ExtConfig() = default ;
        ExtConfig(const ExtConfig &) = default ;
        ExtConfig(ExtConfig &&) = default ;
        ExtConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExtConfig() = default ;
        ExtConfig& operator=(const ExtConfig &) = default ;
        ExtConfig& operator=(ExtConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->tlogRsaSecret_ == nullptr; };
        // tlogRsaSecret Field Functions 
        bool hasTlogRsaSecret() const { return this->tlogRsaSecret_ != nullptr;};
        void deleteTlogRsaSecret() { this->tlogRsaSecret_ = nullptr;};
        inline string getTlogRsaSecret() const { DARABONBA_PTR_GET_DEFAULT(tlogRsaSecret_, "") };
        inline ExtConfig& setTlogRsaSecret(string tlogRsaSecret) { DARABONBA_PTR_SET_VALUE(tlogRsaSecret_, tlogRsaSecret) };


      protected:
        // The RSA public key used by the remote log service for log encryption.
        shared_ptr<string> tlogRsaSecret_ {};
      };

      virtual bool empty() const override { return this->appKey_ == nullptr
        && this->appSecret_ == nullptr && this->extConfig_ == nullptr; };
      // appKey Field Functions 
      bool hasAppKey() const { return this->appKey_ != nullptr;};
      void deleteAppKey() { this->appKey_ = nullptr;};
      inline string getAppKey() const { DARABONBA_PTR_GET_DEFAULT(appKey_, "") };
      inline AppSecurityInfo& setAppKey(string appKey) { DARABONBA_PTR_SET_VALUE(appKey_, appKey) };


      // appSecret Field Functions 
      bool hasAppSecret() const { return this->appSecret_ != nullptr;};
      void deleteAppSecret() { this->appSecret_ = nullptr;};
      inline string getAppSecret() const { DARABONBA_PTR_GET_DEFAULT(appSecret_, "") };
      inline AppSecurityInfo& setAppSecret(string appSecret) { DARABONBA_PTR_SET_VALUE(appSecret_, appSecret) };


      // extConfig Field Functions 
      bool hasExtConfig() const { return this->extConfig_ != nullptr;};
      void deleteExtConfig() { this->extConfig_ = nullptr;};
      inline const AppSecurityInfo::ExtConfig & getExtConfig() const { DARABONBA_PTR_GET_CONST(extConfig_, AppSecurityInfo::ExtConfig) };
      inline AppSecurityInfo::ExtConfig getExtConfig() { DARABONBA_PTR_GET(extConfig_, AppSecurityInfo::ExtConfig) };
      inline AppSecurityInfo& setExtConfig(const AppSecurityInfo::ExtConfig & extConfig) { DARABONBA_PTR_SET_VALUE(extConfig_, extConfig) };
      inline AppSecurityInfo& setExtConfig(AppSecurityInfo::ExtConfig && extConfig) { DARABONBA_PTR_SET_RVALUE(extConfig_, extConfig) };


    protected:
      // The AppKey of the application, which uniquely identifies the application.
      shared_ptr<string> appKey_ {};
      // The AppSecret of the application, which is used for signature authentication in API requests.
      shared_ptr<string> appSecret_ {};
      // The extended security configuration information of the application.
      shared_ptr<AppSecurityInfo::ExtConfig> extConfig_ {};
    };

    virtual bool empty() const override { return this->appSecurityInfo_ == nullptr
        && this->requestId_ == nullptr; };
    // appSecurityInfo Field Functions 
    bool hasAppSecurityInfo() const { return this->appSecurityInfo_ != nullptr;};
    void deleteAppSecurityInfo() { this->appSecurityInfo_ = nullptr;};
    inline const QueryAppSecurityInfoResponseBody::AppSecurityInfo & getAppSecurityInfo() const { DARABONBA_PTR_GET_CONST(appSecurityInfo_, QueryAppSecurityInfoResponseBody::AppSecurityInfo) };
    inline QueryAppSecurityInfoResponseBody::AppSecurityInfo getAppSecurityInfo() { DARABONBA_PTR_GET(appSecurityInfo_, QueryAppSecurityInfoResponseBody::AppSecurityInfo) };
    inline QueryAppSecurityInfoResponseBody& setAppSecurityInfo(const QueryAppSecurityInfoResponseBody::AppSecurityInfo & appSecurityInfo) { DARABONBA_PTR_SET_VALUE(appSecurityInfo_, appSecurityInfo) };
    inline QueryAppSecurityInfoResponseBody& setAppSecurityInfo(QueryAppSecurityInfoResponseBody::AppSecurityInfo && appSecurityInfo) { DARABONBA_PTR_SET_RVALUE(appSecurityInfo_, appSecurityInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryAppSecurityInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The security information of the application.
    shared_ptr<QueryAppSecurityInfoResponseBody::AppSecurityInfo> appSecurityInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mhub20170825
#endif
