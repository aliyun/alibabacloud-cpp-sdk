// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERGATEWAYINSTANCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETUSERGATEWAYINSTANCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class GetUserGatewayInstancesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserGatewayInstancesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(GatewayInstanceList, gatewayInstanceList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetUserGatewayInstancesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(GatewayInstanceList, gatewayInstanceList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetUserGatewayInstancesResponseBody() = default ;
    GetUserGatewayInstancesResponseBody(const GetUserGatewayInstancesResponseBody &) = default ;
    GetUserGatewayInstancesResponseBody(GetUserGatewayInstancesResponseBody &&) = default ;
    GetUserGatewayInstancesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserGatewayInstancesResponseBody() = default ;
    GetUserGatewayInstancesResponseBody& operator=(const GetUserGatewayInstancesResponseBody &) = default ;
    GetUserGatewayInstancesResponseBody& operator=(GetUserGatewayInstancesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class GatewayInstanceList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const GatewayInstanceList& obj) { 
        DARABONBA_PTR_TO_JSON(ConnectEndpointType, connectEndpointType_);
        DARABONBA_PTR_TO_JSON(CurrentDaemonVersion, currentDaemonVersion_);
        DARABONBA_PTR_TO_JSON(CurrentVersion, currentVersion_);
        DARABONBA_PTR_TO_JSON(EndPoint, endPoint_);
        DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_TO_JSON(GatewayInstanceId, gatewayInstanceId_);
        DARABONBA_PTR_TO_JSON(GatewayInstanceStatus, gatewayInstanceStatus_);
        DARABONBA_PTR_TO_JSON(LastUpdateTime, lastUpdateTime_);
        DARABONBA_PTR_TO_JSON(LocalIP, localIP_);
        DARABONBA_PTR_TO_JSON(Message, message_);
        DARABONBA_PTR_TO_JSON(OutputIP, outputIP_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      };
      friend void from_json(const Darabonba::Json& j, GatewayInstanceList& obj) { 
        DARABONBA_PTR_FROM_JSON(ConnectEndpointType, connectEndpointType_);
        DARABONBA_PTR_FROM_JSON(CurrentDaemonVersion, currentDaemonVersion_);
        DARABONBA_PTR_FROM_JSON(CurrentVersion, currentVersion_);
        DARABONBA_PTR_FROM_JSON(EndPoint, endPoint_);
        DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_FROM_JSON(GatewayInstanceId, gatewayInstanceId_);
        DARABONBA_PTR_FROM_JSON(GatewayInstanceStatus, gatewayInstanceStatus_);
        DARABONBA_PTR_FROM_JSON(LastUpdateTime, lastUpdateTime_);
        DARABONBA_PTR_FROM_JSON(LocalIP, localIP_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
        DARABONBA_PTR_FROM_JSON(OutputIP, outputIP_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      };
      GatewayInstanceList() = default ;
      GatewayInstanceList(const GatewayInstanceList &) = default ;
      GatewayInstanceList(GatewayInstanceList &&) = default ;
      GatewayInstanceList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~GatewayInstanceList() = default ;
      GatewayInstanceList& operator=(const GatewayInstanceList &) = default ;
      GatewayInstanceList& operator=(GatewayInstanceList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->connectEndpointType_ == nullptr
        && this->currentDaemonVersion_ == nullptr && this->currentVersion_ == nullptr && this->endPoint_ == nullptr && this->gatewayId_ == nullptr && this->gatewayInstanceId_ == nullptr
        && this->gatewayInstanceStatus_ == nullptr && this->lastUpdateTime_ == nullptr && this->localIP_ == nullptr && this->message_ == nullptr && this->outputIP_ == nullptr
        && this->regionId_ == nullptr; };
      // connectEndpointType Field Functions 
      bool hasConnectEndpointType() const { return this->connectEndpointType_ != nullptr;};
      void deleteConnectEndpointType() { this->connectEndpointType_ = nullptr;};
      inline string getConnectEndpointType() const { DARABONBA_PTR_GET_DEFAULT(connectEndpointType_, "") };
      inline GatewayInstanceList& setConnectEndpointType(string connectEndpointType) { DARABONBA_PTR_SET_VALUE(connectEndpointType_, connectEndpointType) };


      // currentDaemonVersion Field Functions 
      bool hasCurrentDaemonVersion() const { return this->currentDaemonVersion_ != nullptr;};
      void deleteCurrentDaemonVersion() { this->currentDaemonVersion_ = nullptr;};
      inline string getCurrentDaemonVersion() const { DARABONBA_PTR_GET_DEFAULT(currentDaemonVersion_, "") };
      inline GatewayInstanceList& setCurrentDaemonVersion(string currentDaemonVersion) { DARABONBA_PTR_SET_VALUE(currentDaemonVersion_, currentDaemonVersion) };


      // currentVersion Field Functions 
      bool hasCurrentVersion() const { return this->currentVersion_ != nullptr;};
      void deleteCurrentVersion() { this->currentVersion_ = nullptr;};
      inline string getCurrentVersion() const { DARABONBA_PTR_GET_DEFAULT(currentVersion_, "") };
      inline GatewayInstanceList& setCurrentVersion(string currentVersion) { DARABONBA_PTR_SET_VALUE(currentVersion_, currentVersion) };


      // endPoint Field Functions 
      bool hasEndPoint() const { return this->endPoint_ != nullptr;};
      void deleteEndPoint() { this->endPoint_ = nullptr;};
      inline string getEndPoint() const { DARABONBA_PTR_GET_DEFAULT(endPoint_, "") };
      inline GatewayInstanceList& setEndPoint(string endPoint) { DARABONBA_PTR_SET_VALUE(endPoint_, endPoint) };


      // gatewayId Field Functions 
      bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
      void deleteGatewayId() { this->gatewayId_ = nullptr;};
      inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
      inline GatewayInstanceList& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


      // gatewayInstanceId Field Functions 
      bool hasGatewayInstanceId() const { return this->gatewayInstanceId_ != nullptr;};
      void deleteGatewayInstanceId() { this->gatewayInstanceId_ = nullptr;};
      inline string getGatewayInstanceId() const { DARABONBA_PTR_GET_DEFAULT(gatewayInstanceId_, "") };
      inline GatewayInstanceList& setGatewayInstanceId(string gatewayInstanceId) { DARABONBA_PTR_SET_VALUE(gatewayInstanceId_, gatewayInstanceId) };


      // gatewayInstanceStatus Field Functions 
      bool hasGatewayInstanceStatus() const { return this->gatewayInstanceStatus_ != nullptr;};
      void deleteGatewayInstanceStatus() { this->gatewayInstanceStatus_ = nullptr;};
      inline string getGatewayInstanceStatus() const { DARABONBA_PTR_GET_DEFAULT(gatewayInstanceStatus_, "") };
      inline GatewayInstanceList& setGatewayInstanceStatus(string gatewayInstanceStatus) { DARABONBA_PTR_SET_VALUE(gatewayInstanceStatus_, gatewayInstanceStatus) };


      // lastUpdateTime Field Functions 
      bool hasLastUpdateTime() const { return this->lastUpdateTime_ != nullptr;};
      void deleteLastUpdateTime() { this->lastUpdateTime_ = nullptr;};
      inline int64_t getLastUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(lastUpdateTime_, 0L) };
      inline GatewayInstanceList& setLastUpdateTime(int64_t lastUpdateTime) { DARABONBA_PTR_SET_VALUE(lastUpdateTime_, lastUpdateTime) };


      // localIP Field Functions 
      bool hasLocalIP() const { return this->localIP_ != nullptr;};
      void deleteLocalIP() { this->localIP_ = nullptr;};
      inline string getLocalIP() const { DARABONBA_PTR_GET_DEFAULT(localIP_, "") };
      inline GatewayInstanceList& setLocalIP(string localIP) { DARABONBA_PTR_SET_VALUE(localIP_, localIP) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline GatewayInstanceList& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // outputIP Field Functions 
      bool hasOutputIP() const { return this->outputIP_ != nullptr;};
      void deleteOutputIP() { this->outputIP_ = nullptr;};
      inline string getOutputIP() const { DARABONBA_PTR_GET_DEFAULT(outputIP_, "") };
      inline GatewayInstanceList& setOutputIP(string outputIP) { DARABONBA_PTR_SET_VALUE(outputIP_, outputIP) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline GatewayInstanceList& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    protected:
      // The connection type.
      shared_ptr<string> connectEndpointType_ {};
      // The version of the daemon process.
      shared_ptr<string> currentDaemonVersion_ {};
      // The version number.
      shared_ptr<string> currentVersion_ {};
      // The endpoint address.
      shared_ptr<string> endPoint_ {};
      // The gateway ID.
      shared_ptr<string> gatewayId_ {};
      // The gateway node ID.
      shared_ptr<string> gatewayInstanceId_ {};
      // The status of the gateway node.
      shared_ptr<string> gatewayInstanceStatus_ {};
      // The timestamp when the gateway node was last updated.
      shared_ptr<int64_t> lastUpdateTime_ {};
      // The local IP address.
      shared_ptr<string> localIP_ {};
      // The message.
      shared_ptr<string> message_ {};
      // The host.
      shared_ptr<string> outputIP_ {};
      // The region where the gateway node is located.
      shared_ptr<string> regionId_ {};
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
      // The API operation name.
      shared_ptr<string> authAction_ {};
      // The identity identifier used for authentication in the request.
      shared_ptr<string> authPrincipalDisplayName_ {};
      // The ID of the principal owner.
      shared_ptr<string> authPrincipalOwnerId_ {};
      // The type of the principal.
      shared_ptr<string> authPrincipalType_ {};
      // The encoded complete diagnostic message.
      shared_ptr<string> encodedDiagnosticMessage_ {};
      // The cause of the authentication failure.
      shared_ptr<string> noPermissionType_ {};
      // The type of the policy that caused the authentication failure.
      shared_ptr<string> policyType_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->errorMsg_ == nullptr && this->gatewayInstanceList_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline const GetUserGatewayInstancesResponseBody::AccessDeniedDetail & getAccessDeniedDetail() const { DARABONBA_PTR_GET_CONST(accessDeniedDetail_, GetUserGatewayInstancesResponseBody::AccessDeniedDetail) };
    inline GetUserGatewayInstancesResponseBody::AccessDeniedDetail getAccessDeniedDetail() { DARABONBA_PTR_GET(accessDeniedDetail_, GetUserGatewayInstancesResponseBody::AccessDeniedDetail) };
    inline GetUserGatewayInstancesResponseBody& setAccessDeniedDetail(const GetUserGatewayInstancesResponseBody::AccessDeniedDetail & accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };
    inline GetUserGatewayInstancesResponseBody& setAccessDeniedDetail(GetUserGatewayInstancesResponseBody::AccessDeniedDetail && accessDeniedDetail) { DARABONBA_PTR_SET_RVALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetUserGatewayInstancesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetUserGatewayInstancesResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // gatewayInstanceList Field Functions 
    bool hasGatewayInstanceList() const { return this->gatewayInstanceList_ != nullptr;};
    void deleteGatewayInstanceList() { this->gatewayInstanceList_ = nullptr;};
    inline const vector<GetUserGatewayInstancesResponseBody::GatewayInstanceList> & getGatewayInstanceList() const { DARABONBA_PTR_GET_CONST(gatewayInstanceList_, vector<GetUserGatewayInstancesResponseBody::GatewayInstanceList>) };
    inline vector<GetUserGatewayInstancesResponseBody::GatewayInstanceList> getGatewayInstanceList() { DARABONBA_PTR_GET(gatewayInstanceList_, vector<GetUserGatewayInstancesResponseBody::GatewayInstanceList>) };
    inline GetUserGatewayInstancesResponseBody& setGatewayInstanceList(const vector<GetUserGatewayInstancesResponseBody::GatewayInstanceList> & gatewayInstanceList) { DARABONBA_PTR_SET_VALUE(gatewayInstanceList_, gatewayInstanceList) };
    inline GetUserGatewayInstancesResponseBody& setGatewayInstanceList(vector<GetUserGatewayInstancesResponseBody::GatewayInstanceList> && gatewayInstanceList) { DARABONBA_PTR_SET_RVALUE(gatewayInstanceList_, gatewayInstanceList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetUserGatewayInstancesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetUserGatewayInstancesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the access denial.
    shared_ptr<GetUserGatewayInstancesResponseBody::AccessDeniedDetail> accessDeniedDetail_ {};
    // The response code.
    shared_ptr<string> code_ {};
    // The error message.
    shared_ptr<string> errorMsg_ {};
    // The list of gateway node instances.
    shared_ptr<vector<GetUserGatewayInstancesResponseBody::GatewayInstanceList>> gatewayInstanceList_ {};
    // The request ID, which is used to locate logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - **true**: The request is successful.                                 
    // - **false**: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
