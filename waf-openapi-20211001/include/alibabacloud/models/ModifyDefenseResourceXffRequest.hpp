// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDEFENSERESOURCEXFFREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDEFENSERESOURCEXFFREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20211001
{
namespace Models
{
  class ModifyDefenseResourceXffRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDefenseResourceXffRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcwCookieStatus, acwCookieStatus_);
      DARABONBA_PTR_TO_JSON(AcwSecureStatus, acwSecureStatus_);
      DARABONBA_PTR_TO_JSON(AcwV3SecureStatus, acwV3SecureStatus_);
      DARABONBA_PTR_TO_JSON(CookieConfig, cookieConfig_);
      DARABONBA_PTR_TO_JSON(CustomHeaders, customHeaders_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
      DARABONBA_PTR_TO_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_TO_JSON(ResponseHeaders, responseHeaders_);
      DARABONBA_PTR_TO_JSON(XffStatus, xffStatus_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDefenseResourceXffRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcwCookieStatus, acwCookieStatus_);
      DARABONBA_PTR_FROM_JSON(AcwSecureStatus, acwSecureStatus_);
      DARABONBA_PTR_FROM_JSON(AcwV3SecureStatus, acwV3SecureStatus_);
      DARABONBA_PTR_FROM_JSON(CookieConfig, cookieConfig_);
      DARABONBA_PTR_FROM_JSON(CustomHeaders, customHeaders_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
      DARABONBA_PTR_FROM_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_FROM_JSON(ResponseHeaders, responseHeaders_);
      DARABONBA_PTR_FROM_JSON(XffStatus, xffStatus_);
    };
    ModifyDefenseResourceXffRequest() = default ;
    ModifyDefenseResourceXffRequest(const ModifyDefenseResourceXffRequest &) = default ;
    ModifyDefenseResourceXffRequest(ModifyDefenseResourceXffRequest &&) = default ;
    ModifyDefenseResourceXffRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDefenseResourceXffRequest() = default ;
    ModifyDefenseResourceXffRequest& operator=(const ModifyDefenseResourceXffRequest &) = default ;
    ModifyDefenseResourceXffRequest& operator=(ModifyDefenseResourceXffRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ResponseHeaders : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ResponseHeaders& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, ResponseHeaders& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      ResponseHeaders() = default ;
      ResponseHeaders(const ResponseHeaders &) = default ;
      ResponseHeaders(ResponseHeaders &&) = default ;
      ResponseHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ResponseHeaders() = default ;
      ResponseHeaders& operator=(const ResponseHeaders &) = default ;
      ResponseHeaders& operator=(ResponseHeaders &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline ResponseHeaders& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline ResponseHeaders& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The key of the specified custom response header.
      shared_ptr<string> key_ {};
      // The value of the specified custom response header.
      shared_ptr<string> value_ {};
    };

    class CookieConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CookieConfig& obj) { 
        DARABONBA_PTR_TO_JSON(AcwScV3SameSite, acwScV3SameSite_);
        DARABONBA_PTR_TO_JSON(AcwTcSameSite, acwTcSameSite_);
      };
      friend void from_json(const Darabonba::Json& j, CookieConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(AcwScV3SameSite, acwScV3SameSite_);
        DARABONBA_PTR_FROM_JSON(AcwTcSameSite, acwTcSameSite_);
      };
      CookieConfig() = default ;
      CookieConfig(const CookieConfig &) = default ;
      CookieConfig(CookieConfig &&) = default ;
      CookieConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CookieConfig() = default ;
      CookieConfig& operator=(const CookieConfig &) = default ;
      CookieConfig& operator=(CookieConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->acwScV3SameSite_ == nullptr
        && this->acwTcSameSite_ == nullptr; };
      // acwScV3SameSite Field Functions 
      bool hasAcwScV3SameSite() const { return this->acwScV3SameSite_ != nullptr;};
      void deleteAcwScV3SameSite() { this->acwScV3SameSite_ = nullptr;};
      inline string getAcwScV3SameSite() const { DARABONBA_PTR_GET_DEFAULT(acwScV3SameSite_, "") };
      inline CookieConfig& setAcwScV3SameSite(string acwScV3SameSite) { DARABONBA_PTR_SET_VALUE(acwScV3SameSite_, acwScV3SameSite) };


      // acwTcSameSite Field Functions 
      bool hasAcwTcSameSite() const { return this->acwTcSameSite_ != nullptr;};
      void deleteAcwTcSameSite() { this->acwTcSameSite_ = nullptr;};
      inline string getAcwTcSameSite() const { DARABONBA_PTR_GET_DEFAULT(acwTcSameSite_, "") };
      inline CookieConfig& setAcwTcSameSite(string acwTcSameSite) { DARABONBA_PTR_SET_VALUE(acwTcSameSite_, acwTcSameSite) };


    protected:
      // The SameSite policy of the slider cookie. Valid values:
      // 
      // - **None**: None.
      // 
      // - **Lax**: Lax.
      // 
      // - **Strict**: Strict.
      // 
      // > An empty string indicates that the SameSite attribute is not configured.   
      // If the SameSite policy is set to None, the Secure attribute must be enabled for the cookie.
      shared_ptr<string> acwScV3SameSite_ {};
      // The SameSite policy of the tracking cookie. Valid values:
      // 
      // - **None**: None.
      // 
      // - **Lax**: Lax.
      // 
      // - **Strict**: Strict.
      // 
      // > An empty string indicates that the SameSite attribute is not configured.  
      // If the SameSite policy is set to None, the Secure attribute must be enabled for the cookie.
      shared_ptr<string> acwTcSameSite_ {};
    };

    virtual bool empty() const override { return this->acwCookieStatus_ == nullptr
        && this->acwSecureStatus_ == nullptr && this->acwV3SecureStatus_ == nullptr && this->cookieConfig_ == nullptr && this->customHeaders_ == nullptr && this->description_ == nullptr
        && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->resource_ == nullptr && this->resourceManagerResourceGroupId_ == nullptr && this->responseHeaders_ == nullptr
        && this->xffStatus_ == nullptr; };
    // acwCookieStatus Field Functions 
    bool hasAcwCookieStatus() const { return this->acwCookieStatus_ != nullptr;};
    void deleteAcwCookieStatus() { this->acwCookieStatus_ = nullptr;};
    inline int32_t getAcwCookieStatus() const { DARABONBA_PTR_GET_DEFAULT(acwCookieStatus_, 0) };
    inline ModifyDefenseResourceXffRequest& setAcwCookieStatus(int32_t acwCookieStatus) { DARABONBA_PTR_SET_VALUE(acwCookieStatus_, acwCookieStatus) };


    // acwSecureStatus Field Functions 
    bool hasAcwSecureStatus() const { return this->acwSecureStatus_ != nullptr;};
    void deleteAcwSecureStatus() { this->acwSecureStatus_ = nullptr;};
    inline int32_t getAcwSecureStatus() const { DARABONBA_PTR_GET_DEFAULT(acwSecureStatus_, 0) };
    inline ModifyDefenseResourceXffRequest& setAcwSecureStatus(int32_t acwSecureStatus) { DARABONBA_PTR_SET_VALUE(acwSecureStatus_, acwSecureStatus) };


    // acwV3SecureStatus Field Functions 
    bool hasAcwV3SecureStatus() const { return this->acwV3SecureStatus_ != nullptr;};
    void deleteAcwV3SecureStatus() { this->acwV3SecureStatus_ = nullptr;};
    inline int32_t getAcwV3SecureStatus() const { DARABONBA_PTR_GET_DEFAULT(acwV3SecureStatus_, 0) };
    inline ModifyDefenseResourceXffRequest& setAcwV3SecureStatus(int32_t acwV3SecureStatus) { DARABONBA_PTR_SET_VALUE(acwV3SecureStatus_, acwV3SecureStatus) };


    // cookieConfig Field Functions 
    bool hasCookieConfig() const { return this->cookieConfig_ != nullptr;};
    void deleteCookieConfig() { this->cookieConfig_ = nullptr;};
    inline const ModifyDefenseResourceXffRequest::CookieConfig & getCookieConfig() const { DARABONBA_PTR_GET_CONST(cookieConfig_, ModifyDefenseResourceXffRequest::CookieConfig) };
    inline ModifyDefenseResourceXffRequest::CookieConfig getCookieConfig() { DARABONBA_PTR_GET(cookieConfig_, ModifyDefenseResourceXffRequest::CookieConfig) };
    inline ModifyDefenseResourceXffRequest& setCookieConfig(const ModifyDefenseResourceXffRequest::CookieConfig & cookieConfig) { DARABONBA_PTR_SET_VALUE(cookieConfig_, cookieConfig) };
    inline ModifyDefenseResourceXffRequest& setCookieConfig(ModifyDefenseResourceXffRequest::CookieConfig && cookieConfig) { DARABONBA_PTR_SET_RVALUE(cookieConfig_, cookieConfig) };


    // customHeaders Field Functions 
    bool hasCustomHeaders() const { return this->customHeaders_ != nullptr;};
    void deleteCustomHeaders() { this->customHeaders_ = nullptr;};
    inline const vector<string> & getCustomHeaders() const { DARABONBA_PTR_GET_CONST(customHeaders_, vector<string>) };
    inline vector<string> getCustomHeaders() { DARABONBA_PTR_GET(customHeaders_, vector<string>) };
    inline ModifyDefenseResourceXffRequest& setCustomHeaders(const vector<string> & customHeaders) { DARABONBA_PTR_SET_VALUE(customHeaders_, customHeaders) };
    inline ModifyDefenseResourceXffRequest& setCustomHeaders(vector<string> && customHeaders) { DARABONBA_PTR_SET_RVALUE(customHeaders_, customHeaders) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyDefenseResourceXffRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyDefenseResourceXffRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyDefenseResourceXffRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline string getResource() const { DARABONBA_PTR_GET_DEFAULT(resource_, "") };
    inline ModifyDefenseResourceXffRequest& setResource(string resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };


    // resourceManagerResourceGroupId Field Functions 
    bool hasResourceManagerResourceGroupId() const { return this->resourceManagerResourceGroupId_ != nullptr;};
    void deleteResourceManagerResourceGroupId() { this->resourceManagerResourceGroupId_ = nullptr;};
    inline string getResourceManagerResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceManagerResourceGroupId_, "") };
    inline ModifyDefenseResourceXffRequest& setResourceManagerResourceGroupId(string resourceManagerResourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceManagerResourceGroupId_, resourceManagerResourceGroupId) };


    // responseHeaders Field Functions 
    bool hasResponseHeaders() const { return this->responseHeaders_ != nullptr;};
    void deleteResponseHeaders() { this->responseHeaders_ = nullptr;};
    inline const vector<ModifyDefenseResourceXffRequest::ResponseHeaders> & getResponseHeaders() const { DARABONBA_PTR_GET_CONST(responseHeaders_, vector<ModifyDefenseResourceXffRequest::ResponseHeaders>) };
    inline vector<ModifyDefenseResourceXffRequest::ResponseHeaders> getResponseHeaders() { DARABONBA_PTR_GET(responseHeaders_, vector<ModifyDefenseResourceXffRequest::ResponseHeaders>) };
    inline ModifyDefenseResourceXffRequest& setResponseHeaders(const vector<ModifyDefenseResourceXffRequest::ResponseHeaders> & responseHeaders) { DARABONBA_PTR_SET_VALUE(responseHeaders_, responseHeaders) };
    inline ModifyDefenseResourceXffRequest& setResponseHeaders(vector<ModifyDefenseResourceXffRequest::ResponseHeaders> && responseHeaders) { DARABONBA_PTR_SET_RVALUE(responseHeaders_, responseHeaders) };


    // xffStatus Field Functions 
    bool hasXffStatus() const { return this->xffStatus_ != nullptr;};
    void deleteXffStatus() { this->xffStatus_ = nullptr;};
    inline int32_t getXffStatus() const { DARABONBA_PTR_GET_DEFAULT(xffStatus_, 0) };
    inline ModifyDefenseResourceXffRequest& setXffStatus(int32_t xffStatus) { DARABONBA_PTR_SET_VALUE(xffStatus_, xffStatus) };


  protected:
    // The status of the tracking cookie switch. Valid values:
    // 
    // - **0**: Disabled.
    // 
    // - **1** (default): Enabled.
    shared_ptr<int32_t> acwCookieStatus_ {};
    // The status of the Secure attribute for the tracking cookie. Valid values:
    // 
    // - **0** (default): Disabled.
    // 
    // - **1**: Enabled.
    shared_ptr<int32_t> acwSecureStatus_ {};
    // The status of the Secure attribute for the slider cookie. Valid values:
    // 
    // - **0** (default): Disabled.
    // 
    // - **1**: Enabled.
    shared_ptr<int32_t> acwV3SecureStatus_ {};
    // The aggregated configuration of cookie attributes.
    shared_ptr<ModifyDefenseResourceXffRequest::CookieConfig> cookieConfig_ {};
    // The list of specified header fields.
    // 
    // > The first IP address in the specified header field is used as the source IP address of the client to prevent X-Forwarded-For (XFF) spoofing. If multiple headers are specified, the system attempts to obtain the source IP address in sequence. If the first header does not contain an IP address, the system checks the second header, and so on. If no IP address is found in any of the specified headers, the first IP address in the X-Forwarded-For header is used.
    shared_ptr<vector<string>> customHeaders_ {};
    // The description of the protected object. The description can be up to 128 characters in length and can contain Chinese characters, English letters, digits, half-width spaces, underscores (_), colons (:), periods (.), and hyphens (-).
    shared_ptr<string> description_ {};
    // Instance ID of the WAF instance.
    // 
    // > You can call the [DescribeInstance](https://help.aliyun.com/document_detail/433756.html) operation to query instance ID of the WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The name of the protected object.
    // 
    // > The protected object must be added to WAF. You can call the [DescribeDefenseResources](https://help.aliyun.com/document_detail/461612.html) operation to query the name of the protected object.
    // 
    // This parameter is required.
    shared_ptr<string> resource_ {};
    // The ID of the Alibaba Cloud resource group.
    shared_ptr<string> resourceManagerResourceGroupId_ {};
    // The response header parameters.
    shared_ptr<vector<ModifyDefenseResourceXffRequest::ResponseHeaders>> responseHeaders_ {};
    // Specifies whether a Layer 7 proxy, such as Anti-DDoS or CDN, is enabled before WAF. Valid values:
    // 
    // - **0** (default): The proxy is disabled.
    // 
    // - **1**: The proxy is enabled.
    // 
    // This parameter is required.
    shared_ptr<int32_t> xffStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
