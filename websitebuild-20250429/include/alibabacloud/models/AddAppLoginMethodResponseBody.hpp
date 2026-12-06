// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDAPPLOGINMETHODRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDAPPLOGINMETHODRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class AddAppLoginMethodResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddAppLoginMethodResponseBody& obj) { 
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
    friend void from_json(const Darabonba::Json& j, AddAppLoginMethodResponseBody& obj) { 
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
    AddAppLoginMethodResponseBody() = default ;
    AddAppLoginMethodResponseBody(const AddAppLoginMethodResponseBody &) = default ;
    AddAppLoginMethodResponseBody(AddAppLoginMethodResponseBody &&) = default ;
    AddAppLoginMethodResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddAppLoginMethodResponseBody() = default ;
    AddAppLoginMethodResponseBody& operator=(const AddAppLoginMethodResponseBody &) = default ;
    AddAppLoginMethodResponseBody& operator=(AddAppLoginMethodResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_TO_JSON(LoginMethodId, loginMethodId_);
        DARABONBA_PTR_TO_JSON(MaskedIdentifier, maskedIdentifier_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(LoginMethodId, loginMethodId_);
        DARABONBA_PTR_FROM_JSON(MaskedIdentifier, maskedIdentifier_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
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
      virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->loginMethodId_ == nullptr && this->maskedIdentifier_ == nullptr && this->type_ == nullptr; };
      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Module& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // loginMethodId Field Functions 
      bool hasLoginMethodId() const { return this->loginMethodId_ != nullptr;};
      void deleteLoginMethodId() { this->loginMethodId_ = nullptr;};
      inline string getLoginMethodId() const { DARABONBA_PTR_GET_DEFAULT(loginMethodId_, "") };
      inline Module& setLoginMethodId(string loginMethodId) { DARABONBA_PTR_SET_VALUE(loginMethodId_, loginMethodId) };


      // maskedIdentifier Field Functions 
      bool hasMaskedIdentifier() const { return this->maskedIdentifier_ != nullptr;};
      void deleteMaskedIdentifier() { this->maskedIdentifier_ = nullptr;};
      inline string getMaskedIdentifier() const { DARABONBA_PTR_GET_DEFAULT(maskedIdentifier_, "") };
      inline Module& setMaskedIdentifier(string maskedIdentifier) { DARABONBA_PTR_SET_VALUE(maskedIdentifier_, maskedIdentifier) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Module& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The time when the login method was added, in ISO 8601 format.
      shared_ptr<string> createdAt_ {};
      // The application login method ID.
      shared_ptr<string> loginMethodId_ {};
      // The masked login identifier. For mobile phone numbers, only the first three and last four digits are displayed.
      shared_ptr<string> maskedIdentifier_ {};
      // The login method type. The initial version supports PHONE_OTP.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->allowRetry_ == nullptr && this->appName_ == nullptr && this->dynamicCode_ == nullptr && this->dynamicMessage_ == nullptr && this->errorArgs_ == nullptr
        && this->module_ == nullptr && this->requestId_ == nullptr && this->rootErrorCode_ == nullptr && this->rootErrorMsg_ == nullptr && this->synchro_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline AddAppLoginMethodResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // allowRetry Field Functions 
    bool hasAllowRetry() const { return this->allowRetry_ != nullptr;};
    void deleteAllowRetry() { this->allowRetry_ = nullptr;};
    inline bool getAllowRetry() const { DARABONBA_PTR_GET_DEFAULT(allowRetry_, false) };
    inline AddAppLoginMethodResponseBody& setAllowRetry(bool allowRetry) { DARABONBA_PTR_SET_VALUE(allowRetry_, allowRetry) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline AddAppLoginMethodResponseBody& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // dynamicCode Field Functions 
    bool hasDynamicCode() const { return this->dynamicCode_ != nullptr;};
    void deleteDynamicCode() { this->dynamicCode_ = nullptr;};
    inline string getDynamicCode() const { DARABONBA_PTR_GET_DEFAULT(dynamicCode_, "") };
    inline AddAppLoginMethodResponseBody& setDynamicCode(string dynamicCode) { DARABONBA_PTR_SET_VALUE(dynamicCode_, dynamicCode) };


    // dynamicMessage Field Functions 
    bool hasDynamicMessage() const { return this->dynamicMessage_ != nullptr;};
    void deleteDynamicMessage() { this->dynamicMessage_ = nullptr;};
    inline string getDynamicMessage() const { DARABONBA_PTR_GET_DEFAULT(dynamicMessage_, "") };
    inline AddAppLoginMethodResponseBody& setDynamicMessage(string dynamicMessage) { DARABONBA_PTR_SET_VALUE(dynamicMessage_, dynamicMessage) };


    // errorArgs Field Functions 
    bool hasErrorArgs() const { return this->errorArgs_ != nullptr;};
    void deleteErrorArgs() { this->errorArgs_ = nullptr;};
    inline const vector<Darabonba::Json> & getErrorArgs() const { DARABONBA_PTR_GET_CONST(errorArgs_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getErrorArgs() { DARABONBA_PTR_GET(errorArgs_, vector<Darabonba::Json>) };
    inline AddAppLoginMethodResponseBody& setErrorArgs(const vector<Darabonba::Json> & errorArgs) { DARABONBA_PTR_SET_VALUE(errorArgs_, errorArgs) };
    inline AddAppLoginMethodResponseBody& setErrorArgs(vector<Darabonba::Json> && errorArgs) { DARABONBA_PTR_SET_RVALUE(errorArgs_, errorArgs) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const AddAppLoginMethodResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, AddAppLoginMethodResponseBody::Module) };
    inline AddAppLoginMethodResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, AddAppLoginMethodResponseBody::Module) };
    inline AddAppLoginMethodResponseBody& setModule(const AddAppLoginMethodResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline AddAppLoginMethodResponseBody& setModule(AddAppLoginMethodResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddAppLoginMethodResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rootErrorCode Field Functions 
    bool hasRootErrorCode() const { return this->rootErrorCode_ != nullptr;};
    void deleteRootErrorCode() { this->rootErrorCode_ = nullptr;};
    inline string getRootErrorCode() const { DARABONBA_PTR_GET_DEFAULT(rootErrorCode_, "") };
    inline AddAppLoginMethodResponseBody& setRootErrorCode(string rootErrorCode) { DARABONBA_PTR_SET_VALUE(rootErrorCode_, rootErrorCode) };


    // rootErrorMsg Field Functions 
    bool hasRootErrorMsg() const { return this->rootErrorMsg_ != nullptr;};
    void deleteRootErrorMsg() { this->rootErrorMsg_ = nullptr;};
    inline string getRootErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(rootErrorMsg_, "") };
    inline AddAppLoginMethodResponseBody& setRootErrorMsg(string rootErrorMsg) { DARABONBA_PTR_SET_VALUE(rootErrorMsg_, rootErrorMsg) };


    // synchro Field Functions 
    bool hasSynchro() const { return this->synchro_ != nullptr;};
    void deleteSynchro() { this->synchro_ = nullptr;};
    inline bool getSynchro() const { DARABONBA_PTR_GET_DEFAULT(synchro_, false) };
    inline AddAppLoginMethodResponseBody& setSynchro(bool synchro) { DARABONBA_PTR_SET_VALUE(synchro_, synchro) };


  protected:
    // The access denial details returned by the gateway, which is typically a JSON string. This is used only when authentication fails and the gateway provides details.
    shared_ptr<string> accessDeniedDetail_ {};
    // Specifies whether retries are allowed for error responses. If true is returned, you can determine whether to retry based on the error message.
    shared_ptr<bool> allowRetry_ {};
    // The application name returned in the response, which is used to locate the service that generated the response.
    shared_ptr<string> appName_ {};
    // The dynamic error code returned in the response, which is used to supplement error diagnostics.
    shared_ptr<string> dynamicCode_ {};
    // The dynamic error message returned in the response, which is used to supplement the error context.
    shared_ptr<string> dynamicMessage_ {};
    // The list of parameters for the error message. This is returned only when the error response contains parameters.
    shared_ptr<vector<Darabonba::Json>> errorArgs_ {};
    // The registered login method, which includes the login method ID, type, masked login identifier, and registration time.
    shared_ptr<AddAppLoginMethodResponseBody::Module> module_ {};
    // The unique identifier of the API request, which is used to associate request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The root cause error code returned in the response for issue troubleshooting.
    shared_ptr<string> rootErrorCode_ {};
    // The root cause error description returned in the response for issue troubleshooting.
    shared_ptr<string> rootErrorMsg_ {};
    // The synchronous execution flag in the common response. For the business processing result, see Module.
    shared_ptr<bool> synchro_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
