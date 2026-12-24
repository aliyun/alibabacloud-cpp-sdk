// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FINDUSERGATEWAYBYIDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FINDUSERGATEWAYBYIDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class FindUserGatewayByIdResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FindUserGatewayByIdResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(Gateway, gateway_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, FindUserGatewayByIdResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(Gateway, gateway_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    FindUserGatewayByIdResponseBody() = default ;
    FindUserGatewayByIdResponseBody(const FindUserGatewayByIdResponseBody &) = default ;
    FindUserGatewayByIdResponseBody(FindUserGatewayByIdResponseBody &&) = default ;
    FindUserGatewayByIdResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FindUserGatewayByIdResponseBody() = default ;
    FindUserGatewayByIdResponseBody& operator=(const FindUserGatewayByIdResponseBody &) = default ;
    FindUserGatewayByIdResponseBody& operator=(FindUserGatewayByIdResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Gateway : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Gateway& obj) { 
        DARABONBA_PTR_TO_JSON(CreatorId, creatorId_);
        DARABONBA_PTR_TO_JSON(DgVersion, dgVersion_);
        DARABONBA_PTR_TO_JSON(ExceptionMsg, exceptionMsg_);
        DARABONBA_PTR_TO_JSON(GatewayDesc, gatewayDesc_);
        DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_TO_JSON(GatewayName, gatewayName_);
        DARABONBA_PTR_TO_JSON(NumOfExceptionInstance, numOfExceptionInstance_);
        DARABONBA_PTR_TO_JSON(NumOfRunningInstance, numOfRunningInstance_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UserId, userId_);
      };
      friend void from_json(const Darabonba::Json& j, Gateway& obj) { 
        DARABONBA_PTR_FROM_JSON(CreatorId, creatorId_);
        DARABONBA_PTR_FROM_JSON(DgVersion, dgVersion_);
        DARABONBA_PTR_FROM_JSON(ExceptionMsg, exceptionMsg_);
        DARABONBA_PTR_FROM_JSON(GatewayDesc, gatewayDesc_);
        DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_FROM_JSON(GatewayName, gatewayName_);
        DARABONBA_PTR_FROM_JSON(NumOfExceptionInstance, numOfExceptionInstance_);
        DARABONBA_PTR_FROM_JSON(NumOfRunningInstance, numOfRunningInstance_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UserId, userId_);
      };
      Gateway() = default ;
      Gateway(const Gateway &) = default ;
      Gateway(Gateway &&) = default ;
      Gateway(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Gateway() = default ;
      Gateway& operator=(const Gateway &) = default ;
      Gateway& operator=(Gateway &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->creatorId_ == nullptr
        && this->dgVersion_ == nullptr && this->exceptionMsg_ == nullptr && this->gatewayDesc_ == nullptr && this->gatewayId_ == nullptr && this->gatewayName_ == nullptr
        && this->numOfExceptionInstance_ == nullptr && this->numOfRunningInstance_ == nullptr && this->regionId_ == nullptr && this->status_ == nullptr && this->userId_ == nullptr; };
      // creatorId Field Functions 
      bool hasCreatorId() const { return this->creatorId_ != nullptr;};
      void deleteCreatorId() { this->creatorId_ = nullptr;};
      inline string getCreatorId() const { DARABONBA_PTR_GET_DEFAULT(creatorId_, "") };
      inline Gateway& setCreatorId(string creatorId) { DARABONBA_PTR_SET_VALUE(creatorId_, creatorId) };


      // dgVersion Field Functions 
      bool hasDgVersion() const { return this->dgVersion_ != nullptr;};
      void deleteDgVersion() { this->dgVersion_ = nullptr;};
      inline string getDgVersion() const { DARABONBA_PTR_GET_DEFAULT(dgVersion_, "") };
      inline Gateway& setDgVersion(string dgVersion) { DARABONBA_PTR_SET_VALUE(dgVersion_, dgVersion) };


      // exceptionMsg Field Functions 
      bool hasExceptionMsg() const { return this->exceptionMsg_ != nullptr;};
      void deleteExceptionMsg() { this->exceptionMsg_ = nullptr;};
      inline string getExceptionMsg() const { DARABONBA_PTR_GET_DEFAULT(exceptionMsg_, "") };
      inline Gateway& setExceptionMsg(string exceptionMsg) { DARABONBA_PTR_SET_VALUE(exceptionMsg_, exceptionMsg) };


      // gatewayDesc Field Functions 
      bool hasGatewayDesc() const { return this->gatewayDesc_ != nullptr;};
      void deleteGatewayDesc() { this->gatewayDesc_ = nullptr;};
      inline string getGatewayDesc() const { DARABONBA_PTR_GET_DEFAULT(gatewayDesc_, "") };
      inline Gateway& setGatewayDesc(string gatewayDesc) { DARABONBA_PTR_SET_VALUE(gatewayDesc_, gatewayDesc) };


      // gatewayId Field Functions 
      bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
      void deleteGatewayId() { this->gatewayId_ = nullptr;};
      inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
      inline Gateway& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


      // gatewayName Field Functions 
      bool hasGatewayName() const { return this->gatewayName_ != nullptr;};
      void deleteGatewayName() { this->gatewayName_ = nullptr;};
      inline string getGatewayName() const { DARABONBA_PTR_GET_DEFAULT(gatewayName_, "") };
      inline Gateway& setGatewayName(string gatewayName) { DARABONBA_PTR_SET_VALUE(gatewayName_, gatewayName) };


      // numOfExceptionInstance Field Functions 
      bool hasNumOfExceptionInstance() const { return this->numOfExceptionInstance_ != nullptr;};
      void deleteNumOfExceptionInstance() { this->numOfExceptionInstance_ = nullptr;};
      inline int32_t getNumOfExceptionInstance() const { DARABONBA_PTR_GET_DEFAULT(numOfExceptionInstance_, 0) };
      inline Gateway& setNumOfExceptionInstance(int32_t numOfExceptionInstance) { DARABONBA_PTR_SET_VALUE(numOfExceptionInstance_, numOfExceptionInstance) };


      // numOfRunningInstance Field Functions 
      bool hasNumOfRunningInstance() const { return this->numOfRunningInstance_ != nullptr;};
      void deleteNumOfRunningInstance() { this->numOfRunningInstance_ = nullptr;};
      inline int32_t getNumOfRunningInstance() const { DARABONBA_PTR_GET_DEFAULT(numOfRunningInstance_, 0) };
      inline Gateway& setNumOfRunningInstance(int32_t numOfRunningInstance) { DARABONBA_PTR_SET_VALUE(numOfRunningInstance_, numOfRunningInstance) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Gateway& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Gateway& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // userId Field Functions 
      bool hasUserId() const { return this->userId_ != nullptr;};
      void deleteUserId() { this->userId_ = nullptr;};
      inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
      inline Gateway& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    protected:
      // The creator of the gateway.
      shared_ptr<string> creatorId_ {};
      // The DG version.
      shared_ptr<string> dgVersion_ {};
      // The error message.
      shared_ptr<string> exceptionMsg_ {};
      // The gateway description.
      shared_ptr<string> gatewayDesc_ {};
      // The gateway ID.
      shared_ptr<string> gatewayId_ {};
      // The gateway name.
      // 
      // This parameter is required.
      shared_ptr<string> gatewayName_ {};
      // The number of abnormal gateway nodes.
      shared_ptr<int32_t> numOfExceptionInstance_ {};
      // The number of running gateway nodes.
      shared_ptr<int32_t> numOfRunningInstance_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The status.
      shared_ptr<string> status_ {};
      // The user ID.
      shared_ptr<string> userId_ {};
    };

    class AccessDeniedDetail : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AccessDeniedDetail& obj) { 
        DARABONBA_PTR_TO_JSON(AuthAction, authAction_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalDisplayName, authPrincipalDisplayName_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalOwnerId, authPrincipalOwnerId_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalType, authPrincipalType_);
        DARABONBA_PTR_TO_JSON(EncodedDiagnosticMessage, encodedDiagnosticMessage_);
        DARABONBA_PTR_TO_JSON(NoPermissionType, noPermissionType_);
        DARABONBA_PTR_TO_JSON(PolicyType, policyType_);
      };
      friend void from_json(const Darabonba::Json& j, AccessDeniedDetail& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthAction, authAction_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalDisplayName, authPrincipalDisplayName_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalOwnerId, authPrincipalOwnerId_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalType, authPrincipalType_);
        DARABONBA_PTR_FROM_JSON(EncodedDiagnosticMessage, encodedDiagnosticMessage_);
        DARABONBA_PTR_FROM_JSON(NoPermissionType, noPermissionType_);
        DARABONBA_PTR_FROM_JSON(PolicyType, policyType_);
      };
      AccessDeniedDetail() = default ;
      AccessDeniedDetail(const AccessDeniedDetail &) = default ;
      AccessDeniedDetail(AccessDeniedDetail &&) = default ;
      AccessDeniedDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AccessDeniedDetail() = default ;
      AccessDeniedDetail& operator=(const AccessDeniedDetail &) = default ;
      AccessDeniedDetail& operator=(AccessDeniedDetail &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->authAction_ == nullptr
        && this->authPrincipalDisplayName_ == nullptr && this->authPrincipalOwnerId_ == nullptr && this->authPrincipalType_ == nullptr && this->encodedDiagnosticMessage_ == nullptr && this->noPermissionType_ == nullptr
        && this->policyType_ == nullptr; };
      // authAction Field Functions 
      bool hasAuthAction() const { return this->authAction_ != nullptr;};
      void deleteAuthAction() { this->authAction_ = nullptr;};
      inline string getAuthAction() const { DARABONBA_PTR_GET_DEFAULT(authAction_, "") };
      inline AccessDeniedDetail& setAuthAction(string authAction) { DARABONBA_PTR_SET_VALUE(authAction_, authAction) };


      // authPrincipalDisplayName Field Functions 
      bool hasAuthPrincipalDisplayName() const { return this->authPrincipalDisplayName_ != nullptr;};
      void deleteAuthPrincipalDisplayName() { this->authPrincipalDisplayName_ = nullptr;};
      inline string getAuthPrincipalDisplayName() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalDisplayName_, "") };
      inline AccessDeniedDetail& setAuthPrincipalDisplayName(string authPrincipalDisplayName) { DARABONBA_PTR_SET_VALUE(authPrincipalDisplayName_, authPrincipalDisplayName) };


      // authPrincipalOwnerId Field Functions 
      bool hasAuthPrincipalOwnerId() const { return this->authPrincipalOwnerId_ != nullptr;};
      void deleteAuthPrincipalOwnerId() { this->authPrincipalOwnerId_ = nullptr;};
      inline string getAuthPrincipalOwnerId() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalOwnerId_, "") };
      inline AccessDeniedDetail& setAuthPrincipalOwnerId(string authPrincipalOwnerId) { DARABONBA_PTR_SET_VALUE(authPrincipalOwnerId_, authPrincipalOwnerId) };


      // authPrincipalType Field Functions 
      bool hasAuthPrincipalType() const { return this->authPrincipalType_ != nullptr;};
      void deleteAuthPrincipalType() { this->authPrincipalType_ = nullptr;};
      inline string getAuthPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalType_, "") };
      inline AccessDeniedDetail& setAuthPrincipalType(string authPrincipalType) { DARABONBA_PTR_SET_VALUE(authPrincipalType_, authPrincipalType) };


      // encodedDiagnosticMessage Field Functions 
      bool hasEncodedDiagnosticMessage() const { return this->encodedDiagnosticMessage_ != nullptr;};
      void deleteEncodedDiagnosticMessage() { this->encodedDiagnosticMessage_ = nullptr;};
      inline string getEncodedDiagnosticMessage() const { DARABONBA_PTR_GET_DEFAULT(encodedDiagnosticMessage_, "") };
      inline AccessDeniedDetail& setEncodedDiagnosticMessage(string encodedDiagnosticMessage) { DARABONBA_PTR_SET_VALUE(encodedDiagnosticMessage_, encodedDiagnosticMessage) };


      // noPermissionType Field Functions 
      bool hasNoPermissionType() const { return this->noPermissionType_ != nullptr;};
      void deleteNoPermissionType() { this->noPermissionType_ = nullptr;};
      inline string getNoPermissionType() const { DARABONBA_PTR_GET_DEFAULT(noPermissionType_, "") };
      inline AccessDeniedDetail& setNoPermissionType(string noPermissionType) { DARABONBA_PTR_SET_VALUE(noPermissionType_, noPermissionType) };


      // policyType Field Functions 
      bool hasPolicyType() const { return this->policyType_ != nullptr;};
      void deletePolicyType() { this->policyType_ = nullptr;};
      inline string getPolicyType() const { DARABONBA_PTR_GET_DEFAULT(policyType_, "") };
      inline AccessDeniedDetail& setPolicyType(string policyType) { DARABONBA_PTR_SET_VALUE(policyType_, policyType) };


    protected:
      // The name of the API operation.
      shared_ptr<string> authAction_ {};
      // The identity used for authentication in the request.
      shared_ptr<string> authPrincipalDisplayName_ {};
      // The owner ID of the authentication principal.
      shared_ptr<string> authPrincipalOwnerId_ {};
      // The type of the authentication principal.
      shared_ptr<string> authPrincipalType_ {};
      // The encoded complete diagnostic message.
      shared_ptr<string> encodedDiagnosticMessage_ {};
      // The cause of the authentication failure.
      shared_ptr<string> noPermissionType_ {};
      // The type of the policy that caused the authentication failure.
      shared_ptr<string> policyType_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->errorMsg_ == nullptr && this->gateway_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline const FindUserGatewayByIdResponseBody::AccessDeniedDetail & getAccessDeniedDetail() const { DARABONBA_PTR_GET_CONST(accessDeniedDetail_, FindUserGatewayByIdResponseBody::AccessDeniedDetail) };
    inline FindUserGatewayByIdResponseBody::AccessDeniedDetail getAccessDeniedDetail() { DARABONBA_PTR_GET(accessDeniedDetail_, FindUserGatewayByIdResponseBody::AccessDeniedDetail) };
    inline FindUserGatewayByIdResponseBody& setAccessDeniedDetail(const FindUserGatewayByIdResponseBody::AccessDeniedDetail & accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };
    inline FindUserGatewayByIdResponseBody& setAccessDeniedDetail(FindUserGatewayByIdResponseBody::AccessDeniedDetail && accessDeniedDetail) { DARABONBA_PTR_SET_RVALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline FindUserGatewayByIdResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline FindUserGatewayByIdResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // gateway Field Functions 
    bool hasGateway() const { return this->gateway_ != nullptr;};
    void deleteGateway() { this->gateway_ = nullptr;};
    inline const FindUserGatewayByIdResponseBody::Gateway & getGateway() const { DARABONBA_PTR_GET_CONST(gateway_, FindUserGatewayByIdResponseBody::Gateway) };
    inline FindUserGatewayByIdResponseBody::Gateway getGateway() { DARABONBA_PTR_GET(gateway_, FindUserGatewayByIdResponseBody::Gateway) };
    inline FindUserGatewayByIdResponseBody& setGateway(const FindUserGatewayByIdResponseBody::Gateway & gateway) { DARABONBA_PTR_SET_VALUE(gateway_, gateway) };
    inline FindUserGatewayByIdResponseBody& setGateway(FindUserGatewayByIdResponseBody::Gateway && gateway) { DARABONBA_PTR_SET_RVALUE(gateway_, gateway) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline FindUserGatewayByIdResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline FindUserGatewayByIdResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the access denial.
    shared_ptr<FindUserGatewayByIdResponseBody::AccessDeniedDetail> accessDeniedDetail_ {};
    // The response code.
    shared_ptr<string> code_ {};
    // The error message.
    shared_ptr<string> errorMsg_ {};
    // The gateway details.
    shared_ptr<FindUserGatewayByIdResponseBody::Gateway> gateway_ {};
    // The request ID, which is used to locate logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Specifies whether the request is successful. Valid values:
    // 
    // - **true**: The request is successful.                                 
    // - **false**: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
