// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPRIVATEACCESSAPPLICATIONL7SWITCHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPRIVATEACCESSAPPLICATIONL7SWITCHREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class UpdatePrivateAccessApplicationL7SwitchRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePrivateAccessApplicationL7SwitchRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationId, applicationId_);
      DARABONBA_PTR_TO_JSON(DevTagMarkStatus, devTagMarkStatus_);
      DARABONBA_PTR_TO_JSON(DownloadAuditStatus, downloadAuditStatus_);
      DARABONBA_PTR_TO_JSON(PortRanges, portRanges_);
      DARABONBA_PTR_TO_JSON(SrcIpMarkStatus, srcIpMarkStatus_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TimeoutSec, timeoutSec_);
      DARABONBA_PTR_TO_JSON(UrlAccessMode, urlAccessMode_);
      DARABONBA_PTR_TO_JSON(UrlAccessPaths, urlAccessPaths_);
      DARABONBA_PTR_TO_JSON(UrlAccessPathsV2, urlAccessPathsV2_);
      DARABONBA_PTR_TO_JSON(UserMarkStatus, userMarkStatus_);
      DARABONBA_PTR_TO_JSON(ZeroTrustStatus, zeroTrustStatus_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePrivateAccessApplicationL7SwitchRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationId, applicationId_);
      DARABONBA_PTR_FROM_JSON(DevTagMarkStatus, devTagMarkStatus_);
      DARABONBA_PTR_FROM_JSON(DownloadAuditStatus, downloadAuditStatus_);
      DARABONBA_PTR_FROM_JSON(PortRanges, portRanges_);
      DARABONBA_PTR_FROM_JSON(SrcIpMarkStatus, srcIpMarkStatus_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TimeoutSec, timeoutSec_);
      DARABONBA_PTR_FROM_JSON(UrlAccessMode, urlAccessMode_);
      DARABONBA_PTR_FROM_JSON(UrlAccessPaths, urlAccessPaths_);
      DARABONBA_PTR_FROM_JSON(UrlAccessPathsV2, urlAccessPathsV2_);
      DARABONBA_PTR_FROM_JSON(UserMarkStatus, userMarkStatus_);
      DARABONBA_PTR_FROM_JSON(ZeroTrustStatus, zeroTrustStatus_);
    };
    UpdatePrivateAccessApplicationL7SwitchRequest() = default ;
    UpdatePrivateAccessApplicationL7SwitchRequest(const UpdatePrivateAccessApplicationL7SwitchRequest &) = default ;
    UpdatePrivateAccessApplicationL7SwitchRequest(UpdatePrivateAccessApplicationL7SwitchRequest &&) = default ;
    UpdatePrivateAccessApplicationL7SwitchRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePrivateAccessApplicationL7SwitchRequest() = default ;
    UpdatePrivateAccessApplicationL7SwitchRequest& operator=(const UpdatePrivateAccessApplicationL7SwitchRequest &) = default ;
    UpdatePrivateAccessApplicationL7SwitchRequest& operator=(UpdatePrivateAccessApplicationL7SwitchRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UrlAccessPathsV2 : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UrlAccessPathsV2& obj) { 
        DARABONBA_PTR_TO_JSON(AllowMethods, allowMethods_);
        DARABONBA_PTR_TO_JSON(Urls, urls_);
      };
      friend void from_json(const Darabonba::Json& j, UrlAccessPathsV2& obj) { 
        DARABONBA_PTR_FROM_JSON(AllowMethods, allowMethods_);
        DARABONBA_PTR_FROM_JSON(Urls, urls_);
      };
      UrlAccessPathsV2() = default ;
      UrlAccessPathsV2(const UrlAccessPathsV2 &) = default ;
      UrlAccessPathsV2(UrlAccessPathsV2 &&) = default ;
      UrlAccessPathsV2(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UrlAccessPathsV2() = default ;
      UrlAccessPathsV2& operator=(const UrlAccessPathsV2 &) = default ;
      UrlAccessPathsV2& operator=(UrlAccessPathsV2 &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->allowMethods_ == nullptr
        && this->urls_ == nullptr; };
      // allowMethods Field Functions 
      bool hasAllowMethods() const { return this->allowMethods_ != nullptr;};
      void deleteAllowMethods() { this->allowMethods_ = nullptr;};
      inline const vector<string> & getAllowMethods() const { DARABONBA_PTR_GET_CONST(allowMethods_, vector<string>) };
      inline vector<string> getAllowMethods() { DARABONBA_PTR_GET(allowMethods_, vector<string>) };
      inline UrlAccessPathsV2& setAllowMethods(const vector<string> & allowMethods) { DARABONBA_PTR_SET_VALUE(allowMethods_, allowMethods) };
      inline UrlAccessPathsV2& setAllowMethods(vector<string> && allowMethods) { DARABONBA_PTR_SET_RVALUE(allowMethods_, allowMethods) };


      // urls Field Functions 
      bool hasUrls() const { return this->urls_ != nullptr;};
      void deleteUrls() { this->urls_ = nullptr;};
      inline const vector<string> & getUrls() const { DARABONBA_PTR_GET_CONST(urls_, vector<string>) };
      inline vector<string> getUrls() { DARABONBA_PTR_GET(urls_, vector<string>) };
      inline UrlAccessPathsV2& setUrls(const vector<string> & urls) { DARABONBA_PTR_SET_VALUE(urls_, urls) };
      inline UrlAccessPathsV2& setUrls(vector<string> && urls) { DARABONBA_PTR_SET_RVALUE(urls_, urls) };


    protected:
      // The list of HTTP request methods to match in this group. A whitelist allows only matched requests, and a blacklist blocks matched requests. If only paths are specified, all request methods are matched. If both paths and request methods are empty, this group is ignored.
      shared_ptr<vector<string>> allowMethods_ {};
      // The list of URL paths in this group. The number of paths in each group cannot exceed the value of UrlAccessPathLimit, and you can specify up to 20 wildcard paths. If only request methods are specified, all paths are matched.
      shared_ptr<vector<string>> urls_ {};
    };

    class UrlAccessPaths : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UrlAccessPaths& obj) { 
        DARABONBA_PTR_TO_JSON(AllowMethods, allowMethods_);
        DARABONBA_PTR_TO_JSON(Urls, urls_);
      };
      friend void from_json(const Darabonba::Json& j, UrlAccessPaths& obj) { 
        DARABONBA_PTR_FROM_JSON(AllowMethods, allowMethods_);
        DARABONBA_PTR_FROM_JSON(Urls, urls_);
      };
      UrlAccessPaths() = default ;
      UrlAccessPaths(const UrlAccessPaths &) = default ;
      UrlAccessPaths(UrlAccessPaths &&) = default ;
      UrlAccessPaths(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UrlAccessPaths() = default ;
      UrlAccessPaths& operator=(const UrlAccessPaths &) = default ;
      UrlAccessPaths& operator=(UrlAccessPaths &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->allowMethods_ == nullptr
        && this->urls_ == nullptr; };
      // allowMethods Field Functions 
      bool hasAllowMethods() const { return this->allowMethods_ != nullptr;};
      void deleteAllowMethods() { this->allowMethods_ = nullptr;};
      inline const vector<string> & getAllowMethods() const { DARABONBA_PTR_GET_CONST(allowMethods_, vector<string>) };
      inline vector<string> getAllowMethods() { DARABONBA_PTR_GET(allowMethods_, vector<string>) };
      inline UrlAccessPaths& setAllowMethods(const vector<string> & allowMethods) { DARABONBA_PTR_SET_VALUE(allowMethods_, allowMethods) };
      inline UrlAccessPaths& setAllowMethods(vector<string> && allowMethods) { DARABONBA_PTR_SET_RVALUE(allowMethods_, allowMethods) };


      // urls Field Functions 
      bool hasUrls() const { return this->urls_ != nullptr;};
      void deleteUrls() { this->urls_ = nullptr;};
      inline const vector<string> & getUrls() const { DARABONBA_PTR_GET_CONST(urls_, vector<string>) };
      inline vector<string> getUrls() { DARABONBA_PTR_GET(urls_, vector<string>) };
      inline UrlAccessPaths& setUrls(const vector<string> & urls) { DARABONBA_PTR_SET_VALUE(urls_, urls) };
      inline UrlAccessPaths& setUrls(vector<string> && urls) { DARABONBA_PTR_SET_RVALUE(urls_, urls) };


    protected:
      // The list of HTTP request methods allowed for the paths in this group. You can specify up to 7 methods. If this parameter is not specified or an empty array is specified, the request methods are not restricted.
      shared_ptr<vector<string>> allowMethods_ {};
      // The list of URL paths allowed for access in this group. You must specify at least 1 path and up to 20 paths. The paths match the path part of the request, excluding the protocol, domain name, and query parameters.
      shared_ptr<vector<string>> urls_ {};
    };

    class PortRanges : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PortRanges& obj) { 
        DARABONBA_PTR_TO_JSON(Begin, begin_);
        DARABONBA_PTR_TO_JSON(End, end_);
      };
      friend void from_json(const Darabonba::Json& j, PortRanges& obj) { 
        DARABONBA_PTR_FROM_JSON(Begin, begin_);
        DARABONBA_PTR_FROM_JSON(End, end_);
      };
      PortRanges() = default ;
      PortRanges(const PortRanges &) = default ;
      PortRanges(PortRanges &&) = default ;
      PortRanges(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PortRanges() = default ;
      PortRanges& operator=(const PortRanges &) = default ;
      PortRanges& operator=(PortRanges &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->begin_ == nullptr
        && this->end_ == nullptr; };
      // begin Field Functions 
      bool hasBegin() const { return this->begin_ != nullptr;};
      void deleteBegin() { this->begin_ = nullptr;};
      inline int32_t getBegin() const { DARABONBA_PTR_GET_DEFAULT(begin_, 0) };
      inline PortRanges& setBegin(int32_t begin) { DARABONBA_PTR_SET_VALUE(begin_, begin) };


      // end Field Functions 
      bool hasEnd() const { return this->end_ != nullptr;};
      void deleteEnd() { this->end_ = nullptr;};
      inline int32_t getEnd() const { DARABONBA_PTR_GET_DEFAULT(end_, 0) };
      inline PortRanges& setEnd(int32_t end) { DARABONBA_PTR_SET_VALUE(end_, end) };


    protected:
      // The start port. The value must be less than or equal to the end port.
      shared_ptr<int32_t> begin_ {};
      // The end port. The value must be greater than or equal to the start port.
      shared_ptr<int32_t> end_ {};
    };

    virtual bool empty() const override { return this->applicationId_ == nullptr
        && this->devTagMarkStatus_ == nullptr && this->downloadAuditStatus_ == nullptr && this->portRanges_ == nullptr && this->srcIpMarkStatus_ == nullptr && this->status_ == nullptr
        && this->timeoutSec_ == nullptr && this->urlAccessMode_ == nullptr && this->urlAccessPaths_ == nullptr && this->urlAccessPathsV2_ == nullptr && this->userMarkStatus_ == nullptr
        && this->zeroTrustStatus_ == nullptr; };
    // applicationId Field Functions 
    bool hasApplicationId() const { return this->applicationId_ != nullptr;};
    void deleteApplicationId() { this->applicationId_ = nullptr;};
    inline string getApplicationId() const { DARABONBA_PTR_GET_DEFAULT(applicationId_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setApplicationId(string applicationId) { DARABONBA_PTR_SET_VALUE(applicationId_, applicationId) };


    // devTagMarkStatus Field Functions 
    bool hasDevTagMarkStatus() const { return this->devTagMarkStatus_ != nullptr;};
    void deleteDevTagMarkStatus() { this->devTagMarkStatus_ = nullptr;};
    inline string getDevTagMarkStatus() const { DARABONBA_PTR_GET_DEFAULT(devTagMarkStatus_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setDevTagMarkStatus(string devTagMarkStatus) { DARABONBA_PTR_SET_VALUE(devTagMarkStatus_, devTagMarkStatus) };


    // downloadAuditStatus Field Functions 
    bool hasDownloadAuditStatus() const { return this->downloadAuditStatus_ != nullptr;};
    void deleteDownloadAuditStatus() { this->downloadAuditStatus_ = nullptr;};
    inline string getDownloadAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(downloadAuditStatus_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setDownloadAuditStatus(string downloadAuditStatus) { DARABONBA_PTR_SET_VALUE(downloadAuditStatus_, downloadAuditStatus) };


    // portRanges Field Functions 
    bool hasPortRanges() const { return this->portRanges_ != nullptr;};
    void deletePortRanges() { this->portRanges_ = nullptr;};
    inline const vector<UpdatePrivateAccessApplicationL7SwitchRequest::PortRanges> & getPortRanges() const { DARABONBA_PTR_GET_CONST(portRanges_, vector<UpdatePrivateAccessApplicationL7SwitchRequest::PortRanges>) };
    inline vector<UpdatePrivateAccessApplicationL7SwitchRequest::PortRanges> getPortRanges() { DARABONBA_PTR_GET(portRanges_, vector<UpdatePrivateAccessApplicationL7SwitchRequest::PortRanges>) };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setPortRanges(const vector<UpdatePrivateAccessApplicationL7SwitchRequest::PortRanges> & portRanges) { DARABONBA_PTR_SET_VALUE(portRanges_, portRanges) };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setPortRanges(vector<UpdatePrivateAccessApplicationL7SwitchRequest::PortRanges> && portRanges) { DARABONBA_PTR_SET_RVALUE(portRanges_, portRanges) };


    // srcIpMarkStatus Field Functions 
    bool hasSrcIpMarkStatus() const { return this->srcIpMarkStatus_ != nullptr;};
    void deleteSrcIpMarkStatus() { this->srcIpMarkStatus_ = nullptr;};
    inline string getSrcIpMarkStatus() const { DARABONBA_PTR_GET_DEFAULT(srcIpMarkStatus_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setSrcIpMarkStatus(string srcIpMarkStatus) { DARABONBA_PTR_SET_VALUE(srcIpMarkStatus_, srcIpMarkStatus) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // timeoutSec Field Functions 
    bool hasTimeoutSec() const { return this->timeoutSec_ != nullptr;};
    void deleteTimeoutSec() { this->timeoutSec_ = nullptr;};
    inline int32_t getTimeoutSec() const { DARABONBA_PTR_GET_DEFAULT(timeoutSec_, 0) };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setTimeoutSec(int32_t timeoutSec) { DARABONBA_PTR_SET_VALUE(timeoutSec_, timeoutSec) };


    // urlAccessMode Field Functions 
    bool hasUrlAccessMode() const { return this->urlAccessMode_ != nullptr;};
    void deleteUrlAccessMode() { this->urlAccessMode_ = nullptr;};
    inline string getUrlAccessMode() const { DARABONBA_PTR_GET_DEFAULT(urlAccessMode_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setUrlAccessMode(string urlAccessMode) { DARABONBA_PTR_SET_VALUE(urlAccessMode_, urlAccessMode) };


    // urlAccessPaths Field Functions 
    bool hasUrlAccessPaths() const { return this->urlAccessPaths_ != nullptr;};
    void deleteUrlAccessPaths() { this->urlAccessPaths_ = nullptr;};
    inline const vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPaths> & getUrlAccessPaths() const { DARABONBA_PTR_GET_CONST(urlAccessPaths_, vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPaths>) };
    inline vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPaths> getUrlAccessPaths() { DARABONBA_PTR_GET(urlAccessPaths_, vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPaths>) };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setUrlAccessPaths(const vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPaths> & urlAccessPaths) { DARABONBA_PTR_SET_VALUE(urlAccessPaths_, urlAccessPaths) };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setUrlAccessPaths(vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPaths> && urlAccessPaths) { DARABONBA_PTR_SET_RVALUE(urlAccessPaths_, urlAccessPaths) };


    // urlAccessPathsV2 Field Functions 
    bool hasUrlAccessPathsV2() const { return this->urlAccessPathsV2_ != nullptr;};
    void deleteUrlAccessPathsV2() { this->urlAccessPathsV2_ = nullptr;};
    inline const vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPathsV2> & getUrlAccessPathsV2() const { DARABONBA_PTR_GET_CONST(urlAccessPathsV2_, vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPathsV2>) };
    inline vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPathsV2> getUrlAccessPathsV2() { DARABONBA_PTR_GET(urlAccessPathsV2_, vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPathsV2>) };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setUrlAccessPathsV2(const vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPathsV2> & urlAccessPathsV2) { DARABONBA_PTR_SET_VALUE(urlAccessPathsV2_, urlAccessPathsV2) };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setUrlAccessPathsV2(vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPathsV2> && urlAccessPathsV2) { DARABONBA_PTR_SET_RVALUE(urlAccessPathsV2_, urlAccessPathsV2) };


    // userMarkStatus Field Functions 
    bool hasUserMarkStatus() const { return this->userMarkStatus_ != nullptr;};
    void deleteUserMarkStatus() { this->userMarkStatus_ = nullptr;};
    inline string getUserMarkStatus() const { DARABONBA_PTR_GET_DEFAULT(userMarkStatus_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setUserMarkStatus(string userMarkStatus) { DARABONBA_PTR_SET_VALUE(userMarkStatus_, userMarkStatus) };


    // zeroTrustStatus Field Functions 
    bool hasZeroTrustStatus() const { return this->zeroTrustStatus_ != nullptr;};
    void deleteZeroTrustStatus() { this->zeroTrustStatus_ = nullptr;};
    inline string getZeroTrustStatus() const { DARABONBA_PTR_GET_DEFAULT(zeroTrustStatus_, "") };
    inline UpdatePrivateAccessApplicationL7SwitchRequest& setZeroTrustStatus(string zeroTrustStatus) { DARABONBA_PTR_SET_VALUE(zeroTrustStatus_, zeroTrustStatus) };


  protected:
    // The ID of the internal access application. Required.
    shared_ptr<string> applicationId_ {};
    // The device tag marking switch. Required. Valid values:
    // - **Enabled**: Enabled.
    // - **Disabled**: Disabled.
    shared_ptr<string> devTagMarkStatus_ {};
    // The download audit switch for sensitive applications. Optional. Valid values:
    // - **Enabled**: Enabled.
    // - **Disabled**: Disabled.
    shared_ptr<string> downloadAuditStatus_ {};
    // The port ranges for the internal access application. Multiple port ranges must not be duplicated or overlap. You can specify up to 50 port ranges. This parameter takes effect and is verified only when Status is set to **Enabled**. If this parameter is not specified or an empty set is specified when Status is set to **Enabled**, the default ports 80, 443, 8080, and 465 are used. The effective ports are the intersection of the ports specified in this request and the configured port ranges of the internal access application.
    shared_ptr<vector<UpdatePrivateAccessApplicationL7SwitchRequest::PortRanges>> portRanges_ {};
    // The source IP marking switch. Required. Valid values:
    // - **Enabled**: Enabled.
    // - **Disabled**: Disabled.
    shared_ptr<string> srcIpMarkStatus_ {};
    // The master switch for the Layer 7 access switch of the internal access application. Required. Valid values:
    // - **Enabled**: Enabled.
    // - **Disabled**: Disabled.
    // 
    // When this parameter is set to **Disabled**, PortRanges is neither verified nor saved.
    shared_ptr<string> status_ {};
    // The request timeout period in seconds. Valid values: 1 to 3600. Default value: 60. If this parameter is not specified or an invalid value is specified, the default value 60 is used.
    shared_ptr<int32_t> timeoutSec_ {};
    // The URL list type of the application, which takes effect for all rule groups. Allow indicates a whitelist, which allows only requests that match any rule group. Block indicates a blacklist, which blocks only requests that match any rule group. If no valid rules exist, access is not restricted. If this parameter is not specified, the original list type is retained. For the first configuration, the default value is Allow.
    shared_ptr<string> urlAccessMode_ {};
    // The URL access whitelist rules for the application. You can specify up to 20 rule groups. The size of the JSON-serialized string cannot exceed 2,048 bytes. This parameter takes effect only when Status is set to Enabled. A request passes the URL check only when both the path and the method match any rule group. Otherwise, the request is blocked. Requests that are already blocked by access policies are not allowed even if they pass the URL check. If this parameter is not specified or an empty array is specified, the original rules are cleared. The rules are also cleared when Status is set to Disabled.
    shared_ptr<vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPaths>> urlAccessPaths_ {};
    // The list of URL access rule groups for the application, committed as a JSON array. You can specify up to 20 groups. This parameter takes effect only when application access hardening is enabled. A request matches a rule group only when both the request path and the request method meet the conditions of the same group. Do not specify this parameter and UrlAccessPaths at the same time. If you specify an empty array, omit both path parameters, or disable application access hardening, the original rules are cleared.
    shared_ptr<vector<UpdatePrivateAccessApplicationL7SwitchRequest::UrlAccessPathsV2>> urlAccessPathsV2_ {};
    // The user marking switch. Required. Valid values:
    // - **Enabled**: Enabled.
    // - **Disabled**: Disabled.
    shared_ptr<string> userMarkStatus_ {};
    // The host anti-bypass switch. Required. Valid values:
    // - **Enabled**: Enabled.
    // - **Disabled**: Disabled.
    shared_ptr<string> zeroTrustStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
