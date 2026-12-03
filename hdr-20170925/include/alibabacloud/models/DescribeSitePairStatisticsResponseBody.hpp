// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSTATISTICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSTATISTICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeSitePairStatisticsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSitePairStatisticsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PrimarySiteGatewayInfo, primarySiteGatewayInfo_);
      DARABONBA_PTR_TO_JSON(PrimarySiteServers, primarySiteServers_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteGatewayInfo, secondarySiteGatewayInfo_);
      DARABONBA_PTR_TO_JSON(SecondarySiteServers, secondarySiteServers_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSitePairStatisticsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteGatewayInfo, primarySiteGatewayInfo_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteServers, primarySiteServers_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteGatewayInfo, secondarySiteGatewayInfo_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteServers, secondarySiteServers_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeSitePairStatisticsResponseBody() = default ;
    DescribeSitePairStatisticsResponseBody(const DescribeSitePairStatisticsResponseBody &) = default ;
    DescribeSitePairStatisticsResponseBody(DescribeSitePairStatisticsResponseBody &&) = default ;
    DescribeSitePairStatisticsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSitePairStatisticsResponseBody() = default ;
    DescribeSitePairStatisticsResponseBody& operator=(const DescribeSitePairStatisticsResponseBody &) = default ;
    DescribeSitePairStatisticsResponseBody& operator=(DescribeSitePairStatisticsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SecondarySiteServers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SecondarySiteServers& obj) { 
        DARABONBA_PTR_TO_JSON(server, server_);
      };
      friend void from_json(const Darabonba::Json& j, SecondarySiteServers& obj) { 
        DARABONBA_PTR_FROM_JSON(server, server_);
      };
      SecondarySiteServers() = default ;
      SecondarySiteServers(const SecondarySiteServers &) = default ;
      SecondarySiteServers(SecondarySiteServers &&) = default ;
      SecondarySiteServers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SecondarySiteServers() = default ;
      SecondarySiteServers& operator=(const SecondarySiteServers &) = default ;
      SecondarySiteServers& operator=(SecondarySiteServers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Server : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Server& obj) { 
          DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_TO_JSON(ConnectionStatus, connectionStatus_);
          DARABONBA_PTR_TO_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_TO_JSON(ServerId, serverId_);
        };
        friend void from_json(const Darabonba::Json& j, Server& obj) { 
          DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_FROM_JSON(ConnectionStatus, connectionStatus_);
          DARABONBA_PTR_FROM_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
        };
        Server() = default ;
        Server(const Server &) = default ;
        Server(Server &&) = default ;
        Server(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Server() = default ;
        Server& operator=(const Server &) = default ;
        Server& operator=(Server &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->agentVersion_ == nullptr
        && this->connectionStatus_ == nullptr && this->ipAddress_ == nullptr && this->serverId_ == nullptr; };
        // agentVersion Field Functions 
        bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
        void deleteAgentVersion() { this->agentVersion_ = nullptr;};
        inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
        inline Server& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


        // connectionStatus Field Functions 
        bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
        void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
        inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
        inline Server& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


        // ipAddress Field Functions 
        bool hasIpAddress() const { return this->ipAddress_ != nullptr;};
        void deleteIpAddress() { this->ipAddress_ = nullptr;};
        inline string getIpAddress() const { DARABONBA_PTR_GET_DEFAULT(ipAddress_, "") };
        inline Server& setIpAddress(string ipAddress) { DARABONBA_PTR_SET_VALUE(ipAddress_, ipAddress) };


        // serverId Field Functions 
        bool hasServerId() const { return this->serverId_ != nullptr;};
        void deleteServerId() { this->serverId_ = nullptr;};
        inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
        inline Server& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


      protected:
        shared_ptr<string> agentVersion_ {};
        shared_ptr<string> connectionStatus_ {};
        shared_ptr<string> ipAddress_ {};
        shared_ptr<string> serverId_ {};
      };

      virtual bool empty() const override { return this->server_ == nullptr; };
      // server Field Functions 
      bool hasServer() const { return this->server_ != nullptr;};
      void deleteServer() { this->server_ = nullptr;};
      inline const vector<SecondarySiteServers::Server> & getServer() const { DARABONBA_PTR_GET_CONST(server_, vector<SecondarySiteServers::Server>) };
      inline vector<SecondarySiteServers::Server> getServer() { DARABONBA_PTR_GET(server_, vector<SecondarySiteServers::Server>) };
      inline SecondarySiteServers& setServer(const vector<SecondarySiteServers::Server> & server) { DARABONBA_PTR_SET_VALUE(server_, server) };
      inline SecondarySiteServers& setServer(vector<SecondarySiteServers::Server> && server) { DARABONBA_PTR_SET_RVALUE(server_, server) };


    protected:
      shared_ptr<vector<SecondarySiteServers::Server>> server_ {};
    };

    class SecondarySiteGatewayInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SecondarySiteGatewayInfo& obj) { 
        DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_TO_JSON(HeartbeatedTime, heartbeatedTime_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, SecondarySiteGatewayInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_FROM_JSON(HeartbeatedTime, heartbeatedTime_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
      };
      SecondarySiteGatewayInfo() = default ;
      SecondarySiteGatewayInfo(const SecondarySiteGatewayInfo &) = default ;
      SecondarySiteGatewayInfo(SecondarySiteGatewayInfo &&) = default ;
      SecondarySiteGatewayInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SecondarySiteGatewayInfo() = default ;
      SecondarySiteGatewayInfo& operator=(const SecondarySiteGatewayInfo &) = default ;
      SecondarySiteGatewayInfo& operator=(SecondarySiteGatewayInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->heartbeatedTime_ == nullptr && this->status_ == nullptr && this->version_ == nullptr; };
      // gatewayId Field Functions 
      bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
      void deleteGatewayId() { this->gatewayId_ = nullptr;};
      inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
      inline SecondarySiteGatewayInfo& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


      // heartbeatedTime Field Functions 
      bool hasHeartbeatedTime() const { return this->heartbeatedTime_ != nullptr;};
      void deleteHeartbeatedTime() { this->heartbeatedTime_ = nullptr;};
      inline int64_t getHeartbeatedTime() const { DARABONBA_PTR_GET_DEFAULT(heartbeatedTime_, 0L) };
      inline SecondarySiteGatewayInfo& setHeartbeatedTime(int64_t heartbeatedTime) { DARABONBA_PTR_SET_VALUE(heartbeatedTime_, heartbeatedTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline SecondarySiteGatewayInfo& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline SecondarySiteGatewayInfo& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // Gateway ID.
      shared_ptr<string> gatewayId_ {};
      // Timestamp of the last gateway heartbeat.
      shared_ptr<int64_t> heartbeatedTime_ {};
      // Gateway status.
      shared_ptr<string> status_ {};
      // Gateway version.
      shared_ptr<string> version_ {};
    };

    class PrimarySiteServers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PrimarySiteServers& obj) { 
        DARABONBA_PTR_TO_JSON(server, server_);
      };
      friend void from_json(const Darabonba::Json& j, PrimarySiteServers& obj) { 
        DARABONBA_PTR_FROM_JSON(server, server_);
      };
      PrimarySiteServers() = default ;
      PrimarySiteServers(const PrimarySiteServers &) = default ;
      PrimarySiteServers(PrimarySiteServers &&) = default ;
      PrimarySiteServers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PrimarySiteServers() = default ;
      PrimarySiteServers& operator=(const PrimarySiteServers &) = default ;
      PrimarySiteServers& operator=(PrimarySiteServers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Server : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Server& obj) { 
          DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_TO_JSON(ConnectionStatus, connectionStatus_);
          DARABONBA_PTR_TO_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_TO_JSON(ServerId, serverId_);
        };
        friend void from_json(const Darabonba::Json& j, Server& obj) { 
          DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_FROM_JSON(ConnectionStatus, connectionStatus_);
          DARABONBA_PTR_FROM_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
        };
        Server() = default ;
        Server(const Server &) = default ;
        Server(Server &&) = default ;
        Server(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Server() = default ;
        Server& operator=(const Server &) = default ;
        Server& operator=(Server &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->agentVersion_ == nullptr
        && this->connectionStatus_ == nullptr && this->ipAddress_ == nullptr && this->serverId_ == nullptr; };
        // agentVersion Field Functions 
        bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
        void deleteAgentVersion() { this->agentVersion_ = nullptr;};
        inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
        inline Server& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


        // connectionStatus Field Functions 
        bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
        void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
        inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
        inline Server& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


        // ipAddress Field Functions 
        bool hasIpAddress() const { return this->ipAddress_ != nullptr;};
        void deleteIpAddress() { this->ipAddress_ = nullptr;};
        inline string getIpAddress() const { DARABONBA_PTR_GET_DEFAULT(ipAddress_, "") };
        inline Server& setIpAddress(string ipAddress) { DARABONBA_PTR_SET_VALUE(ipAddress_, ipAddress) };


        // serverId Field Functions 
        bool hasServerId() const { return this->serverId_ != nullptr;};
        void deleteServerId() { this->serverId_ = nullptr;};
        inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
        inline Server& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


      protected:
        shared_ptr<string> agentVersion_ {};
        shared_ptr<string> connectionStatus_ {};
        shared_ptr<string> ipAddress_ {};
        shared_ptr<string> serverId_ {};
      };

      virtual bool empty() const override { return this->server_ == nullptr; };
      // server Field Functions 
      bool hasServer() const { return this->server_ != nullptr;};
      void deleteServer() { this->server_ = nullptr;};
      inline const vector<PrimarySiteServers::Server> & getServer() const { DARABONBA_PTR_GET_CONST(server_, vector<PrimarySiteServers::Server>) };
      inline vector<PrimarySiteServers::Server> getServer() { DARABONBA_PTR_GET(server_, vector<PrimarySiteServers::Server>) };
      inline PrimarySiteServers& setServer(const vector<PrimarySiteServers::Server> & server) { DARABONBA_PTR_SET_VALUE(server_, server) };
      inline PrimarySiteServers& setServer(vector<PrimarySiteServers::Server> && server) { DARABONBA_PTR_SET_RVALUE(server_, server) };


    protected:
      shared_ptr<vector<PrimarySiteServers::Server>> server_ {};
    };

    class PrimarySiteGatewayInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PrimarySiteGatewayInfo& obj) { 
        DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_TO_JSON(HeartbeatedTime, heartbeatedTime_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, PrimarySiteGatewayInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_FROM_JSON(HeartbeatedTime, heartbeatedTime_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
      };
      PrimarySiteGatewayInfo() = default ;
      PrimarySiteGatewayInfo(const PrimarySiteGatewayInfo &) = default ;
      PrimarySiteGatewayInfo(PrimarySiteGatewayInfo &&) = default ;
      PrimarySiteGatewayInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PrimarySiteGatewayInfo() = default ;
      PrimarySiteGatewayInfo& operator=(const PrimarySiteGatewayInfo &) = default ;
      PrimarySiteGatewayInfo& operator=(PrimarySiteGatewayInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->heartbeatedTime_ == nullptr && this->status_ == nullptr && this->version_ == nullptr; };
      // gatewayId Field Functions 
      bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
      void deleteGatewayId() { this->gatewayId_ = nullptr;};
      inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
      inline PrimarySiteGatewayInfo& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


      // heartbeatedTime Field Functions 
      bool hasHeartbeatedTime() const { return this->heartbeatedTime_ != nullptr;};
      void deleteHeartbeatedTime() { this->heartbeatedTime_ = nullptr;};
      inline int64_t getHeartbeatedTime() const { DARABONBA_PTR_GET_DEFAULT(heartbeatedTime_, 0L) };
      inline PrimarySiteGatewayInfo& setHeartbeatedTime(int64_t heartbeatedTime) { DARABONBA_PTR_SET_VALUE(heartbeatedTime_, heartbeatedTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline PrimarySiteGatewayInfo& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline PrimarySiteGatewayInfo& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // Gateway ID.
      shared_ptr<string> gatewayId_ {};
      // Timestamp of the last gateway heartbeat.
      shared_ptr<int64_t> heartbeatedTime_ {};
      // Gateway status.
      shared_ptr<string> status_ {};
      // Gateway version.
      shared_ptr<string> version_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->primarySiteGatewayInfo_ == nullptr && this->primarySiteServers_ == nullptr && this->requestId_ == nullptr && this->secondarySiteGatewayInfo_ == nullptr
        && this->secondarySiteServers_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeSitePairStatisticsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeSitePairStatisticsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // primarySiteGatewayInfo Field Functions 
    bool hasPrimarySiteGatewayInfo() const { return this->primarySiteGatewayInfo_ != nullptr;};
    void deletePrimarySiteGatewayInfo() { this->primarySiteGatewayInfo_ = nullptr;};
    inline const DescribeSitePairStatisticsResponseBody::PrimarySiteGatewayInfo & getPrimarySiteGatewayInfo() const { DARABONBA_PTR_GET_CONST(primarySiteGatewayInfo_, DescribeSitePairStatisticsResponseBody::PrimarySiteGatewayInfo) };
    inline DescribeSitePairStatisticsResponseBody::PrimarySiteGatewayInfo getPrimarySiteGatewayInfo() { DARABONBA_PTR_GET(primarySiteGatewayInfo_, DescribeSitePairStatisticsResponseBody::PrimarySiteGatewayInfo) };
    inline DescribeSitePairStatisticsResponseBody& setPrimarySiteGatewayInfo(const DescribeSitePairStatisticsResponseBody::PrimarySiteGatewayInfo & primarySiteGatewayInfo) { DARABONBA_PTR_SET_VALUE(primarySiteGatewayInfo_, primarySiteGatewayInfo) };
    inline DescribeSitePairStatisticsResponseBody& setPrimarySiteGatewayInfo(DescribeSitePairStatisticsResponseBody::PrimarySiteGatewayInfo && primarySiteGatewayInfo) { DARABONBA_PTR_SET_RVALUE(primarySiteGatewayInfo_, primarySiteGatewayInfo) };


    // primarySiteServers Field Functions 
    bool hasPrimarySiteServers() const { return this->primarySiteServers_ != nullptr;};
    void deletePrimarySiteServers() { this->primarySiteServers_ = nullptr;};
    inline const DescribeSitePairStatisticsResponseBody::PrimarySiteServers & getPrimarySiteServers() const { DARABONBA_PTR_GET_CONST(primarySiteServers_, DescribeSitePairStatisticsResponseBody::PrimarySiteServers) };
    inline DescribeSitePairStatisticsResponseBody::PrimarySiteServers getPrimarySiteServers() { DARABONBA_PTR_GET(primarySiteServers_, DescribeSitePairStatisticsResponseBody::PrimarySiteServers) };
    inline DescribeSitePairStatisticsResponseBody& setPrimarySiteServers(const DescribeSitePairStatisticsResponseBody::PrimarySiteServers & primarySiteServers) { DARABONBA_PTR_SET_VALUE(primarySiteServers_, primarySiteServers) };
    inline DescribeSitePairStatisticsResponseBody& setPrimarySiteServers(DescribeSitePairStatisticsResponseBody::PrimarySiteServers && primarySiteServers) { DARABONBA_PTR_SET_RVALUE(primarySiteServers_, primarySiteServers) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSitePairStatisticsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // secondarySiteGatewayInfo Field Functions 
    bool hasSecondarySiteGatewayInfo() const { return this->secondarySiteGatewayInfo_ != nullptr;};
    void deleteSecondarySiteGatewayInfo() { this->secondarySiteGatewayInfo_ = nullptr;};
    inline const DescribeSitePairStatisticsResponseBody::SecondarySiteGatewayInfo & getSecondarySiteGatewayInfo() const { DARABONBA_PTR_GET_CONST(secondarySiteGatewayInfo_, DescribeSitePairStatisticsResponseBody::SecondarySiteGatewayInfo) };
    inline DescribeSitePairStatisticsResponseBody::SecondarySiteGatewayInfo getSecondarySiteGatewayInfo() { DARABONBA_PTR_GET(secondarySiteGatewayInfo_, DescribeSitePairStatisticsResponseBody::SecondarySiteGatewayInfo) };
    inline DescribeSitePairStatisticsResponseBody& setSecondarySiteGatewayInfo(const DescribeSitePairStatisticsResponseBody::SecondarySiteGatewayInfo & secondarySiteGatewayInfo) { DARABONBA_PTR_SET_VALUE(secondarySiteGatewayInfo_, secondarySiteGatewayInfo) };
    inline DescribeSitePairStatisticsResponseBody& setSecondarySiteGatewayInfo(DescribeSitePairStatisticsResponseBody::SecondarySiteGatewayInfo && secondarySiteGatewayInfo) { DARABONBA_PTR_SET_RVALUE(secondarySiteGatewayInfo_, secondarySiteGatewayInfo) };


    // secondarySiteServers Field Functions 
    bool hasSecondarySiteServers() const { return this->secondarySiteServers_ != nullptr;};
    void deleteSecondarySiteServers() { this->secondarySiteServers_ = nullptr;};
    inline const DescribeSitePairStatisticsResponseBody::SecondarySiteServers & getSecondarySiteServers() const { DARABONBA_PTR_GET_CONST(secondarySiteServers_, DescribeSitePairStatisticsResponseBody::SecondarySiteServers) };
    inline DescribeSitePairStatisticsResponseBody::SecondarySiteServers getSecondarySiteServers() { DARABONBA_PTR_GET(secondarySiteServers_, DescribeSitePairStatisticsResponseBody::SecondarySiteServers) };
    inline DescribeSitePairStatisticsResponseBody& setSecondarySiteServers(const DescribeSitePairStatisticsResponseBody::SecondarySiteServers & secondarySiteServers) { DARABONBA_PTR_SET_VALUE(secondarySiteServers_, secondarySiteServers) };
    inline DescribeSitePairStatisticsResponseBody& setSecondarySiteServers(DescribeSitePairStatisticsResponseBody::SecondarySiteServers && secondarySiteServers) { DARABONBA_PTR_SET_RVALUE(secondarySiteServers_, secondarySiteServers) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeSitePairStatisticsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // Status code.
    shared_ptr<string> code_ {};
    // Response message.
    shared_ptr<string> message_ {};
    // Information about the primary site gateway.
    shared_ptr<DescribeSitePairStatisticsResponseBody::PrimarySiteGatewayInfo> primarySiteGatewayInfo_ {};
    shared_ptr<DescribeSitePairStatisticsResponseBody::PrimarySiteServers> primarySiteServers_ {};
    // Request ID.
    shared_ptr<string> requestId_ {};
    // Information about the secondary site gateway.
    shared_ptr<DescribeSitePairStatisticsResponseBody::SecondarySiteGatewayInfo> secondarySiteGatewayInfo_ {};
    shared_ptr<DescribeSitePairStatisticsResponseBody::SecondarySiteServers> secondarySiteServers_ {};
    // Indicates whether the request succeeded.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
