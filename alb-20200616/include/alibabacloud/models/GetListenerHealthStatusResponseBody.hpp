// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLISTENERHEALTHSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETLISTENERHEALTHSTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alb20200616
{
namespace Models
{
  class GetListenerHealthStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetListenerHealthStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ListenerHealthStatus, listenerHealthStatus_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RuleHealthStatus, ruleHealthStatus_);
    };
    friend void from_json(const Darabonba::Json& j, GetListenerHealthStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ListenerHealthStatus, listenerHealthStatus_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RuleHealthStatus, ruleHealthStatus_);
    };
    GetListenerHealthStatusResponseBody() = default ;
    GetListenerHealthStatusResponseBody(const GetListenerHealthStatusResponseBody &) = default ;
    GetListenerHealthStatusResponseBody(GetListenerHealthStatusResponseBody &&) = default ;
    GetListenerHealthStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetListenerHealthStatusResponseBody() = default ;
    GetListenerHealthStatusResponseBody& operator=(const GetListenerHealthStatusResponseBody &) = default ;
    GetListenerHealthStatusResponseBody& operator=(GetListenerHealthStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RuleHealthStatus : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RuleHealthStatus& obj) { 
        DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
        DARABONBA_PTR_TO_JSON(ServerGroupInfos, serverGroupInfos_);
      };
      friend void from_json(const Darabonba::Json& j, RuleHealthStatus& obj) { 
        DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
        DARABONBA_PTR_FROM_JSON(ServerGroupInfos, serverGroupInfos_);
      };
      RuleHealthStatus() = default ;
      RuleHealthStatus(const RuleHealthStatus &) = default ;
      RuleHealthStatus(RuleHealthStatus &&) = default ;
      RuleHealthStatus(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RuleHealthStatus() = default ;
      RuleHealthStatus& operator=(const RuleHealthStatus &) = default ;
      RuleHealthStatus& operator=(RuleHealthStatus &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ServerGroupInfos : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ServerGroupInfos& obj) { 
          DARABONBA_PTR_TO_JSON(ActionType, actionType_);
          DARABONBA_PTR_TO_JSON(HealthCheckEnabled, healthCheckEnabled_);
          DARABONBA_PTR_TO_JSON(NonNormalServers, nonNormalServers_);
          DARABONBA_PTR_TO_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_TO_JSON(ServerGroupId, serverGroupId_);
        };
        friend void from_json(const Darabonba::Json& j, ServerGroupInfos& obj) { 
          DARABONBA_PTR_FROM_JSON(ActionType, actionType_);
          DARABONBA_PTR_FROM_JSON(HealthCheckEnabled, healthCheckEnabled_);
          DARABONBA_PTR_FROM_JSON(NonNormalServers, nonNormalServers_);
          DARABONBA_PTR_FROM_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_FROM_JSON(ServerGroupId, serverGroupId_);
        };
        ServerGroupInfos() = default ;
        ServerGroupInfos(const ServerGroupInfos &) = default ;
        ServerGroupInfos(ServerGroupInfos &&) = default ;
        ServerGroupInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ServerGroupInfos() = default ;
        ServerGroupInfos& operator=(const ServerGroupInfos &) = default ;
        ServerGroupInfos& operator=(ServerGroupInfos &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class NonNormalServers : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const NonNormalServers& obj) { 
            DARABONBA_PTR_TO_JSON(Port, port_);
            DARABONBA_PTR_TO_JSON(Reason, reason_);
            DARABONBA_PTR_TO_JSON(ServerId, serverId_);
            DARABONBA_PTR_TO_JSON(ServerIp, serverIp_);
            DARABONBA_PTR_TO_JSON(Status, status_);
          };
          friend void from_json(const Darabonba::Json& j, NonNormalServers& obj) { 
            DARABONBA_PTR_FROM_JSON(Port, port_);
            DARABONBA_PTR_FROM_JSON(Reason, reason_);
            DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
            DARABONBA_PTR_FROM_JSON(ServerIp, serverIp_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
          };
          NonNormalServers() = default ;
          NonNormalServers(const NonNormalServers &) = default ;
          NonNormalServers(NonNormalServers &&) = default ;
          NonNormalServers(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~NonNormalServers() = default ;
          NonNormalServers& operator=(const NonNormalServers &) = default ;
          NonNormalServers& operator=(NonNormalServers &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Reason : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Reason& obj) { 
              DARABONBA_PTR_TO_JSON(ActualResponse, actualResponse_);
              DARABONBA_PTR_TO_JSON(ExpectedResponse, expectedResponse_);
              DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
            };
            friend void from_json(const Darabonba::Json& j, Reason& obj) { 
              DARABONBA_PTR_FROM_JSON(ActualResponse, actualResponse_);
              DARABONBA_PTR_FROM_JSON(ExpectedResponse, expectedResponse_);
              DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
            };
            Reason() = default ;
            Reason(const Reason &) = default ;
            Reason(Reason &&) = default ;
            Reason(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Reason() = default ;
            Reason& operator=(const Reason &) = default ;
            Reason& operator=(Reason &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->actualResponse_ == nullptr
        && this->expectedResponse_ == nullptr && this->reasonCode_ == nullptr; };
            // actualResponse Field Functions 
            bool hasActualResponse() const { return this->actualResponse_ != nullptr;};
            void deleteActualResponse() { this->actualResponse_ = nullptr;};
            inline string getActualResponse() const { DARABONBA_PTR_GET_DEFAULT(actualResponse_, "") };
            inline Reason& setActualResponse(string actualResponse) { DARABONBA_PTR_SET_VALUE(actualResponse_, actualResponse) };


            // expectedResponse Field Functions 
            bool hasExpectedResponse() const { return this->expectedResponse_ != nullptr;};
            void deleteExpectedResponse() { this->expectedResponse_ = nullptr;};
            inline string getExpectedResponse() const { DARABONBA_PTR_GET_DEFAULT(expectedResponse_, "") };
            inline Reason& setExpectedResponse(string expectedResponse) { DARABONBA_PTR_SET_VALUE(expectedResponse_, expectedResponse) };


            // reasonCode Field Functions 
            bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
            void deleteReasonCode() { this->reasonCode_ = nullptr;};
            inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
            inline Reason& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


          protected:
            // The actual response code returned by the backend server, such as **302**.
            // 
            // > This value is returned only when **ReasonCode** is **RESPONSE_MISMATCH**.
            shared_ptr<string> actualResponse_ {};
            // The expected response code from the backend server.
            // 
            // Valid values: **HTTP_2xx**, **HTTP_3xx**, **HTTP_4xx**, and **HTTP_5xx**. Multiple response codes are separated by commas (,).
            // 
            // > This value is returned only when **ReasonCode** is **RESPONSE_MISMATCH**.
            shared_ptr<string> expectedResponse_ {};
            // The detailed reason when **Status** is abnormal.
            // Currently, only HTTP and HTTPS listeners and forwarding rules support viewing abnormal status reasons:
            // - **CONNECT_TIMEOUT**: The Server Load Balancer (SLB) health check timed out when establishing a connection to the backend server.
            // 
            // - **CONNECT_FAILED**: The SLB health check failed to establish a connection to the backend server.
            // 
            // - **RECV_RESPONSE_FAILED**: The SLB health check failed to receive a response from the backend server.
            // 
            // - **RECV_RESPONSE_TIMEOUT**: The SLB health check timed out when receiving a response from the backend server.
            // 
            // - **SEND_REQUEST_FAILED**: The SLB health check failed to send a request to the backend server.
            // 
            // - **SEND_REQUEST_TIMEOUT**: The SLB health check timed out when sending a request to the backend server.
            // 
            // - **RESPONSE_FORMAT_ERROR**: The SLB health check received a response in an incorrect format from the backend server.
            // 
            // - **RESPONSE_MISMATCH**: The response code received from the backend server during the SLB health check did not match the expected response code.
            shared_ptr<string> reasonCode_ {};
          };

          virtual bool empty() const override { return this->port_ == nullptr
        && this->reason_ == nullptr && this->serverId_ == nullptr && this->serverIp_ == nullptr && this->status_ == nullptr; };
          // port Field Functions 
          bool hasPort() const { return this->port_ != nullptr;};
          void deletePort() { this->port_ = nullptr;};
          inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
          inline NonNormalServers& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


          // reason Field Functions 
          bool hasReason() const { return this->reason_ != nullptr;};
          void deleteReason() { this->reason_ = nullptr;};
          inline const NonNormalServers::Reason & getReason() const { DARABONBA_PTR_GET_CONST(reason_, NonNormalServers::Reason) };
          inline NonNormalServers::Reason getReason() { DARABONBA_PTR_GET(reason_, NonNormalServers::Reason) };
          inline NonNormalServers& setReason(const NonNormalServers::Reason & reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };
          inline NonNormalServers& setReason(NonNormalServers::Reason && reason) { DARABONBA_PTR_SET_RVALUE(reason_, reason) };


          // serverId Field Functions 
          bool hasServerId() const { return this->serverId_ != nullptr;};
          void deleteServerId() { this->serverId_ = nullptr;};
          inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
          inline NonNormalServers& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


          // serverIp Field Functions 
          bool hasServerIp() const { return this->serverIp_ != nullptr;};
          void deleteServerIp() { this->serverIp_ = nullptr;};
          inline string getServerIp() const { DARABONBA_PTR_GET_DEFAULT(serverIp_, "") };
          inline NonNormalServers& setServerIp(string serverIp) { DARABONBA_PTR_SET_VALUE(serverIp_, serverIp) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline NonNormalServers& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          // The backend server port.
          shared_ptr<int32_t> port_ {};
          // The reason for the abnormal state.
          shared_ptr<NonNormalServers::Reason> reason_ {};
          // The backend server ID.
          shared_ptr<string> serverId_ {};
          // The backend server group IP address.
          shared_ptr<string> serverIp_ {};
          // The health check status. Valid values:
          // 
          // - **Initial**: Initializing. The SLB instance has health check configured, but no data is available.
          // 
          // - **Unhealthy**: Unhealthy. The backend server has continuously reported an unhealthy state.
          // 
          // - **Unused**: Not in use. The weight of the backend server is 0, or cross-zone load balancing is disabled and the backend server is not in the same zone as the ALB instance.
          // 
          // - **Unavailable**: Not enabled. Health check is not enabled.
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->actionType_ == nullptr
        && this->healthCheckEnabled_ == nullptr && this->nonNormalServers_ == nullptr && this->serverCount_ == nullptr && this->serverGroupId_ == nullptr; };
        // actionType Field Functions 
        bool hasActionType() const { return this->actionType_ != nullptr;};
        void deleteActionType() { this->actionType_ = nullptr;};
        inline string getActionType() const { DARABONBA_PTR_GET_DEFAULT(actionType_, "") };
        inline ServerGroupInfos& setActionType(string actionType) { DARABONBA_PTR_SET_VALUE(actionType_, actionType) };


        // healthCheckEnabled Field Functions 
        bool hasHealthCheckEnabled() const { return this->healthCheckEnabled_ != nullptr;};
        void deleteHealthCheckEnabled() { this->healthCheckEnabled_ = nullptr;};
        inline string getHealthCheckEnabled() const { DARABONBA_PTR_GET_DEFAULT(healthCheckEnabled_, "") };
        inline ServerGroupInfos& setHealthCheckEnabled(string healthCheckEnabled) { DARABONBA_PTR_SET_VALUE(healthCheckEnabled_, healthCheckEnabled) };


        // nonNormalServers Field Functions 
        bool hasNonNormalServers() const { return this->nonNormalServers_ != nullptr;};
        void deleteNonNormalServers() { this->nonNormalServers_ = nullptr;};
        inline const vector<ServerGroupInfos::NonNormalServers> & getNonNormalServers() const { DARABONBA_PTR_GET_CONST(nonNormalServers_, vector<ServerGroupInfos::NonNormalServers>) };
        inline vector<ServerGroupInfos::NonNormalServers> getNonNormalServers() { DARABONBA_PTR_GET(nonNormalServers_, vector<ServerGroupInfos::NonNormalServers>) };
        inline ServerGroupInfos& setNonNormalServers(const vector<ServerGroupInfos::NonNormalServers> & nonNormalServers) { DARABONBA_PTR_SET_VALUE(nonNormalServers_, nonNormalServers) };
        inline ServerGroupInfos& setNonNormalServers(vector<ServerGroupInfos::NonNormalServers> && nonNormalServers) { DARABONBA_PTR_SET_RVALUE(nonNormalServers_, nonNormalServers) };


        // serverCount Field Functions 
        bool hasServerCount() const { return this->serverCount_ != nullptr;};
        void deleteServerCount() { this->serverCount_ = nullptr;};
        inline int64_t getServerCount() const { DARABONBA_PTR_GET_DEFAULT(serverCount_, 0L) };
        inline ServerGroupInfos& setServerCount(int64_t serverCount) { DARABONBA_PTR_SET_VALUE(serverCount_, serverCount) };


        // serverGroupId Field Functions 
        bool hasServerGroupId() const { return this->serverGroupId_ != nullptr;};
        void deleteServerGroupId() { this->serverGroupId_ = nullptr;};
        inline string getServerGroupId() const { DARABONBA_PTR_GET_DEFAULT(serverGroupId_, "") };
        inline ServerGroupInfos& setServerGroupId(string serverGroupId) { DARABONBA_PTR_SET_VALUE(serverGroupId_, serverGroupId) };


      protected:
        // The server group usage type.
        shared_ptr<string> actionType_ {};
        // The health check status. Valid values: **on**: Health check is enabled.
        shared_ptr<string> healthCheckEnabled_ {};
        // The list of backend servers in abnormal state.
        shared_ptr<vector<ServerGroupInfos::NonNormalServers>> nonNormalServers_ {};
        // The number of servers in the server group.
        shared_ptr<int64_t> serverCount_ {};
        // The associated server group ID.
        shared_ptr<string> serverGroupId_ {};
      };

      virtual bool empty() const override { return this->ruleId_ == nullptr
        && this->serverGroupInfos_ == nullptr; };
      // ruleId Field Functions 
      bool hasRuleId() const { return this->ruleId_ != nullptr;};
      void deleteRuleId() { this->ruleId_ = nullptr;};
      inline string getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, "") };
      inline RuleHealthStatus& setRuleId(string ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


      // serverGroupInfos Field Functions 
      bool hasServerGroupInfos() const { return this->serverGroupInfos_ != nullptr;};
      void deleteServerGroupInfos() { this->serverGroupInfos_ = nullptr;};
      inline const vector<RuleHealthStatus::ServerGroupInfos> & getServerGroupInfos() const { DARABONBA_PTR_GET_CONST(serverGroupInfos_, vector<RuleHealthStatus::ServerGroupInfos>) };
      inline vector<RuleHealthStatus::ServerGroupInfos> getServerGroupInfos() { DARABONBA_PTR_GET(serverGroupInfos_, vector<RuleHealthStatus::ServerGroupInfos>) };
      inline RuleHealthStatus& setServerGroupInfos(const vector<RuleHealthStatus::ServerGroupInfos> & serverGroupInfos) { DARABONBA_PTR_SET_VALUE(serverGroupInfos_, serverGroupInfos) };
      inline RuleHealthStatus& setServerGroupInfos(vector<RuleHealthStatus::ServerGroupInfos> && serverGroupInfos) { DARABONBA_PTR_SET_RVALUE(serverGroupInfos_, serverGroupInfos) };


    protected:
      // The forwarding rule ID.
      shared_ptr<string> ruleId_ {};
      // The list of server groups.
      shared_ptr<vector<RuleHealthStatus::ServerGroupInfos>> serverGroupInfos_ {};
    };

    class ListenerHealthStatus : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ListenerHealthStatus& obj) { 
        DARABONBA_PTR_TO_JSON(ListenerId, listenerId_);
        DARABONBA_PTR_TO_JSON(ListenerPort, listenerPort_);
        DARABONBA_PTR_TO_JSON(ListenerProtocol, listenerProtocol_);
        DARABONBA_PTR_TO_JSON(ServerGroupInfos, serverGroupInfos_);
      };
      friend void from_json(const Darabonba::Json& j, ListenerHealthStatus& obj) { 
        DARABONBA_PTR_FROM_JSON(ListenerId, listenerId_);
        DARABONBA_PTR_FROM_JSON(ListenerPort, listenerPort_);
        DARABONBA_PTR_FROM_JSON(ListenerProtocol, listenerProtocol_);
        DARABONBA_PTR_FROM_JSON(ServerGroupInfos, serverGroupInfos_);
      };
      ListenerHealthStatus() = default ;
      ListenerHealthStatus(const ListenerHealthStatus &) = default ;
      ListenerHealthStatus(ListenerHealthStatus &&) = default ;
      ListenerHealthStatus(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ListenerHealthStatus() = default ;
      ListenerHealthStatus& operator=(const ListenerHealthStatus &) = default ;
      ListenerHealthStatus& operator=(ListenerHealthStatus &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ServerGroupInfos : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ServerGroupInfos& obj) { 
          DARABONBA_PTR_TO_JSON(ActionType, actionType_);
          DARABONBA_PTR_TO_JSON(HealthCheckEnabled, healthCheckEnabled_);
          DARABONBA_PTR_TO_JSON(NonNormalServers, nonNormalServers_);
          DARABONBA_PTR_TO_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_TO_JSON(ServerGroupId, serverGroupId_);
        };
        friend void from_json(const Darabonba::Json& j, ServerGroupInfos& obj) { 
          DARABONBA_PTR_FROM_JSON(ActionType, actionType_);
          DARABONBA_PTR_FROM_JSON(HealthCheckEnabled, healthCheckEnabled_);
          DARABONBA_PTR_FROM_JSON(NonNormalServers, nonNormalServers_);
          DARABONBA_PTR_FROM_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_FROM_JSON(ServerGroupId, serverGroupId_);
        };
        ServerGroupInfos() = default ;
        ServerGroupInfos(const ServerGroupInfos &) = default ;
        ServerGroupInfos(ServerGroupInfos &&) = default ;
        ServerGroupInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ServerGroupInfos() = default ;
        ServerGroupInfos& operator=(const ServerGroupInfos &) = default ;
        ServerGroupInfos& operator=(ServerGroupInfos &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class NonNormalServers : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const NonNormalServers& obj) { 
            DARABONBA_PTR_TO_JSON(Port, port_);
            DARABONBA_PTR_TO_JSON(Reason, reason_);
            DARABONBA_PTR_TO_JSON(ServerId, serverId_);
            DARABONBA_PTR_TO_JSON(ServerIp, serverIp_);
            DARABONBA_PTR_TO_JSON(Status, status_);
          };
          friend void from_json(const Darabonba::Json& j, NonNormalServers& obj) { 
            DARABONBA_PTR_FROM_JSON(Port, port_);
            DARABONBA_PTR_FROM_JSON(Reason, reason_);
            DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
            DARABONBA_PTR_FROM_JSON(ServerIp, serverIp_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
          };
          NonNormalServers() = default ;
          NonNormalServers(const NonNormalServers &) = default ;
          NonNormalServers(NonNormalServers &&) = default ;
          NonNormalServers(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~NonNormalServers() = default ;
          NonNormalServers& operator=(const NonNormalServers &) = default ;
          NonNormalServers& operator=(NonNormalServers &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Reason : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Reason& obj) { 
              DARABONBA_PTR_TO_JSON(ActualResponse, actualResponse_);
              DARABONBA_PTR_TO_JSON(ExpectedResponse, expectedResponse_);
              DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
            };
            friend void from_json(const Darabonba::Json& j, Reason& obj) { 
              DARABONBA_PTR_FROM_JSON(ActualResponse, actualResponse_);
              DARABONBA_PTR_FROM_JSON(ExpectedResponse, expectedResponse_);
              DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
            };
            Reason() = default ;
            Reason(const Reason &) = default ;
            Reason(Reason &&) = default ;
            Reason(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Reason() = default ;
            Reason& operator=(const Reason &) = default ;
            Reason& operator=(Reason &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->actualResponse_ == nullptr
        && this->expectedResponse_ == nullptr && this->reasonCode_ == nullptr; };
            // actualResponse Field Functions 
            bool hasActualResponse() const { return this->actualResponse_ != nullptr;};
            void deleteActualResponse() { this->actualResponse_ = nullptr;};
            inline string getActualResponse() const { DARABONBA_PTR_GET_DEFAULT(actualResponse_, "") };
            inline Reason& setActualResponse(string actualResponse) { DARABONBA_PTR_SET_VALUE(actualResponse_, actualResponse) };


            // expectedResponse Field Functions 
            bool hasExpectedResponse() const { return this->expectedResponse_ != nullptr;};
            void deleteExpectedResponse() { this->expectedResponse_ = nullptr;};
            inline string getExpectedResponse() const { DARABONBA_PTR_GET_DEFAULT(expectedResponse_, "") };
            inline Reason& setExpectedResponse(string expectedResponse) { DARABONBA_PTR_SET_VALUE(expectedResponse_, expectedResponse) };


            // reasonCode Field Functions 
            bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
            void deleteReasonCode() { this->reasonCode_ = nullptr;};
            inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
            inline Reason& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


          protected:
            // The actual response code returned by the backend server, such as **302**.
            // 
            // > This value is returned only when **ReasonCode** is **RESPONSE_MISMATCH**.
            shared_ptr<string> actualResponse_ {};
            // The expected response code from the backend server.
            // 
            // Valid values: **HTTP_2xx**, **HTTP_3xx**, **HTTP_4xx**, and **HTTP_5xx**. Multiple response codes are separated by commas (,).
            // 
            // > This value is returned only when **ReasonCode** is **RESPONSE_MISMATCH**.
            shared_ptr<string> expectedResponse_ {};
            // The detailed reason when **Status** is abnormal.
            // Currently, only HTTP and HTTPS listeners and forwarding rules support viewing abnormal status reasons:
            // - **CONNECT_TIMEOUT**: The Server Load Balancer (SLB) health check timed out when establishing a connection to the backend server.
            // 
            // - **CONNECT_FAILED**: The SLB health check failed to establish a connection to the backend server.
            // 
            // - **RECV_RESPONSE_FAILED**: The SLB health check failed to receive a response from the backend server.
            // 
            // - **RECV_RESPONSE_TIMEOUT**: The SLB health check timed out when receiving a response from the backend server.
            // 
            // - **SEND_REQUEST_FAILED**: The SLB health check failed to send a request to the backend server.
            // 
            // - **SEND_REQUEST_TIMEOUT**: The SLB health check timed out when sending a request to the backend server.
            // 
            // - **RESPONSE_FORMAT_ERROR**: The SLB health check received a response in an incorrect format from the backend server.
            // 
            // - **RESPONSE_MISMATCH**: The response code received from the backend server during the SLB health check did not match the expected response code.
            shared_ptr<string> reasonCode_ {};
          };

          virtual bool empty() const override { return this->port_ == nullptr
        && this->reason_ == nullptr && this->serverId_ == nullptr && this->serverIp_ == nullptr && this->status_ == nullptr; };
          // port Field Functions 
          bool hasPort() const { return this->port_ != nullptr;};
          void deletePort() { this->port_ = nullptr;};
          inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
          inline NonNormalServers& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


          // reason Field Functions 
          bool hasReason() const { return this->reason_ != nullptr;};
          void deleteReason() { this->reason_ = nullptr;};
          inline const NonNormalServers::Reason & getReason() const { DARABONBA_PTR_GET_CONST(reason_, NonNormalServers::Reason) };
          inline NonNormalServers::Reason getReason() { DARABONBA_PTR_GET(reason_, NonNormalServers::Reason) };
          inline NonNormalServers& setReason(const NonNormalServers::Reason & reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };
          inline NonNormalServers& setReason(NonNormalServers::Reason && reason) { DARABONBA_PTR_SET_RVALUE(reason_, reason) };


          // serverId Field Functions 
          bool hasServerId() const { return this->serverId_ != nullptr;};
          void deleteServerId() { this->serverId_ = nullptr;};
          inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
          inline NonNormalServers& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


          // serverIp Field Functions 
          bool hasServerIp() const { return this->serverIp_ != nullptr;};
          void deleteServerIp() { this->serverIp_ = nullptr;};
          inline string getServerIp() const { DARABONBA_PTR_GET_DEFAULT(serverIp_, "") };
          inline NonNormalServers& setServerIp(string serverIp) { DARABONBA_PTR_SET_VALUE(serverIp_, serverIp) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline NonNormalServers& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          // The backend server port.
          shared_ptr<int32_t> port_ {};
          // The reason for the abnormal state.
          shared_ptr<NonNormalServers::Reason> reason_ {};
          // The backend server ID.
          shared_ptr<string> serverId_ {};
          // The backend server IP address.
          shared_ptr<string> serverIp_ {};
          // The health check status. Valid values:
          // 
          // - **Initial**: Initializing. The SLB instance has health check configured, but no data is available.
          // 
          // - **Unhealthy**: Unhealthy. The backend server has continuously reported an unhealthy state.
          // 
          // - **Unused**: Not in use. The weight of the backend server is 0, or cross-zone load balancing is disabled and the backend server is not in the same zone as the Application Load Balancer (ALB) instance.
          // 
          // - **Unavailable**: Not enabled. Health check is not enabled.
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->actionType_ == nullptr
        && this->healthCheckEnabled_ == nullptr && this->nonNormalServers_ == nullptr && this->serverCount_ == nullptr && this->serverGroupId_ == nullptr; };
        // actionType Field Functions 
        bool hasActionType() const { return this->actionType_ != nullptr;};
        void deleteActionType() { this->actionType_ = nullptr;};
        inline string getActionType() const { DARABONBA_PTR_GET_DEFAULT(actionType_, "") };
        inline ServerGroupInfos& setActionType(string actionType) { DARABONBA_PTR_SET_VALUE(actionType_, actionType) };


        // healthCheckEnabled Field Functions 
        bool hasHealthCheckEnabled() const { return this->healthCheckEnabled_ != nullptr;};
        void deleteHealthCheckEnabled() { this->healthCheckEnabled_ = nullptr;};
        inline string getHealthCheckEnabled() const { DARABONBA_PTR_GET_DEFAULT(healthCheckEnabled_, "") };
        inline ServerGroupInfos& setHealthCheckEnabled(string healthCheckEnabled) { DARABONBA_PTR_SET_VALUE(healthCheckEnabled_, healthCheckEnabled) };


        // nonNormalServers Field Functions 
        bool hasNonNormalServers() const { return this->nonNormalServers_ != nullptr;};
        void deleteNonNormalServers() { this->nonNormalServers_ = nullptr;};
        inline const vector<ServerGroupInfos::NonNormalServers> & getNonNormalServers() const { DARABONBA_PTR_GET_CONST(nonNormalServers_, vector<ServerGroupInfos::NonNormalServers>) };
        inline vector<ServerGroupInfos::NonNormalServers> getNonNormalServers() { DARABONBA_PTR_GET(nonNormalServers_, vector<ServerGroupInfos::NonNormalServers>) };
        inline ServerGroupInfos& setNonNormalServers(const vector<ServerGroupInfos::NonNormalServers> & nonNormalServers) { DARABONBA_PTR_SET_VALUE(nonNormalServers_, nonNormalServers) };
        inline ServerGroupInfos& setNonNormalServers(vector<ServerGroupInfos::NonNormalServers> && nonNormalServers) { DARABONBA_PTR_SET_RVALUE(nonNormalServers_, nonNormalServers) };


        // serverCount Field Functions 
        bool hasServerCount() const { return this->serverCount_ != nullptr;};
        void deleteServerCount() { this->serverCount_ = nullptr;};
        inline int32_t getServerCount() const { DARABONBA_PTR_GET_DEFAULT(serverCount_, 0) };
        inline ServerGroupInfos& setServerCount(int32_t serverCount) { DARABONBA_PTR_SET_VALUE(serverCount_, serverCount) };


        // serverGroupId Field Functions 
        bool hasServerGroupId() const { return this->serverGroupId_ != nullptr;};
        void deleteServerGroupId() { this->serverGroupId_ = nullptr;};
        inline string getServerGroupId() const { DARABONBA_PTR_GET_DEFAULT(serverGroupId_, "") };
        inline ServerGroupInfos& setServerGroupId(string serverGroupId) { DARABONBA_PTR_SET_VALUE(serverGroupId_, serverGroupId) };


      protected:
        // The server group usage type. Valid values:
        // 
        // - **ForwardGroup**: Forward to the server group.
        // - **TrafficMirror**: Mirror traffic to the server group.
        shared_ptr<string> actionType_ {};
        // The health check status. Valid values: **on**: Health check is enabled.
        shared_ptr<string> healthCheckEnabled_ {};
        // The list of backend servers in abnormal state.
        shared_ptr<vector<ServerGroupInfos::NonNormalServers>> nonNormalServers_ {};
        // The number of servers in the server group.
        shared_ptr<int32_t> serverCount_ {};
        // The associated server group ID.
        shared_ptr<string> serverGroupId_ {};
      };

      virtual bool empty() const override { return this->listenerId_ == nullptr
        && this->listenerPort_ == nullptr && this->listenerProtocol_ == nullptr && this->serverGroupInfos_ == nullptr; };
      // listenerId Field Functions 
      bool hasListenerId() const { return this->listenerId_ != nullptr;};
      void deleteListenerId() { this->listenerId_ = nullptr;};
      inline string getListenerId() const { DARABONBA_PTR_GET_DEFAULT(listenerId_, "") };
      inline ListenerHealthStatus& setListenerId(string listenerId) { DARABONBA_PTR_SET_VALUE(listenerId_, listenerId) };


      // listenerPort Field Functions 
      bool hasListenerPort() const { return this->listenerPort_ != nullptr;};
      void deleteListenerPort() { this->listenerPort_ = nullptr;};
      inline int32_t getListenerPort() const { DARABONBA_PTR_GET_DEFAULT(listenerPort_, 0) };
      inline ListenerHealthStatus& setListenerPort(int32_t listenerPort) { DARABONBA_PTR_SET_VALUE(listenerPort_, listenerPort) };


      // listenerProtocol Field Functions 
      bool hasListenerProtocol() const { return this->listenerProtocol_ != nullptr;};
      void deleteListenerProtocol() { this->listenerProtocol_ = nullptr;};
      inline string getListenerProtocol() const { DARABONBA_PTR_GET_DEFAULT(listenerProtocol_, "") };
      inline ListenerHealthStatus& setListenerProtocol(string listenerProtocol) { DARABONBA_PTR_SET_VALUE(listenerProtocol_, listenerProtocol) };


      // serverGroupInfos Field Functions 
      bool hasServerGroupInfos() const { return this->serverGroupInfos_ != nullptr;};
      void deleteServerGroupInfos() { this->serverGroupInfos_ = nullptr;};
      inline const vector<ListenerHealthStatus::ServerGroupInfos> & getServerGroupInfos() const { DARABONBA_PTR_GET_CONST(serverGroupInfos_, vector<ListenerHealthStatus::ServerGroupInfos>) };
      inline vector<ListenerHealthStatus::ServerGroupInfos> getServerGroupInfos() { DARABONBA_PTR_GET(serverGroupInfos_, vector<ListenerHealthStatus::ServerGroupInfos>) };
      inline ListenerHealthStatus& setServerGroupInfos(const vector<ListenerHealthStatus::ServerGroupInfos> & serverGroupInfos) { DARABONBA_PTR_SET_VALUE(serverGroupInfos_, serverGroupInfos) };
      inline ListenerHealthStatus& setServerGroupInfos(vector<ListenerHealthStatus::ServerGroupInfos> && serverGroupInfos) { DARABONBA_PTR_SET_RVALUE(serverGroupInfos_, serverGroupInfos) };


    protected:
      // The listener ID of the instance.
      shared_ptr<string> listenerId_ {};
      // The listener port.
      shared_ptr<int32_t> listenerPort_ {};
      // The listener protocol.
      shared_ptr<string> listenerProtocol_ {};
      // The server group information.
      shared_ptr<vector<ListenerHealthStatus::ServerGroupInfos>> serverGroupInfos_ {};
    };

    virtual bool empty() const override { return this->listenerHealthStatus_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->ruleHealthStatus_ == nullptr; };
    // listenerHealthStatus Field Functions 
    bool hasListenerHealthStatus() const { return this->listenerHealthStatus_ != nullptr;};
    void deleteListenerHealthStatus() { this->listenerHealthStatus_ = nullptr;};
    inline const vector<GetListenerHealthStatusResponseBody::ListenerHealthStatus> & getListenerHealthStatus() const { DARABONBA_PTR_GET_CONST(listenerHealthStatus_, vector<GetListenerHealthStatusResponseBody::ListenerHealthStatus>) };
    inline vector<GetListenerHealthStatusResponseBody::ListenerHealthStatus> getListenerHealthStatus() { DARABONBA_PTR_GET(listenerHealthStatus_, vector<GetListenerHealthStatusResponseBody::ListenerHealthStatus>) };
    inline GetListenerHealthStatusResponseBody& setListenerHealthStatus(const vector<GetListenerHealthStatusResponseBody::ListenerHealthStatus> & listenerHealthStatus) { DARABONBA_PTR_SET_VALUE(listenerHealthStatus_, listenerHealthStatus) };
    inline GetListenerHealthStatusResponseBody& setListenerHealthStatus(vector<GetListenerHealthStatusResponseBody::ListenerHealthStatus> && listenerHealthStatus) { DARABONBA_PTR_SET_RVALUE(listenerHealthStatus_, listenerHealthStatus) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetListenerHealthStatusResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetListenerHealthStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // ruleHealthStatus Field Functions 
    bool hasRuleHealthStatus() const { return this->ruleHealthStatus_ != nullptr;};
    void deleteRuleHealthStatus() { this->ruleHealthStatus_ = nullptr;};
    inline const vector<GetListenerHealthStatusResponseBody::RuleHealthStatus> & getRuleHealthStatus() const { DARABONBA_PTR_GET_CONST(ruleHealthStatus_, vector<GetListenerHealthStatusResponseBody::RuleHealthStatus>) };
    inline vector<GetListenerHealthStatusResponseBody::RuleHealthStatus> getRuleHealthStatus() { DARABONBA_PTR_GET(ruleHealthStatus_, vector<GetListenerHealthStatusResponseBody::RuleHealthStatus>) };
    inline GetListenerHealthStatusResponseBody& setRuleHealthStatus(const vector<GetListenerHealthStatusResponseBody::RuleHealthStatus> & ruleHealthStatus) { DARABONBA_PTR_SET_VALUE(ruleHealthStatus_, ruleHealthStatus) };
    inline GetListenerHealthStatusResponseBody& setRuleHealthStatus(vector<GetListenerHealthStatusResponseBody::RuleHealthStatus> && ruleHealthStatus) { DARABONBA_PTR_SET_RVALUE(ruleHealthStatus_, ruleHealthStatus) };


  protected:
    // The health check status list of server groups associated with the listener.
    shared_ptr<vector<GetListenerHealthStatusResponseBody::ListenerHealthStatus>> listenerHealthStatus_ {};
    // Indicates whether a next query token exists. Valid values:
    // - If **NextToken** is empty, no next query exists.
    // - If **NextToken** is returned, the value indicates the token for the next query.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The health status list of forwarding rules.
    shared_ptr<vector<GetListenerHealthStatusResponseBody::RuleHealthStatus>> ruleHealthStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alb20200616
#endif
