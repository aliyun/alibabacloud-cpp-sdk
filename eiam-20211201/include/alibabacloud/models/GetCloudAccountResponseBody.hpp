// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCLOUDACCOUNTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCLOUDACCOUNTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eiam20211201
{
namespace Models
{
  class GetCloudAccountResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCloudAccountResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CloudAccount, cloudAccount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCloudAccountResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CloudAccount, cloudAccount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetCloudAccountResponseBody() = default ;
    GetCloudAccountResponseBody(const GetCloudAccountResponseBody &) = default ;
    GetCloudAccountResponseBody(GetCloudAccountResponseBody &&) = default ;
    GetCloudAccountResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCloudAccountResponseBody() = default ;
    GetCloudAccountResponseBody& operator=(const GetCloudAccountResponseBody &) = default ;
    GetCloudAccountResponseBody& operator=(GetCloudAccountResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CloudAccount : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CloudAccount& obj) { 
        DARABONBA_PTR_TO_JSON(CloudAccountExternalId, cloudAccountExternalId_);
        DARABONBA_PTR_TO_JSON(CloudAccountHealth, cloudAccountHealth_);
        DARABONBA_PTR_TO_JSON(CloudAccountHealthCheckResult, cloudAccountHealthCheckResult_);
        DARABONBA_PTR_TO_JSON(CloudAccountId, cloudAccountId_);
        DARABONBA_PTR_TO_JSON(CloudAccountName, cloudAccountName_);
        DARABONBA_PTR_TO_JSON(CloudAccountOwner, cloudAccountOwner_);
        DARABONBA_PTR_TO_JSON(CloudAccountProviderConfig, cloudAccountProviderConfig_);
        DARABONBA_PTR_TO_JSON(CloudAccountProviderName, cloudAccountProviderName_);
        DARABONBA_PTR_TO_JSON(CloudAccountSite, cloudAccountSite_);
        DARABONBA_PTR_TO_JSON(CloudAccountVendorType, cloudAccountVendorType_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(PrivilegeApplicationIds, privilegeApplicationIds_);
        DARABONBA_PTR_TO_JSON(PrivilegeHostingError, privilegeHostingError_);
        DARABONBA_PTR_TO_JSON(PrivilegeHostingState, privilegeHostingState_);
        DARABONBA_PTR_TO_JSON(PrivilegeStatus, privilegeStatus_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(UserSsoError, userSsoError_);
        DARABONBA_PTR_TO_JSON(UserSsoStatus, userSsoStatus_);
      };
      friend void from_json(const Darabonba::Json& j, CloudAccount& obj) { 
        DARABONBA_PTR_FROM_JSON(CloudAccountExternalId, cloudAccountExternalId_);
        DARABONBA_PTR_FROM_JSON(CloudAccountHealth, cloudAccountHealth_);
        DARABONBA_PTR_FROM_JSON(CloudAccountHealthCheckResult, cloudAccountHealthCheckResult_);
        DARABONBA_PTR_FROM_JSON(CloudAccountId, cloudAccountId_);
        DARABONBA_PTR_FROM_JSON(CloudAccountName, cloudAccountName_);
        DARABONBA_PTR_FROM_JSON(CloudAccountOwner, cloudAccountOwner_);
        DARABONBA_PTR_FROM_JSON(CloudAccountProviderConfig, cloudAccountProviderConfig_);
        DARABONBA_PTR_FROM_JSON(CloudAccountProviderName, cloudAccountProviderName_);
        DARABONBA_PTR_FROM_JSON(CloudAccountSite, cloudAccountSite_);
        DARABONBA_PTR_FROM_JSON(CloudAccountVendorType, cloudAccountVendorType_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(PrivilegeApplicationIds, privilegeApplicationIds_);
        DARABONBA_PTR_FROM_JSON(PrivilegeHostingError, privilegeHostingError_);
        DARABONBA_PTR_FROM_JSON(PrivilegeHostingState, privilegeHostingState_);
        DARABONBA_PTR_FROM_JSON(PrivilegeStatus, privilegeStatus_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(UserSsoError, userSsoError_);
        DARABONBA_PTR_FROM_JSON(UserSsoStatus, userSsoStatus_);
      };
      CloudAccount() = default ;
      CloudAccount(const CloudAccount &) = default ;
      CloudAccount(CloudAccount &&) = default ;
      CloudAccount(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CloudAccount() = default ;
      CloudAccount& operator=(const CloudAccount &) = default ;
      CloudAccount& operator=(CloudAccount &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class UserSsoError : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UserSsoError& obj) { 
          DARABONBA_PTR_TO_JSON(Code, code_);
          DARABONBA_PTR_TO_JSON(Message, message_);
        };
        friend void from_json(const Darabonba::Json& j, UserSsoError& obj) { 
          DARABONBA_PTR_FROM_JSON(Code, code_);
          DARABONBA_PTR_FROM_JSON(Message, message_);
        };
        UserSsoError() = default ;
        UserSsoError(const UserSsoError &) = default ;
        UserSsoError(UserSsoError &&) = default ;
        UserSsoError(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UserSsoError() = default ;
        UserSsoError& operator=(const UserSsoError &) = default ;
        UserSsoError& operator=(UserSsoError &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr; };
        // code Field Functions 
        bool hasCode() const { return this->code_ != nullptr;};
        void deleteCode() { this->code_ = nullptr;};
        inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
        inline UserSsoError& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline UserSsoError& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      protected:
        // The error code.
        shared_ptr<string> code_ {};
        // The error cause.
        shared_ptr<string> message_ {};
      };

      class PrivilegeHostingError : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PrivilegeHostingError& obj) { 
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        };
        friend void from_json(const Darabonba::Json& j, PrivilegeHostingError& obj) { 
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        };
        PrivilegeHostingError() = default ;
        PrivilegeHostingError(const PrivilegeHostingError &) = default ;
        PrivilegeHostingError(PrivilegeHostingError &&) = default ;
        PrivilegeHostingError(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PrivilegeHostingError() = default ;
        PrivilegeHostingError& operator=(const PrivilegeHostingError &) = default ;
        PrivilegeHostingError& operator=(PrivilegeHostingError &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr; };
        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline PrivilegeHostingError& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline PrivilegeHostingError& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      protected:
        // The error code of the failure.
        shared_ptr<string> errorCode_ {};
        // The failure message.
        shared_ptr<string> errorMessage_ {};
      };

      class CloudAccountProviderConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CloudAccountProviderConfig& obj) { 
          DARABONBA_PTR_TO_JSON(Audience, audience_);
          DARABONBA_PTR_TO_JSON(AuthorizationServerId, authorizationServerId_);
          DARABONBA_PTR_TO_JSON(Issuer, issuer_);
          DARABONBA_PTR_TO_JSON(OidcJwksEndpoint, oidcJwksEndpoint_);
        };
        friend void from_json(const Darabonba::Json& j, CloudAccountProviderConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(Audience, audience_);
          DARABONBA_PTR_FROM_JSON(AuthorizationServerId, authorizationServerId_);
          DARABONBA_PTR_FROM_JSON(Issuer, issuer_);
          DARABONBA_PTR_FROM_JSON(OidcJwksEndpoint, oidcJwksEndpoint_);
        };
        CloudAccountProviderConfig() = default ;
        CloudAccountProviderConfig(const CloudAccountProviderConfig &) = default ;
        CloudAccountProviderConfig(CloudAccountProviderConfig &&) = default ;
        CloudAccountProviderConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CloudAccountProviderConfig() = default ;
        CloudAccountProviderConfig& operator=(const CloudAccountProviderConfig &) = default ;
        CloudAccountProviderConfig& operator=(CloudAccountProviderConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->audience_ == nullptr
        && this->authorizationServerId_ == nullptr && this->issuer_ == nullptr && this->oidcJwksEndpoint_ == nullptr; };
        // audience Field Functions 
        bool hasAudience() const { return this->audience_ != nullptr;};
        void deleteAudience() { this->audience_ = nullptr;};
        inline string getAudience() const { DARABONBA_PTR_GET_DEFAULT(audience_, "") };
        inline CloudAccountProviderConfig& setAudience(string audience) { DARABONBA_PTR_SET_VALUE(audience_, audience) };


        // authorizationServerId Field Functions 
        bool hasAuthorizationServerId() const { return this->authorizationServerId_ != nullptr;};
        void deleteAuthorizationServerId() { this->authorizationServerId_ = nullptr;};
        inline string getAuthorizationServerId() const { DARABONBA_PTR_GET_DEFAULT(authorizationServerId_, "") };
        inline CloudAccountProviderConfig& setAuthorizationServerId(string authorizationServerId) { DARABONBA_PTR_SET_VALUE(authorizationServerId_, authorizationServerId) };


        // issuer Field Functions 
        bool hasIssuer() const { return this->issuer_ != nullptr;};
        void deleteIssuer() { this->issuer_ = nullptr;};
        inline string getIssuer() const { DARABONBA_PTR_GET_DEFAULT(issuer_, "") };
        inline CloudAccountProviderConfig& setIssuer(string issuer) { DARABONBA_PTR_SET_VALUE(issuer_, issuer) };


        // oidcJwksEndpoint Field Functions 
        bool hasOidcJwksEndpoint() const { return this->oidcJwksEndpoint_ != nullptr;};
        void deleteOidcJwksEndpoint() { this->oidcJwksEndpoint_ = nullptr;};
        inline string getOidcJwksEndpoint() const { DARABONBA_PTR_GET_DEFAULT(oidcJwksEndpoint_, "") };
        inline CloudAccountProviderConfig& setOidcJwksEndpoint(string oidcJwksEndpoint) { DARABONBA_PTR_SET_VALUE(oidcJwksEndpoint_, oidcJwksEndpoint) };


      protected:
        // The audience identifier.
        shared_ptr<string> audience_ {};
        // The authorization server ID.
        shared_ptr<string> authorizationServerId_ {};
        // The issuer.
        shared_ptr<string> issuer_ {};
        // The signature verification public key endpoint.
        shared_ptr<string> oidcJwksEndpoint_ {};
      };

      class CloudAccountOwner : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CloudAccountOwner& obj) { 
          DARABONBA_PTR_TO_JSON(UserIds, userIds_);
        };
        friend void from_json(const Darabonba::Json& j, CloudAccountOwner& obj) { 
          DARABONBA_PTR_FROM_JSON(UserIds, userIds_);
        };
        CloudAccountOwner() = default ;
        CloudAccountOwner(const CloudAccountOwner &) = default ;
        CloudAccountOwner(CloudAccountOwner &&) = default ;
        CloudAccountOwner(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CloudAccountOwner() = default ;
        CloudAccountOwner& operator=(const CloudAccountOwner &) = default ;
        CloudAccountOwner& operator=(CloudAccountOwner &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->userIds_ == nullptr; };
        // userIds Field Functions 
        bool hasUserIds() const { return this->userIds_ != nullptr;};
        void deleteUserIds() { this->userIds_ = nullptr;};
        inline const vector<string> & getUserIds() const { DARABONBA_PTR_GET_CONST(userIds_, vector<string>) };
        inline vector<string> getUserIds() { DARABONBA_PTR_GET(userIds_, vector<string>) };
        inline CloudAccountOwner& setUserIds(const vector<string> & userIds) { DARABONBA_PTR_SET_VALUE(userIds_, userIds) };
        inline CloudAccountOwner& setUserIds(vector<string> && userIds) { DARABONBA_PTR_SET_RVALUE(userIds_, userIds) };


      protected:
        // The user IDs of the owners. If not configured, an empty array is returned.
        shared_ptr<vector<string>> userIds_ {};
      };

      class CloudAccountHealthCheckResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CloudAccountHealthCheckResult& obj) { 
          DARABONBA_PTR_TO_JSON(ErrorReason, errorReason_);
          DARABONBA_PTR_TO_JSON(LastCheckTime, lastCheckTime_);
          DARABONBA_PTR_TO_JSON(Result, result_);
        };
        friend void from_json(const Darabonba::Json& j, CloudAccountHealthCheckResult& obj) { 
          DARABONBA_PTR_FROM_JSON(ErrorReason, errorReason_);
          DARABONBA_PTR_FROM_JSON(LastCheckTime, lastCheckTime_);
          DARABONBA_PTR_FROM_JSON(Result, result_);
        };
        CloudAccountHealthCheckResult() = default ;
        CloudAccountHealthCheckResult(const CloudAccountHealthCheckResult &) = default ;
        CloudAccountHealthCheckResult(CloudAccountHealthCheckResult &&) = default ;
        CloudAccountHealthCheckResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CloudAccountHealthCheckResult() = default ;
        CloudAccountHealthCheckResult& operator=(const CloudAccountHealthCheckResult &) = default ;
        CloudAccountHealthCheckResult& operator=(CloudAccountHealthCheckResult &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ErrorReason : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ErrorReason& obj) { 
            DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
            DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          };
          friend void from_json(const Darabonba::Json& j, ErrorReason& obj) { 
            DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
            DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          };
          ErrorReason() = default ;
          ErrorReason(const ErrorReason &) = default ;
          ErrorReason(ErrorReason &&) = default ;
          ErrorReason(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ErrorReason() = default ;
          ErrorReason& operator=(const ErrorReason &) = default ;
          ErrorReason& operator=(ErrorReason &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr; };
          // errorCode Field Functions 
          bool hasErrorCode() const { return this->errorCode_ != nullptr;};
          void deleteErrorCode() { this->errorCode_ = nullptr;};
          inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
          inline ErrorReason& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


          // errorMessage Field Functions 
          bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
          void deleteErrorMessage() { this->errorMessage_ = nullptr;};
          inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
          inline ErrorReason& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        protected:
          // The error code.
          shared_ptr<string> errorCode_ {};
          // The error message.
          shared_ptr<string> errorMessage_ {};
        };

        virtual bool empty() const override { return this->errorReason_ == nullptr
        && this->lastCheckTime_ == nullptr && this->result_ == nullptr; };
        // errorReason Field Functions 
        bool hasErrorReason() const { return this->errorReason_ != nullptr;};
        void deleteErrorReason() { this->errorReason_ = nullptr;};
        inline const CloudAccountHealthCheckResult::ErrorReason & getErrorReason() const { DARABONBA_PTR_GET_CONST(errorReason_, CloudAccountHealthCheckResult::ErrorReason) };
        inline CloudAccountHealthCheckResult::ErrorReason getErrorReason() { DARABONBA_PTR_GET(errorReason_, CloudAccountHealthCheckResult::ErrorReason) };
        inline CloudAccountHealthCheckResult& setErrorReason(const CloudAccountHealthCheckResult::ErrorReason & errorReason) { DARABONBA_PTR_SET_VALUE(errorReason_, errorReason) };
        inline CloudAccountHealthCheckResult& setErrorReason(CloudAccountHealthCheckResult::ErrorReason && errorReason) { DARABONBA_PTR_SET_RVALUE(errorReason_, errorReason) };


        // lastCheckTime Field Functions 
        bool hasLastCheckTime() const { return this->lastCheckTime_ != nullptr;};
        void deleteLastCheckTime() { this->lastCheckTime_ = nullptr;};
        inline int64_t getLastCheckTime() const { DARABONBA_PTR_GET_DEFAULT(lastCheckTime_, 0L) };
        inline CloudAccountHealthCheckResult& setLastCheckTime(int64_t lastCheckTime) { DARABONBA_PTR_SET_VALUE(lastCheckTime_, lastCheckTime) };


        // result Field Functions 
        bool hasResult() const { return this->result_ != nullptr;};
        void deleteResult() { this->result_ = nullptr;};
        inline string getResult() const { DARABONBA_PTR_GET_DEFAULT(result_, "") };
        inline CloudAccountHealthCheckResult& setResult(string result) { DARABONBA_PTR_SET_VALUE(result_, result) };


      protected:
        // The error reason. This field returns a value when the health check status is unhealthy.
        shared_ptr<CloudAccountHealthCheckResult::ErrorReason> errorReason_ {};
        // The last check time. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> lastCheckTime_ {};
        // The health check result of the cloud account. Valid values:
        // 
        // - success: Success
        // - failed: Failed
        shared_ptr<string> result_ {};
      };

      virtual bool empty() const override { return this->cloudAccountExternalId_ == nullptr
        && this->cloudAccountHealth_ == nullptr && this->cloudAccountHealthCheckResult_ == nullptr && this->cloudAccountId_ == nullptr && this->cloudAccountName_ == nullptr && this->cloudAccountOwner_ == nullptr
        && this->cloudAccountProviderConfig_ == nullptr && this->cloudAccountProviderName_ == nullptr && this->cloudAccountSite_ == nullptr && this->cloudAccountVendorType_ == nullptr && this->createTime_ == nullptr
        && this->description_ == nullptr && this->instanceId_ == nullptr && this->privilegeApplicationIds_ == nullptr && this->privilegeHostingError_ == nullptr && this->privilegeHostingState_ == nullptr
        && this->privilegeStatus_ == nullptr && this->updateTime_ == nullptr && this->userSsoError_ == nullptr && this->userSsoStatus_ == nullptr; };
      // cloudAccountExternalId Field Functions 
      bool hasCloudAccountExternalId() const { return this->cloudAccountExternalId_ != nullptr;};
      void deleteCloudAccountExternalId() { this->cloudAccountExternalId_ = nullptr;};
      inline string getCloudAccountExternalId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountExternalId_, "") };
      inline CloudAccount& setCloudAccountExternalId(string cloudAccountExternalId) { DARABONBA_PTR_SET_VALUE(cloudAccountExternalId_, cloudAccountExternalId) };


      // cloudAccountHealth Field Functions 
      bool hasCloudAccountHealth() const { return this->cloudAccountHealth_ != nullptr;};
      void deleteCloudAccountHealth() { this->cloudAccountHealth_ = nullptr;};
      inline string getCloudAccountHealth() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountHealth_, "") };
      inline CloudAccount& setCloudAccountHealth(string cloudAccountHealth) { DARABONBA_PTR_SET_VALUE(cloudAccountHealth_, cloudAccountHealth) };


      // cloudAccountHealthCheckResult Field Functions 
      bool hasCloudAccountHealthCheckResult() const { return this->cloudAccountHealthCheckResult_ != nullptr;};
      void deleteCloudAccountHealthCheckResult() { this->cloudAccountHealthCheckResult_ = nullptr;};
      inline const CloudAccount::CloudAccountHealthCheckResult & getCloudAccountHealthCheckResult() const { DARABONBA_PTR_GET_CONST(cloudAccountHealthCheckResult_, CloudAccount::CloudAccountHealthCheckResult) };
      inline CloudAccount::CloudAccountHealthCheckResult getCloudAccountHealthCheckResult() { DARABONBA_PTR_GET(cloudAccountHealthCheckResult_, CloudAccount::CloudAccountHealthCheckResult) };
      inline CloudAccount& setCloudAccountHealthCheckResult(const CloudAccount::CloudAccountHealthCheckResult & cloudAccountHealthCheckResult) { DARABONBA_PTR_SET_VALUE(cloudAccountHealthCheckResult_, cloudAccountHealthCheckResult) };
      inline CloudAccount& setCloudAccountHealthCheckResult(CloudAccount::CloudAccountHealthCheckResult && cloudAccountHealthCheckResult) { DARABONBA_PTR_SET_RVALUE(cloudAccountHealthCheckResult_, cloudAccountHealthCheckResult) };


      // cloudAccountId Field Functions 
      bool hasCloudAccountId() const { return this->cloudAccountId_ != nullptr;};
      void deleteCloudAccountId() { this->cloudAccountId_ = nullptr;};
      inline string getCloudAccountId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountId_, "") };
      inline CloudAccount& setCloudAccountId(string cloudAccountId) { DARABONBA_PTR_SET_VALUE(cloudAccountId_, cloudAccountId) };


      // cloudAccountName Field Functions 
      bool hasCloudAccountName() const { return this->cloudAccountName_ != nullptr;};
      void deleteCloudAccountName() { this->cloudAccountName_ = nullptr;};
      inline string getCloudAccountName() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountName_, "") };
      inline CloudAccount& setCloudAccountName(string cloudAccountName) { DARABONBA_PTR_SET_VALUE(cloudAccountName_, cloudAccountName) };


      // cloudAccountOwner Field Functions 
      bool hasCloudAccountOwner() const { return this->cloudAccountOwner_ != nullptr;};
      void deleteCloudAccountOwner() { this->cloudAccountOwner_ = nullptr;};
      inline const CloudAccount::CloudAccountOwner & getCloudAccountOwner() const { DARABONBA_PTR_GET_CONST(cloudAccountOwner_, CloudAccount::CloudAccountOwner) };
      inline CloudAccount::CloudAccountOwner getCloudAccountOwner() { DARABONBA_PTR_GET(cloudAccountOwner_, CloudAccount::CloudAccountOwner) };
      inline CloudAccount& setCloudAccountOwner(const CloudAccount::CloudAccountOwner & cloudAccountOwner) { DARABONBA_PTR_SET_VALUE(cloudAccountOwner_, cloudAccountOwner) };
      inline CloudAccount& setCloudAccountOwner(CloudAccount::CloudAccountOwner && cloudAccountOwner) { DARABONBA_PTR_SET_RVALUE(cloudAccountOwner_, cloudAccountOwner) };


      // cloudAccountProviderConfig Field Functions 
      bool hasCloudAccountProviderConfig() const { return this->cloudAccountProviderConfig_ != nullptr;};
      void deleteCloudAccountProviderConfig() { this->cloudAccountProviderConfig_ = nullptr;};
      inline const CloudAccount::CloudAccountProviderConfig & getCloudAccountProviderConfig() const { DARABONBA_PTR_GET_CONST(cloudAccountProviderConfig_, CloudAccount::CloudAccountProviderConfig) };
      inline CloudAccount::CloudAccountProviderConfig getCloudAccountProviderConfig() { DARABONBA_PTR_GET(cloudAccountProviderConfig_, CloudAccount::CloudAccountProviderConfig) };
      inline CloudAccount& setCloudAccountProviderConfig(const CloudAccount::CloudAccountProviderConfig & cloudAccountProviderConfig) { DARABONBA_PTR_SET_VALUE(cloudAccountProviderConfig_, cloudAccountProviderConfig) };
      inline CloudAccount& setCloudAccountProviderConfig(CloudAccount::CloudAccountProviderConfig && cloudAccountProviderConfig) { DARABONBA_PTR_SET_RVALUE(cloudAccountProviderConfig_, cloudAccountProviderConfig) };


      // cloudAccountProviderName Field Functions 
      bool hasCloudAccountProviderName() const { return this->cloudAccountProviderName_ != nullptr;};
      void deleteCloudAccountProviderName() { this->cloudAccountProviderName_ = nullptr;};
      inline string getCloudAccountProviderName() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountProviderName_, "") };
      inline CloudAccount& setCloudAccountProviderName(string cloudAccountProviderName) { DARABONBA_PTR_SET_VALUE(cloudAccountProviderName_, cloudAccountProviderName) };


      // cloudAccountSite Field Functions 
      bool hasCloudAccountSite() const { return this->cloudAccountSite_ != nullptr;};
      void deleteCloudAccountSite() { this->cloudAccountSite_ = nullptr;};
      inline string getCloudAccountSite() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountSite_, "") };
      inline CloudAccount& setCloudAccountSite(string cloudAccountSite) { DARABONBA_PTR_SET_VALUE(cloudAccountSite_, cloudAccountSite) };


      // cloudAccountVendorType Field Functions 
      bool hasCloudAccountVendorType() const { return this->cloudAccountVendorType_ != nullptr;};
      void deleteCloudAccountVendorType() { this->cloudAccountVendorType_ = nullptr;};
      inline string getCloudAccountVendorType() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountVendorType_, "") };
      inline CloudAccount& setCloudAccountVendorType(string cloudAccountVendorType) { DARABONBA_PTR_SET_VALUE(cloudAccountVendorType_, cloudAccountVendorType) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline CloudAccount& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline CloudAccount& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline CloudAccount& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // privilegeApplicationIds Field Functions 
      bool hasPrivilegeApplicationIds() const { return this->privilegeApplicationIds_ != nullptr;};
      void deletePrivilegeApplicationIds() { this->privilegeApplicationIds_ = nullptr;};
      inline const vector<string> & getPrivilegeApplicationIds() const { DARABONBA_PTR_GET_CONST(privilegeApplicationIds_, vector<string>) };
      inline vector<string> getPrivilegeApplicationIds() { DARABONBA_PTR_GET(privilegeApplicationIds_, vector<string>) };
      inline CloudAccount& setPrivilegeApplicationIds(const vector<string> & privilegeApplicationIds) { DARABONBA_PTR_SET_VALUE(privilegeApplicationIds_, privilegeApplicationIds) };
      inline CloudAccount& setPrivilegeApplicationIds(vector<string> && privilegeApplicationIds) { DARABONBA_PTR_SET_RVALUE(privilegeApplicationIds_, privilegeApplicationIds) };


      // privilegeHostingError Field Functions 
      bool hasPrivilegeHostingError() const { return this->privilegeHostingError_ != nullptr;};
      void deletePrivilegeHostingError() { this->privilegeHostingError_ = nullptr;};
      inline const CloudAccount::PrivilegeHostingError & getPrivilegeHostingError() const { DARABONBA_PTR_GET_CONST(privilegeHostingError_, CloudAccount::PrivilegeHostingError) };
      inline CloudAccount::PrivilegeHostingError getPrivilegeHostingError() { DARABONBA_PTR_GET(privilegeHostingError_, CloudAccount::PrivilegeHostingError) };
      inline CloudAccount& setPrivilegeHostingError(const CloudAccount::PrivilegeHostingError & privilegeHostingError) { DARABONBA_PTR_SET_VALUE(privilegeHostingError_, privilegeHostingError) };
      inline CloudAccount& setPrivilegeHostingError(CloudAccount::PrivilegeHostingError && privilegeHostingError) { DARABONBA_PTR_SET_RVALUE(privilegeHostingError_, privilegeHostingError) };


      // privilegeHostingState Field Functions 
      bool hasPrivilegeHostingState() const { return this->privilegeHostingState_ != nullptr;};
      void deletePrivilegeHostingState() { this->privilegeHostingState_ = nullptr;};
      inline string getPrivilegeHostingState() const { DARABONBA_PTR_GET_DEFAULT(privilegeHostingState_, "") };
      inline CloudAccount& setPrivilegeHostingState(string privilegeHostingState) { DARABONBA_PTR_SET_VALUE(privilegeHostingState_, privilegeHostingState) };


      // privilegeStatus Field Functions 
      bool hasPrivilegeStatus() const { return this->privilegeStatus_ != nullptr;};
      void deletePrivilegeStatus() { this->privilegeStatus_ = nullptr;};
      inline string getPrivilegeStatus() const { DARABONBA_PTR_GET_DEFAULT(privilegeStatus_, "") };
      inline CloudAccount& setPrivilegeStatus(string privilegeStatus) { DARABONBA_PTR_SET_VALUE(privilegeStatus_, privilegeStatus) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
      inline CloudAccount& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // userSsoError Field Functions 
      bool hasUserSsoError() const { return this->userSsoError_ != nullptr;};
      void deleteUserSsoError() { this->userSsoError_ = nullptr;};
      inline const CloudAccount::UserSsoError & getUserSsoError() const { DARABONBA_PTR_GET_CONST(userSsoError_, CloudAccount::UserSsoError) };
      inline CloudAccount::UserSsoError getUserSsoError() { DARABONBA_PTR_GET(userSsoError_, CloudAccount::UserSsoError) };
      inline CloudAccount& setUserSsoError(const CloudAccount::UserSsoError & userSsoError) { DARABONBA_PTR_SET_VALUE(userSsoError_, userSsoError) };
      inline CloudAccount& setUserSsoError(CloudAccount::UserSsoError && userSsoError) { DARABONBA_PTR_SET_RVALUE(userSsoError_, userSsoError) };


      // userSsoStatus Field Functions 
      bool hasUserSsoStatus() const { return this->userSsoStatus_ != nullptr;};
      void deleteUserSsoStatus() { this->userSsoStatus_ = nullptr;};
      inline string getUserSsoStatus() const { DARABONBA_PTR_GET_DEFAULT(userSsoStatus_, "") };
      inline CloudAccount& setUserSsoStatus(string userSsoStatus) { DARABONBA_PTR_SET_VALUE(userSsoStatus_, userSsoStatus) };


    protected:
      // The external unique identifier of the cloud account.
      shared_ptr<string> cloudAccountExternalId_ {};
      // The health status of the cloud account. Valid values:
      // - healthy: Healthy
      // - unhealthy: Unhealthy
      // - unknown: Unknown
      shared_ptr<string> cloudAccountHealth_ {};
      // The health check result of the cloud account.
      shared_ptr<CloudAccount::CloudAccountHealthCheckResult> cloudAccountHealthCheckResult_ {};
      // The cloud account ID.
      shared_ptr<string> cloudAccountId_ {};
      // The cloud account name.
      shared_ptr<string> cloudAccountName_ {};
      // The approval owner of the cloud account.
      shared_ptr<CloudAccount::CloudAccountOwner> cloudAccountOwner_ {};
      // The identity provider configuration information.
      shared_ptr<CloudAccount::CloudAccountProviderConfig> cloudAccountProviderConfig_ {};
      // The identity provider name.
      shared_ptr<string> cloudAccountProviderName_ {};
      // The cloud account site. Valid values:
      // - china_mainland: The Chinese mainland
      // - global: Global
      shared_ptr<string> cloudAccountSite_ {};
      // The cloud account type. Valid values:
      // 
      // - alibaba_cloud: Alibaba Cloud
      shared_ptr<string> cloudAccountVendorType_ {};
      // The creation time. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The cloud account description.
      shared_ptr<string> description_ {};
      // The instance ID.
      shared_ptr<string> instanceId_ {};
      // The list of associated privilege application IDs.
      shared_ptr<vector<string>> privilegeApplicationIds_ {};
      // The cause of the privilege hosting or removal failure.
      shared_ptr<CloudAccount::PrivilegeHostingError> privilegeHostingError_ {};
      // The hosting state of the cloud account. Default value: hosting_unmanaged. Valid values:
      // - hosting_unmanaged: Unmanaged. The cloud account has not initiated hosting and is in the initial state.
      // - hosting_pending: Hosting. The hosting task is submitted and being executed asynchronously. Wait for the hosting process to complete to enter the final state.
      // - hosting_completed: Hosting completed. The hosting process of the cloud account is executed successfully, and the related permission templates and hosting bindings have taken effect.
      // - hosting_failed: Hosting failed. The hosting process encounters an exception. You can view the cause of the failure and initiate hosting again.
      // - hosting_removing: Removing. The task to remove hosting is submitted and being executed asynchronously. Wait for the removal process to complete to enter the final state.
      // - hosting_remove_failed: Removal failed. The process to remove hosting encounters an exception. You can view the cause of the failure and initiate removal again.
      shared_ptr<string> privilegeHostingState_ {};
      // The privilege switch status. Valid values:
      // - enabled: Enabled. The resource is in an active state and can be used normally.
      // - disabled: Disabled. The resource is in a stopped state and no longer takes effect. You can re-enable it to restore the resource.
      shared_ptr<string> privilegeStatus_ {};
      // The last update time. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> updateTime_ {};
      // The user SSO operation error.
      shared_ptr<CloudAccount::UserSsoError> userSsoError_ {};
      // The user SSO accessed state. Valid values: init (Not prepared), preparing (Preparing), prepared (Prepared), prepare_failed (Preparation failed), enabling (Enabling), enabled (Enabled), enable_failed (Enabling failed), disabled (Disabled), rolling_back (In backoff), and rollback_failed (Backoff failed). Call GetCloudAccount to query the asynchronous result.
      shared_ptr<string> userSsoStatus_ {};
    };

    virtual bool empty() const override { return this->cloudAccount_ == nullptr
        && this->requestId_ == nullptr; };
    // cloudAccount Field Functions 
    bool hasCloudAccount() const { return this->cloudAccount_ != nullptr;};
    void deleteCloudAccount() { this->cloudAccount_ = nullptr;};
    inline const GetCloudAccountResponseBody::CloudAccount & getCloudAccount() const { DARABONBA_PTR_GET_CONST(cloudAccount_, GetCloudAccountResponseBody::CloudAccount) };
    inline GetCloudAccountResponseBody::CloudAccount getCloudAccount() { DARABONBA_PTR_GET(cloudAccount_, GetCloudAccountResponseBody::CloudAccount) };
    inline GetCloudAccountResponseBody& setCloudAccount(const GetCloudAccountResponseBody::CloudAccount & cloudAccount) { DARABONBA_PTR_SET_VALUE(cloudAccount_, cloudAccount) };
    inline GetCloudAccountResponseBody& setCloudAccount(GetCloudAccountResponseBody::CloudAccount && cloudAccount) { DARABONBA_PTR_SET_RVALUE(cloudAccount_, cloudAccount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCloudAccountResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The cloud account details.
    shared_ptr<GetCloudAccountResponseBody::CloudAccount> cloudAccount_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eiam20211201
#endif
