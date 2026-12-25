// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGLOBALCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGLOBALCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class GetGlobalConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGlobalConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(GlobalConfig, globalConfig_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGlobalConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(GlobalConfig, globalConfig_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetGlobalConfigResponseBody() = default ;
    GetGlobalConfigResponseBody(const GetGlobalConfigResponseBody &) = default ;
    GetGlobalConfigResponseBody(GetGlobalConfigResponseBody &&) = default ;
    GetGlobalConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGlobalConfigResponseBody() = default ;
    GetGlobalConfigResponseBody& operator=(const GetGlobalConfigResponseBody &) = default ;
    GetGlobalConfigResponseBody& operator=(GetGlobalConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class GlobalConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const GlobalConfig& obj) { 
        DARABONBA_PTR_TO_JSON(GlobalConfigName, globalConfigName_);
        DARABONBA_PTR_TO_JSON(GlobalConfigValue, globalConfigValue_);
      };
      friend void from_json(const Darabonba::Json& j, GlobalConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(GlobalConfigName, globalConfigName_);
        DARABONBA_PTR_FROM_JSON(GlobalConfigValue, globalConfigValue_);
      };
      GlobalConfig() = default ;
      GlobalConfig(const GlobalConfig &) = default ;
      GlobalConfig(GlobalConfig &&) = default ;
      GlobalConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~GlobalConfig() = default ;
      GlobalConfig& operator=(const GlobalConfig &) = default ;
      GlobalConfig& operator=(GlobalConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->globalConfigName_ == nullptr
        && this->globalConfigValue_ == nullptr; };
      // globalConfigName Field Functions 
      bool hasGlobalConfigName() const { return this->globalConfigName_ != nullptr;};
      void deleteGlobalConfigName() { this->globalConfigName_ = nullptr;};
      inline string getGlobalConfigName() const { DARABONBA_PTR_GET_DEFAULT(globalConfigName_, "") };
      inline GlobalConfig& setGlobalConfigName(string globalConfigName) { DARABONBA_PTR_SET_VALUE(globalConfigName_, globalConfigName) };


      // globalConfigValue Field Functions 
      bool hasGlobalConfigValue() const { return this->globalConfigValue_ != nullptr;};
      void deleteGlobalConfigValue() { this->globalConfigValue_ = nullptr;};
      inline string getGlobalConfigValue() const { DARABONBA_PTR_GET_DEFAULT(globalConfigValue_, "") };
      inline GlobalConfig& setGlobalConfigValue(string globalConfigValue) { DARABONBA_PTR_SET_VALUE(globalConfigValue_, globalConfigValue) };


    protected:
      // The name of the configuration item queried in this request.
      shared_ptr<string> globalConfigName_ {};
      // The value of the configuration item. The observability configuration is returned as a JSON object string. This value may be empty if the configuration item does not have a corresponding value.
      shared_ptr<string> globalConfigValue_ {};
    };

    virtual bool empty() const override { return this->globalConfig_ == nullptr
        && this->requestId_ == nullptr; };
    // globalConfig Field Functions 
    bool hasGlobalConfig() const { return this->globalConfig_ != nullptr;};
    void deleteGlobalConfig() { this->globalConfig_ = nullptr;};
    inline const GetGlobalConfigResponseBody::GlobalConfig & getGlobalConfig() const { DARABONBA_PTR_GET_CONST(globalConfig_, GetGlobalConfigResponseBody::GlobalConfig) };
    inline GetGlobalConfigResponseBody::GlobalConfig getGlobalConfig() { DARABONBA_PTR_GET(globalConfig_, GetGlobalConfigResponseBody::GlobalConfig) };
    inline GetGlobalConfigResponseBody& setGlobalConfig(const GetGlobalConfigResponseBody::GlobalConfig & globalConfig) { DARABONBA_PTR_SET_VALUE(globalConfig_, globalConfig) };
    inline GetGlobalConfigResponseBody& setGlobalConfig(GetGlobalConfigResponseBody::GlobalConfig && globalConfig) { DARABONBA_PTR_SET_RVALUE(globalConfig_, globalConfig) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGlobalConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The queried global configuration.
    shared_ptr<GetGlobalConfigResponseBody::GlobalConfig> globalConfig_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
