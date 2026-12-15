// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VERIFYAPPINSTANCELOGINFORPARTNERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VERIFYAPPINSTANCELOGINFORPARTNERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AppLoginFlow.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class VerifyAppInstanceLoginForPartnerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VerifyAppInstanceLoginForPartnerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_TO_JSON(AppName, appName_);
      DARABONBA_PTR_TO_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_TO_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_TO_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_TO_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_TO_JSON(Synchro, synchro_);
    };
    friend void from_json(const Darabonba::Json& j, VerifyAppInstanceLoginForPartnerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_FROM_JSON(AppName, appName_);
      DARABONBA_PTR_FROM_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_FROM_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_FROM_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_FROM_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_FROM_JSON(Synchro, synchro_);
    };
    VerifyAppInstanceLoginForPartnerResponseBody() = default ;
    VerifyAppInstanceLoginForPartnerResponseBody(const VerifyAppInstanceLoginForPartnerResponseBody &) = default ;
    VerifyAppInstanceLoginForPartnerResponseBody(VerifyAppInstanceLoginForPartnerResponseBody &&) = default ;
    VerifyAppInstanceLoginForPartnerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VerifyAppInstanceLoginForPartnerResponseBody() = default ;
    VerifyAppInstanceLoginForPartnerResponseBody& operator=(const VerifyAppInstanceLoginForPartnerResponseBody &) = default ;
    VerifyAppInstanceLoginForPartnerResponseBody& operator=(VerifyAppInstanceLoginForPartnerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(AuthRevision, authRevision_);
        DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
        DARABONBA_PTR_TO_JSON(Flow, flow_);
        DARABONBA_PTR_TO_JSON(Scope, scope_);
        DARABONBA_PTR_TO_JSON(SessionRef, sessionRef_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthRevision, authRevision_);
        DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
        DARABONBA_PTR_FROM_JSON(Flow, flow_);
        DARABONBA_PTR_FROM_JSON(Scope, scope_);
        DARABONBA_PTR_FROM_JSON(SessionRef, sessionRef_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      Module() = default ;
      Module(const Module &) = default ;
      Module(Module &&) = default ;
      Module(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Module() = default ;
      Module& operator=(const Module &) = default ;
      Module& operator=(Module &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->authRevision_ == nullptr
        && this->expiresAt_ == nullptr && this->flow_ == nullptr && this->scope_ == nullptr && this->sessionRef_ == nullptr && this->status_ == nullptr; };
      // authRevision Field Functions 
      bool hasAuthRevision() const { return this->authRevision_ != nullptr;};
      void deleteAuthRevision() { this->authRevision_ = nullptr;};
      inline int64_t getAuthRevision() const { DARABONBA_PTR_GET_DEFAULT(authRevision_, 0L) };
      inline Module& setAuthRevision(int64_t authRevision) { DARABONBA_PTR_SET_VALUE(authRevision_, authRevision) };


      // expiresAt Field Functions 
      bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
      void deleteExpiresAt() { this->expiresAt_ = nullptr;};
      inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
      inline Module& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


      // flow Field Functions 
      bool hasFlow() const { return this->flow_ != nullptr;};
      void deleteFlow() { this->flow_ = nullptr;};
      inline const AppLoginFlow & getFlow() const { DARABONBA_PTR_GET_CONST(flow_, AppLoginFlow) };
      inline AppLoginFlow getFlow() { DARABONBA_PTR_GET(flow_, AppLoginFlow) };
      inline Module& setFlow(const AppLoginFlow & flow) { DARABONBA_PTR_SET_VALUE(flow_, flow) };
      inline Module& setFlow(AppLoginFlow && flow) { DARABONBA_PTR_SET_RVALUE(flow_, flow) };


      // scope Field Functions 
      bool hasScope() const { return this->scope_ != nullptr;};
      void deleteScope() { this->scope_ = nullptr;};
      inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
      inline Module& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


      // sessionRef Field Functions 
      bool hasSessionRef() const { return this->sessionRef_ != nullptr;};
      void deleteSessionRef() { this->sessionRef_ = nullptr;};
      inline string getSessionRef() const { DARABONBA_PTR_GET_DEFAULT(sessionRef_, "") };
      inline Module& setSessionRef(string sessionRef) { DARABONBA_PTR_SET_VALUE(sessionRef_, sessionRef) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Module& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The member authorization revision number at the time of issuance. This parameter is returned only upon successful verification.
      shared_ptr<int64_t> authRevision_ {};
      // The expiration time in ISO 8601 UTC format. The latest expiration time is the time when the instance expires. This parameter is returned only upon successful verification.
      shared_ptr<string> expiresAt_ {};
      // The logon flow returned when the status is CONTINUE in v2.
      shared_ptr<AppLoginFlow> flow_ {};
      // The scope. The current value is CHAT_WORKBENCH. This parameter is returned only upon successful verification.
      shared_ptr<string> scope_ {};
      // The session reference for the current site returned upon successful verification. Keep this reference secure.
      shared_ptr<string> sessionRef_ {};
      // The status. CONTINUE is returned when a code is sent or resent. AUTHENTICATED is returned when the code is successfully verified.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->allowRetry_ == nullptr && this->appName_ == nullptr && this->dynamicCode_ == nullptr && this->dynamicMessage_ == nullptr && this->errorArgs_ == nullptr
        && this->module_ == nullptr && this->requestId_ == nullptr && this->rootErrorCode_ == nullptr && this->rootErrorMsg_ == nullptr && this->synchro_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // allowRetry Field Functions 
    bool hasAllowRetry() const { return this->allowRetry_ != nullptr;};
    void deleteAllowRetry() { this->allowRetry_ = nullptr;};
    inline bool getAllowRetry() const { DARABONBA_PTR_GET_DEFAULT(allowRetry_, false) };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setAllowRetry(bool allowRetry) { DARABONBA_PTR_SET_VALUE(allowRetry_, allowRetry) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // dynamicCode Field Functions 
    bool hasDynamicCode() const { return this->dynamicCode_ != nullptr;};
    void deleteDynamicCode() { this->dynamicCode_ = nullptr;};
    inline string getDynamicCode() const { DARABONBA_PTR_GET_DEFAULT(dynamicCode_, "") };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setDynamicCode(string dynamicCode) { DARABONBA_PTR_SET_VALUE(dynamicCode_, dynamicCode) };


    // dynamicMessage Field Functions 
    bool hasDynamicMessage() const { return this->dynamicMessage_ != nullptr;};
    void deleteDynamicMessage() { this->dynamicMessage_ = nullptr;};
    inline string getDynamicMessage() const { DARABONBA_PTR_GET_DEFAULT(dynamicMessage_, "") };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setDynamicMessage(string dynamicMessage) { DARABONBA_PTR_SET_VALUE(dynamicMessage_, dynamicMessage) };


    // errorArgs Field Functions 
    bool hasErrorArgs() const { return this->errorArgs_ != nullptr;};
    void deleteErrorArgs() { this->errorArgs_ = nullptr;};
    inline const vector<Darabonba::Json> & getErrorArgs() const { DARABONBA_PTR_GET_CONST(errorArgs_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getErrorArgs() { DARABONBA_PTR_GET(errorArgs_, vector<Darabonba::Json>) };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setErrorArgs(const vector<Darabonba::Json> & errorArgs) { DARABONBA_PTR_SET_VALUE(errorArgs_, errorArgs) };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setErrorArgs(vector<Darabonba::Json> && errorArgs) { DARABONBA_PTR_SET_RVALUE(errorArgs_, errorArgs) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const VerifyAppInstanceLoginForPartnerResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, VerifyAppInstanceLoginForPartnerResponseBody::Module) };
    inline VerifyAppInstanceLoginForPartnerResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, VerifyAppInstanceLoginForPartnerResponseBody::Module) };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setModule(const VerifyAppInstanceLoginForPartnerResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setModule(VerifyAppInstanceLoginForPartnerResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rootErrorCode Field Functions 
    bool hasRootErrorCode() const { return this->rootErrorCode_ != nullptr;};
    void deleteRootErrorCode() { this->rootErrorCode_ = nullptr;};
    inline string getRootErrorCode() const { DARABONBA_PTR_GET_DEFAULT(rootErrorCode_, "") };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setRootErrorCode(string rootErrorCode) { DARABONBA_PTR_SET_VALUE(rootErrorCode_, rootErrorCode) };


    // rootErrorMsg Field Functions 
    bool hasRootErrorMsg() const { return this->rootErrorMsg_ != nullptr;};
    void deleteRootErrorMsg() { this->rootErrorMsg_ = nullptr;};
    inline string getRootErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(rootErrorMsg_, "") };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setRootErrorMsg(string rootErrorMsg) { DARABONBA_PTR_SET_VALUE(rootErrorMsg_, rootErrorMsg) };


    // synchro Field Functions 
    bool hasSynchro() const { return this->synchro_ != nullptr;};
    void deleteSynchro() { this->synchro_ = nullptr;};
    inline bool getSynchro() const { DARABONBA_PTR_GET_DEFAULT(synchro_, false) };
    inline VerifyAppInstanceLoginForPartnerResponseBody& setSynchro(bool synchro) { DARABONBA_PTR_SET_VALUE(synchro_, synchro) };


  protected:
    // The access denial details returned by the gateway, typically a JSON string. This parameter is used only when authentication fails and the gateway provides details.
    shared_ptr<string> accessDeniedDetail_ {};
    // Specifies whether retries are allowed for error responses. If true is returned, you can determine whether to retry based on the error message.
    shared_ptr<bool> allowRetry_ {};
    // The application name carried in the response, which is used to locate the service that generated the response.
    shared_ptr<string> appName_ {};
    // The dynamic error code carried in the response, which is used to supplement error diagnostics.
    shared_ptr<string> dynamicCode_ {};
    // The dynamic error message carried in the response, which is used to supplement the error context.
    shared_ptr<string> dynamicMessage_ {};
    // The list of parameters for the error message. This parameter is returned only when the error response carries parameters.
    shared_ptr<vector<Darabonba::Json>> errorArgs_ {};
    // The logon step result. Flow is returned when a code is sent or resent. Session information is returned when the code is verified.
    shared_ptr<VerifyAppInstanceLoginForPartnerResponseBody::Module> module_ {};
    // The unique identifier of the API request, which is used to associate request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The root cause error code carried in the response for issue troubleshooting.
    shared_ptr<string> rootErrorCode_ {};
    // The root cause error description carried in the response for issue troubleshooting.
    shared_ptr<string> rootErrorMsg_ {};
    // The synchronous execution flag in the common response. For the business processing result, see Module.
    shared_ptr<bool> synchro_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
