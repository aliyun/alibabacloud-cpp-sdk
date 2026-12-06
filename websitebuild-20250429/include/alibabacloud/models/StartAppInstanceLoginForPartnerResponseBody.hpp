// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTAPPINSTANCELOGINFORPARTNERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_STARTAPPINSTANCELOGINFORPARTNERRESPONSEBODY_HPP_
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
  class StartAppInstanceLoginForPartnerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartAppInstanceLoginForPartnerResponseBody& obj) { 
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
    friend void from_json(const Darabonba::Json& j, StartAppInstanceLoginForPartnerResponseBody& obj) { 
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
    StartAppInstanceLoginForPartnerResponseBody() = default ;
    StartAppInstanceLoginForPartnerResponseBody(const StartAppInstanceLoginForPartnerResponseBody &) = default ;
    StartAppInstanceLoginForPartnerResponseBody(StartAppInstanceLoginForPartnerResponseBody &&) = default ;
    StartAppInstanceLoginForPartnerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartAppInstanceLoginForPartnerResponseBody() = default ;
    StartAppInstanceLoginForPartnerResponseBody& operator=(const StartAppInstanceLoginForPartnerResponseBody &) = default ;
    StartAppInstanceLoginForPartnerResponseBody& operator=(StartAppInstanceLoginForPartnerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(Challenge, challenge_);
        DARABONBA_PTR_TO_JSON(Flow, flow_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(Challenge, challenge_);
        DARABONBA_PTR_FROM_JSON(Flow, flow_);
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
      class Challenge : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Challenge& obj) { 
          DARABONBA_PTR_TO_JSON(ChallengeId, challengeId_);
          DARABONBA_PTR_TO_JSON(ExpiresIn, expiresIn_);
          DARABONBA_PTR_TO_JSON(ResendAfterSeconds, resendAfterSeconds_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Challenge& obj) { 
          DARABONBA_PTR_FROM_JSON(ChallengeId, challengeId_);
          DARABONBA_PTR_FROM_JSON(ExpiresIn, expiresIn_);
          DARABONBA_PTR_FROM_JSON(ResendAfterSeconds, resendAfterSeconds_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        Challenge() = default ;
        Challenge(const Challenge &) = default ;
        Challenge(Challenge &&) = default ;
        Challenge(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Challenge() = default ;
        Challenge& operator=(const Challenge &) = default ;
        Challenge& operator=(Challenge &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->challengeId_ == nullptr
        && this->expiresIn_ == nullptr && this->resendAfterSeconds_ == nullptr && this->type_ == nullptr; };
        // challengeId Field Functions 
        bool hasChallengeId() const { return this->challengeId_ != nullptr;};
        void deleteChallengeId() { this->challengeId_ = nullptr;};
        inline string getChallengeId() const { DARABONBA_PTR_GET_DEFAULT(challengeId_, "") };
        inline Challenge& setChallengeId(string challengeId) { DARABONBA_PTR_SET_VALUE(challengeId_, challengeId) };


        // expiresIn Field Functions 
        bool hasExpiresIn() const { return this->expiresIn_ != nullptr;};
        void deleteExpiresIn() { this->expiresIn_ = nullptr;};
        inline int32_t getExpiresIn() const { DARABONBA_PTR_GET_DEFAULT(expiresIn_, 0) };
        inline Challenge& setExpiresIn(int32_t expiresIn) { DARABONBA_PTR_SET_VALUE(expiresIn_, expiresIn) };


        // resendAfterSeconds Field Functions 
        bool hasResendAfterSeconds() const { return this->resendAfterSeconds_ != nullptr;};
        void deleteResendAfterSeconds() { this->resendAfterSeconds_ = nullptr;};
        inline int32_t getResendAfterSeconds() const { DARABONBA_PTR_GET_DEFAULT(resendAfterSeconds_, 0) };
        inline Challenge& setResendAfterSeconds(int32_t resendAfterSeconds) { DARABONBA_PTR_SET_VALUE(resendAfterSeconds_, resendAfterSeconds) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Challenge& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The logon challenge ID.
        shared_ptr<string> challengeId_ {};
        // The validity period of the challenge in seconds.
        shared_ptr<int32_t> expiresIn_ {};
        // The number of seconds to wait before resending the verification code.
        shared_ptr<int32_t> resendAfterSeconds_ {};
        // The logon method type. The initial version supports PHONE_OTP.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->challenge_ == nullptr
        && this->flow_ == nullptr && this->status_ == nullptr; };
      // challenge Field Functions 
      bool hasChallenge() const { return this->challenge_ != nullptr;};
      void deleteChallenge() { this->challenge_ = nullptr;};
      inline const Module::Challenge & getChallenge() const { DARABONBA_PTR_GET_CONST(challenge_, Module::Challenge) };
      inline Module::Challenge getChallenge() { DARABONBA_PTR_GET(challenge_, Module::Challenge) };
      inline Module& setChallenge(const Module::Challenge & challenge) { DARABONBA_PTR_SET_VALUE(challenge_, challenge) };
      inline Module& setChallenge(Module::Challenge && challenge) { DARABONBA_PTR_SET_RVALUE(challenge_, challenge) };


      // flow Field Functions 
      bool hasFlow() const { return this->flow_ != nullptr;};
      void deleteFlow() { this->flow_ = nullptr;};
      inline const AppLoginFlow & getFlow() const { DARABONBA_PTR_GET_CONST(flow_, AppLoginFlow) };
      inline AppLoginFlow getFlow() { DARABONBA_PTR_GET(flow_, AppLoginFlow) };
      inline Module& setFlow(const AppLoginFlow & flow) { DARABONBA_PTR_SET_VALUE(flow_, flow) };
      inline Module& setFlow(AppLoginFlow && flow) { DARABONBA_PTR_SET_RVALUE(flow_, flow) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Module& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The instance logon challenge.
      shared_ptr<Module::Challenge> challenge_ {};
      // The logon flow returned when the v2 status is CONTINUE.
      shared_ptr<AppLoginFlow> flow_ {};
      // Returns CONTINUE for v2, and CHALLENGE_REQUIRED upon success in legacy mode.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->allowRetry_ == nullptr && this->appName_ == nullptr && this->dynamicCode_ == nullptr && this->dynamicMessage_ == nullptr && this->errorArgs_ == nullptr
        && this->module_ == nullptr && this->requestId_ == nullptr && this->rootErrorCode_ == nullptr && this->rootErrorMsg_ == nullptr && this->synchro_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline StartAppInstanceLoginForPartnerResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // allowRetry Field Functions 
    bool hasAllowRetry() const { return this->allowRetry_ != nullptr;};
    void deleteAllowRetry() { this->allowRetry_ = nullptr;};
    inline bool getAllowRetry() const { DARABONBA_PTR_GET_DEFAULT(allowRetry_, false) };
    inline StartAppInstanceLoginForPartnerResponseBody& setAllowRetry(bool allowRetry) { DARABONBA_PTR_SET_VALUE(allowRetry_, allowRetry) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline StartAppInstanceLoginForPartnerResponseBody& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // dynamicCode Field Functions 
    bool hasDynamicCode() const { return this->dynamicCode_ != nullptr;};
    void deleteDynamicCode() { this->dynamicCode_ = nullptr;};
    inline string getDynamicCode() const { DARABONBA_PTR_GET_DEFAULT(dynamicCode_, "") };
    inline StartAppInstanceLoginForPartnerResponseBody& setDynamicCode(string dynamicCode) { DARABONBA_PTR_SET_VALUE(dynamicCode_, dynamicCode) };


    // dynamicMessage Field Functions 
    bool hasDynamicMessage() const { return this->dynamicMessage_ != nullptr;};
    void deleteDynamicMessage() { this->dynamicMessage_ = nullptr;};
    inline string getDynamicMessage() const { DARABONBA_PTR_GET_DEFAULT(dynamicMessage_, "") };
    inline StartAppInstanceLoginForPartnerResponseBody& setDynamicMessage(string dynamicMessage) { DARABONBA_PTR_SET_VALUE(dynamicMessage_, dynamicMessage) };


    // errorArgs Field Functions 
    bool hasErrorArgs() const { return this->errorArgs_ != nullptr;};
    void deleteErrorArgs() { this->errorArgs_ = nullptr;};
    inline const vector<Darabonba::Json> & getErrorArgs() const { DARABONBA_PTR_GET_CONST(errorArgs_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getErrorArgs() { DARABONBA_PTR_GET(errorArgs_, vector<Darabonba::Json>) };
    inline StartAppInstanceLoginForPartnerResponseBody& setErrorArgs(const vector<Darabonba::Json> & errorArgs) { DARABONBA_PTR_SET_VALUE(errorArgs_, errorArgs) };
    inline StartAppInstanceLoginForPartnerResponseBody& setErrorArgs(vector<Darabonba::Json> && errorArgs) { DARABONBA_PTR_SET_RVALUE(errorArgs_, errorArgs) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const StartAppInstanceLoginForPartnerResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, StartAppInstanceLoginForPartnerResponseBody::Module) };
    inline StartAppInstanceLoginForPartnerResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, StartAppInstanceLoginForPartnerResponseBody::Module) };
    inline StartAppInstanceLoginForPartnerResponseBody& setModule(const StartAppInstanceLoginForPartnerResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline StartAppInstanceLoginForPartnerResponseBody& setModule(StartAppInstanceLoginForPartnerResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline StartAppInstanceLoginForPartnerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rootErrorCode Field Functions 
    bool hasRootErrorCode() const { return this->rootErrorCode_ != nullptr;};
    void deleteRootErrorCode() { this->rootErrorCode_ = nullptr;};
    inline string getRootErrorCode() const { DARABONBA_PTR_GET_DEFAULT(rootErrorCode_, "") };
    inline StartAppInstanceLoginForPartnerResponseBody& setRootErrorCode(string rootErrorCode) { DARABONBA_PTR_SET_VALUE(rootErrorCode_, rootErrorCode) };


    // rootErrorMsg Field Functions 
    bool hasRootErrorMsg() const { return this->rootErrorMsg_ != nullptr;};
    void deleteRootErrorMsg() { this->rootErrorMsg_ = nullptr;};
    inline string getRootErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(rootErrorMsg_, "") };
    inline StartAppInstanceLoginForPartnerResponseBody& setRootErrorMsg(string rootErrorMsg) { DARABONBA_PTR_SET_VALUE(rootErrorMsg_, rootErrorMsg) };


    // synchro Field Functions 
    bool hasSynchro() const { return this->synchro_ != nullptr;};
    void deleteSynchro() { this->synchro_ = nullptr;};
    inline bool getSynchro() const { DARABONBA_PTR_GET_DEFAULT(synchro_, false) };
    inline StartAppInstanceLoginForPartnerResponseBody& setSynchro(bool synchro) { DARABONBA_PTR_SET_VALUE(synchro_, synchro) };


  protected:
    // The access denial details returned by the gateway, typically a JSON string. Used only when authentication fails and the gateway provides details.
    shared_ptr<string> accessDeniedDetail_ {};
    // Specifies whether the error response allows retries. If true is returned, you can determine whether to retry based on the error message.
    shared_ptr<bool> allowRetry_ {};
    // The application name carried in the response, used to locate the service that generated the response.
    shared_ptr<string> appName_ {};
    // The dynamic error code carried in the response, used to supplement error diagnostics.
    shared_ptr<string> dynamicCode_ {};
    // The dynamic error message carried in the response, used to supplement the error context.
    shared_ptr<string> dynamicMessage_ {};
    // The list of parameters for the error message. Returned only when the error response carries parameters.
    shared_ptr<vector<Darabonba::Json>> errorArgs_ {};
    // The logon initiation result, which returns a flow or a challenge based on the selected mode.
    shared_ptr<StartAppInstanceLoginForPartnerResponseBody::Module> module_ {};
    // The unique identifier of the API request, used to correlate request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The root cause error code carried in the response for issue troubleshooting.
    shared_ptr<string> rootErrorCode_ {};
    // The root cause error description carried in the response for issue troubleshooting.
    shared_ptr<string> rootErrorMsg_ {};
    // The synchronous execution flag in the common response. Refer to Module for the business processing result.
    shared_ptr<bool> synchro_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
