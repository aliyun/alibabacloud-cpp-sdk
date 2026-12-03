// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESUMMARYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESUMMARYRESPONSEBODY_HPP_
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
  class DescribeSummaryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSummaryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(DbServerCount, dbServerCount_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(ReplicationDetails, replicationDetails_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ServerCount, serverCount_);
      DARABONBA_PTR_TO_JSON(SiteCount, siteCount_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalSize, totalSize_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSummaryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(DbServerCount, dbServerCount_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(ReplicationDetails, replicationDetails_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ServerCount, serverCount_);
      DARABONBA_PTR_FROM_JSON(SiteCount, siteCount_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalSize, totalSize_);
    };
    DescribeSummaryResponseBody() = default ;
    DescribeSummaryResponseBody(const DescribeSummaryResponseBody &) = default ;
    DescribeSummaryResponseBody(DescribeSummaryResponseBody &&) = default ;
    DescribeSummaryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSummaryResponseBody() = default ;
    DescribeSummaryResponseBody& operator=(const DescribeSummaryResponseBody &) = default ;
    DescribeSummaryResponseBody& operator=(DescribeSummaryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ReplicationDetails : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ReplicationDetails& obj) { 
        DARABONBA_PTR_TO_JSON(CriticalServers, criticalServers_);
        DARABONBA_PTR_TO_JSON(NotApplicableServers, notApplicableServers_);
        DARABONBA_PTR_TO_JSON(WarningServers, warningServers_);
      };
      friend void from_json(const Darabonba::Json& j, ReplicationDetails& obj) { 
        DARABONBA_PTR_FROM_JSON(CriticalServers, criticalServers_);
        DARABONBA_PTR_FROM_JSON(NotApplicableServers, notApplicableServers_);
        DARABONBA_PTR_FROM_JSON(WarningServers, warningServers_);
      };
      ReplicationDetails() = default ;
      ReplicationDetails(const ReplicationDetails &) = default ;
      ReplicationDetails(ReplicationDetails &&) = default ;
      ReplicationDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ReplicationDetails() = default ;
      ReplicationDetails& operator=(const ReplicationDetails &) = default ;
      ReplicationDetails& operator=(ReplicationDetails &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class WarningServers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const WarningServers& obj) { 
          DARABONBA_PTR_TO_JSON(warningServer, warningServer_);
        };
        friend void from_json(const Darabonba::Json& j, WarningServers& obj) { 
          DARABONBA_PTR_FROM_JSON(warningServer, warningServer_);
        };
        WarningServers() = default ;
        WarningServers(const WarningServers &) = default ;
        WarningServers(WarningServers &&) = default ;
        WarningServers(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~WarningServers() = default ;
        WarningServers& operator=(const WarningServers &) = default ;
        WarningServers& operator=(WarningServers &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class WarningServer : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const WarningServer& obj) { 
            DARABONBA_PTR_TO_JSON(ConnectionStatus, connectionStatus_);
            DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
            DARABONBA_PTR_TO_JSON(Rpo, rpo_);
            DARABONBA_PTR_TO_JSON(ServerId, serverId_);
            DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
            DARABONBA_PTR_TO_JSON(Status, status_);
          };
          friend void from_json(const Darabonba::Json& j, WarningServer& obj) { 
            DARABONBA_PTR_FROM_JSON(ConnectionStatus, connectionStatus_);
            DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
            DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
            DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
            DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
          };
          WarningServer() = default ;
          WarningServer(const WarningServer &) = default ;
          WarningServer(WarningServer &&) = default ;
          WarningServer(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~WarningServer() = default ;
          WarningServer& operator=(const WarningServer &) = default ;
          WarningServer& operator=(WarningServer &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->connectionStatus_ == nullptr
        && this->instanceId_ == nullptr && this->rpo_ == nullptr && this->serverId_ == nullptr && this->sitePairId_ == nullptr && this->status_ == nullptr; };
          // connectionStatus Field Functions 
          bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
          void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
          inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
          inline WarningServer& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


          // instanceId Field Functions 
          bool hasInstanceId() const { return this->instanceId_ != nullptr;};
          void deleteInstanceId() { this->instanceId_ = nullptr;};
          inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
          inline WarningServer& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


          // rpo Field Functions 
          bool hasRpo() const { return this->rpo_ != nullptr;};
          void deleteRpo() { this->rpo_ = nullptr;};
          inline int64_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0L) };
          inline WarningServer& setRpo(int64_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


          // serverId Field Functions 
          bool hasServerId() const { return this->serverId_ != nullptr;};
          void deleteServerId() { this->serverId_ = nullptr;};
          inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
          inline WarningServer& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


          // sitePairId Field Functions 
          bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
          void deleteSitePairId() { this->sitePairId_ = nullptr;};
          inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
          inline WarningServer& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline WarningServer& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          shared_ptr<string> connectionStatus_ {};
          shared_ptr<string> instanceId_ {};
          shared_ptr<int64_t> rpo_ {};
          shared_ptr<string> serverId_ {};
          shared_ptr<string> sitePairId_ {};
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->warningServer_ == nullptr; };
        // warningServer Field Functions 
        bool hasWarningServer() const { return this->warningServer_ != nullptr;};
        void deleteWarningServer() { this->warningServer_ = nullptr;};
        inline const vector<WarningServers::WarningServer> & getWarningServer() const { DARABONBA_PTR_GET_CONST(warningServer_, vector<WarningServers::WarningServer>) };
        inline vector<WarningServers::WarningServer> getWarningServer() { DARABONBA_PTR_GET(warningServer_, vector<WarningServers::WarningServer>) };
        inline WarningServers& setWarningServer(const vector<WarningServers::WarningServer> & warningServer) { DARABONBA_PTR_SET_VALUE(warningServer_, warningServer) };
        inline WarningServers& setWarningServer(vector<WarningServers::WarningServer> && warningServer) { DARABONBA_PTR_SET_RVALUE(warningServer_, warningServer) };


      protected:
        shared_ptr<vector<WarningServers::WarningServer>> warningServer_ {};
      };

      class NotApplicableServers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NotApplicableServers& obj) { 
          DARABONBA_PTR_TO_JSON(notApplicableServer, notApplicableServer_);
        };
        friend void from_json(const Darabonba::Json& j, NotApplicableServers& obj) { 
          DARABONBA_PTR_FROM_JSON(notApplicableServer, notApplicableServer_);
        };
        NotApplicableServers() = default ;
        NotApplicableServers(const NotApplicableServers &) = default ;
        NotApplicableServers(NotApplicableServers &&) = default ;
        NotApplicableServers(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NotApplicableServers() = default ;
        NotApplicableServers& operator=(const NotApplicableServers &) = default ;
        NotApplicableServers& operator=(NotApplicableServers &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class NotApplicableServer : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const NotApplicableServer& obj) { 
            DARABONBA_PTR_TO_JSON(ConnectionStatus, connectionStatus_);
            DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
            DARABONBA_PTR_TO_JSON(Rpo, rpo_);
            DARABONBA_PTR_TO_JSON(ServerId, serverId_);
            DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
            DARABONBA_PTR_TO_JSON(Status, status_);
          };
          friend void from_json(const Darabonba::Json& j, NotApplicableServer& obj) { 
            DARABONBA_PTR_FROM_JSON(ConnectionStatus, connectionStatus_);
            DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
            DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
            DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
            DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
          };
          NotApplicableServer() = default ;
          NotApplicableServer(const NotApplicableServer &) = default ;
          NotApplicableServer(NotApplicableServer &&) = default ;
          NotApplicableServer(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~NotApplicableServer() = default ;
          NotApplicableServer& operator=(const NotApplicableServer &) = default ;
          NotApplicableServer& operator=(NotApplicableServer &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->connectionStatus_ == nullptr
        && this->instanceId_ == nullptr && this->rpo_ == nullptr && this->serverId_ == nullptr && this->sitePairId_ == nullptr && this->status_ == nullptr; };
          // connectionStatus Field Functions 
          bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
          void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
          inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
          inline NotApplicableServer& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


          // instanceId Field Functions 
          bool hasInstanceId() const { return this->instanceId_ != nullptr;};
          void deleteInstanceId() { this->instanceId_ = nullptr;};
          inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
          inline NotApplicableServer& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


          // rpo Field Functions 
          bool hasRpo() const { return this->rpo_ != nullptr;};
          void deleteRpo() { this->rpo_ = nullptr;};
          inline int64_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0L) };
          inline NotApplicableServer& setRpo(int64_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


          // serverId Field Functions 
          bool hasServerId() const { return this->serverId_ != nullptr;};
          void deleteServerId() { this->serverId_ = nullptr;};
          inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
          inline NotApplicableServer& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


          // sitePairId Field Functions 
          bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
          void deleteSitePairId() { this->sitePairId_ = nullptr;};
          inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
          inline NotApplicableServer& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline NotApplicableServer& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          shared_ptr<string> connectionStatus_ {};
          shared_ptr<string> instanceId_ {};
          shared_ptr<int64_t> rpo_ {};
          shared_ptr<string> serverId_ {};
          shared_ptr<string> sitePairId_ {};
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->notApplicableServer_ == nullptr; };
        // notApplicableServer Field Functions 
        bool hasNotApplicableServer() const { return this->notApplicableServer_ != nullptr;};
        void deleteNotApplicableServer() { this->notApplicableServer_ = nullptr;};
        inline const vector<NotApplicableServers::NotApplicableServer> & getNotApplicableServer() const { DARABONBA_PTR_GET_CONST(notApplicableServer_, vector<NotApplicableServers::NotApplicableServer>) };
        inline vector<NotApplicableServers::NotApplicableServer> getNotApplicableServer() { DARABONBA_PTR_GET(notApplicableServer_, vector<NotApplicableServers::NotApplicableServer>) };
        inline NotApplicableServers& setNotApplicableServer(const vector<NotApplicableServers::NotApplicableServer> & notApplicableServer) { DARABONBA_PTR_SET_VALUE(notApplicableServer_, notApplicableServer) };
        inline NotApplicableServers& setNotApplicableServer(vector<NotApplicableServers::NotApplicableServer> && notApplicableServer) { DARABONBA_PTR_SET_RVALUE(notApplicableServer_, notApplicableServer) };


      protected:
        shared_ptr<vector<NotApplicableServers::NotApplicableServer>> notApplicableServer_ {};
      };

      class CriticalServers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CriticalServers& obj) { 
          DARABONBA_PTR_TO_JSON(criticalServer, criticalServer_);
        };
        friend void from_json(const Darabonba::Json& j, CriticalServers& obj) { 
          DARABONBA_PTR_FROM_JSON(criticalServer, criticalServer_);
        };
        CriticalServers() = default ;
        CriticalServers(const CriticalServers &) = default ;
        CriticalServers(CriticalServers &&) = default ;
        CriticalServers(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CriticalServers() = default ;
        CriticalServers& operator=(const CriticalServers &) = default ;
        CriticalServers& operator=(CriticalServers &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class CriticalServer : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CriticalServer& obj) { 
            DARABONBA_PTR_TO_JSON(ConnectionStatus, connectionStatus_);
            DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
            DARABONBA_PTR_TO_JSON(Rpo, rpo_);
            DARABONBA_PTR_TO_JSON(ServerId, serverId_);
            DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
            DARABONBA_PTR_TO_JSON(Status, status_);
          };
          friend void from_json(const Darabonba::Json& j, CriticalServer& obj) { 
            DARABONBA_PTR_FROM_JSON(ConnectionStatus, connectionStatus_);
            DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
            DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
            DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
            DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
          };
          CriticalServer() = default ;
          CriticalServer(const CriticalServer &) = default ;
          CriticalServer(CriticalServer &&) = default ;
          CriticalServer(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CriticalServer() = default ;
          CriticalServer& operator=(const CriticalServer &) = default ;
          CriticalServer& operator=(CriticalServer &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->connectionStatus_ == nullptr
        && this->instanceId_ == nullptr && this->rpo_ == nullptr && this->serverId_ == nullptr && this->sitePairId_ == nullptr && this->status_ == nullptr; };
          // connectionStatus Field Functions 
          bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
          void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
          inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
          inline CriticalServer& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


          // instanceId Field Functions 
          bool hasInstanceId() const { return this->instanceId_ != nullptr;};
          void deleteInstanceId() { this->instanceId_ = nullptr;};
          inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
          inline CriticalServer& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


          // rpo Field Functions 
          bool hasRpo() const { return this->rpo_ != nullptr;};
          void deleteRpo() { this->rpo_ = nullptr;};
          inline int64_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0L) };
          inline CriticalServer& setRpo(int64_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


          // serverId Field Functions 
          bool hasServerId() const { return this->serverId_ != nullptr;};
          void deleteServerId() { this->serverId_ = nullptr;};
          inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
          inline CriticalServer& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


          // sitePairId Field Functions 
          bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
          void deleteSitePairId() { this->sitePairId_ = nullptr;};
          inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
          inline CriticalServer& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline CriticalServer& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          shared_ptr<string> connectionStatus_ {};
          shared_ptr<string> instanceId_ {};
          shared_ptr<int64_t> rpo_ {};
          shared_ptr<string> serverId_ {};
          shared_ptr<string> sitePairId_ {};
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->criticalServer_ == nullptr; };
        // criticalServer Field Functions 
        bool hasCriticalServer() const { return this->criticalServer_ != nullptr;};
        void deleteCriticalServer() { this->criticalServer_ = nullptr;};
        inline const vector<CriticalServers::CriticalServer> & getCriticalServer() const { DARABONBA_PTR_GET_CONST(criticalServer_, vector<CriticalServers::CriticalServer>) };
        inline vector<CriticalServers::CriticalServer> getCriticalServer() { DARABONBA_PTR_GET(criticalServer_, vector<CriticalServers::CriticalServer>) };
        inline CriticalServers& setCriticalServer(const vector<CriticalServers::CriticalServer> & criticalServer) { DARABONBA_PTR_SET_VALUE(criticalServer_, criticalServer) };
        inline CriticalServers& setCriticalServer(vector<CriticalServers::CriticalServer> && criticalServer) { DARABONBA_PTR_SET_RVALUE(criticalServer_, criticalServer) };


      protected:
        shared_ptr<vector<CriticalServers::CriticalServer>> criticalServer_ {};
      };

      virtual bool empty() const override { return this->criticalServers_ == nullptr
        && this->notApplicableServers_ == nullptr && this->warningServers_ == nullptr; };
      // criticalServers Field Functions 
      bool hasCriticalServers() const { return this->criticalServers_ != nullptr;};
      void deleteCriticalServers() { this->criticalServers_ = nullptr;};
      inline const ReplicationDetails::CriticalServers & getCriticalServers() const { DARABONBA_PTR_GET_CONST(criticalServers_, ReplicationDetails::CriticalServers) };
      inline ReplicationDetails::CriticalServers getCriticalServers() { DARABONBA_PTR_GET(criticalServers_, ReplicationDetails::CriticalServers) };
      inline ReplicationDetails& setCriticalServers(const ReplicationDetails::CriticalServers & criticalServers) { DARABONBA_PTR_SET_VALUE(criticalServers_, criticalServers) };
      inline ReplicationDetails& setCriticalServers(ReplicationDetails::CriticalServers && criticalServers) { DARABONBA_PTR_SET_RVALUE(criticalServers_, criticalServers) };


      // notApplicableServers Field Functions 
      bool hasNotApplicableServers() const { return this->notApplicableServers_ != nullptr;};
      void deleteNotApplicableServers() { this->notApplicableServers_ = nullptr;};
      inline const ReplicationDetails::NotApplicableServers & getNotApplicableServers() const { DARABONBA_PTR_GET_CONST(notApplicableServers_, ReplicationDetails::NotApplicableServers) };
      inline ReplicationDetails::NotApplicableServers getNotApplicableServers() { DARABONBA_PTR_GET(notApplicableServers_, ReplicationDetails::NotApplicableServers) };
      inline ReplicationDetails& setNotApplicableServers(const ReplicationDetails::NotApplicableServers & notApplicableServers) { DARABONBA_PTR_SET_VALUE(notApplicableServers_, notApplicableServers) };
      inline ReplicationDetails& setNotApplicableServers(ReplicationDetails::NotApplicableServers && notApplicableServers) { DARABONBA_PTR_SET_RVALUE(notApplicableServers_, notApplicableServers) };


      // warningServers Field Functions 
      bool hasWarningServers() const { return this->warningServers_ != nullptr;};
      void deleteWarningServers() { this->warningServers_ = nullptr;};
      inline const ReplicationDetails::WarningServers & getWarningServers() const { DARABONBA_PTR_GET_CONST(warningServers_, ReplicationDetails::WarningServers) };
      inline ReplicationDetails::WarningServers getWarningServers() { DARABONBA_PTR_GET(warningServers_, ReplicationDetails::WarningServers) };
      inline ReplicationDetails& setWarningServers(const ReplicationDetails::WarningServers & warningServers) { DARABONBA_PTR_SET_VALUE(warningServers_, warningServers) };
      inline ReplicationDetails& setWarningServers(ReplicationDetails::WarningServers && warningServers) { DARABONBA_PTR_SET_RVALUE(warningServers_, warningServers) };


    protected:
      shared_ptr<ReplicationDetails::CriticalServers> criticalServers_ {};
      shared_ptr<ReplicationDetails::NotApplicableServers> notApplicableServers_ {};
      shared_ptr<ReplicationDetails::WarningServers> warningServers_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->dbServerCount_ == nullptr && this->message_ == nullptr && this->replicationDetails_ == nullptr && this->requestId_ == nullptr && this->serverCount_ == nullptr
        && this->siteCount_ == nullptr && this->success_ == nullptr && this->totalSize_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeSummaryResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // dbServerCount Field Functions 
    bool hasDbServerCount() const { return this->dbServerCount_ != nullptr;};
    void deleteDbServerCount() { this->dbServerCount_ = nullptr;};
    inline int64_t getDbServerCount() const { DARABONBA_PTR_GET_DEFAULT(dbServerCount_, 0L) };
    inline DescribeSummaryResponseBody& setDbServerCount(int64_t dbServerCount) { DARABONBA_PTR_SET_VALUE(dbServerCount_, dbServerCount) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeSummaryResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // replicationDetails Field Functions 
    bool hasReplicationDetails() const { return this->replicationDetails_ != nullptr;};
    void deleteReplicationDetails() { this->replicationDetails_ = nullptr;};
    inline const DescribeSummaryResponseBody::ReplicationDetails & getReplicationDetails() const { DARABONBA_PTR_GET_CONST(replicationDetails_, DescribeSummaryResponseBody::ReplicationDetails) };
    inline DescribeSummaryResponseBody::ReplicationDetails getReplicationDetails() { DARABONBA_PTR_GET(replicationDetails_, DescribeSummaryResponseBody::ReplicationDetails) };
    inline DescribeSummaryResponseBody& setReplicationDetails(const DescribeSummaryResponseBody::ReplicationDetails & replicationDetails) { DARABONBA_PTR_SET_VALUE(replicationDetails_, replicationDetails) };
    inline DescribeSummaryResponseBody& setReplicationDetails(DescribeSummaryResponseBody::ReplicationDetails && replicationDetails) { DARABONBA_PTR_SET_RVALUE(replicationDetails_, replicationDetails) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSummaryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // serverCount Field Functions 
    bool hasServerCount() const { return this->serverCount_ != nullptr;};
    void deleteServerCount() { this->serverCount_ = nullptr;};
    inline int64_t getServerCount() const { DARABONBA_PTR_GET_DEFAULT(serverCount_, 0L) };
    inline DescribeSummaryResponseBody& setServerCount(int64_t serverCount) { DARABONBA_PTR_SET_VALUE(serverCount_, serverCount) };


    // siteCount Field Functions 
    bool hasSiteCount() const { return this->siteCount_ != nullptr;};
    void deleteSiteCount() { this->siteCount_ = nullptr;};
    inline int64_t getSiteCount() const { DARABONBA_PTR_GET_DEFAULT(siteCount_, 0L) };
    inline DescribeSummaryResponseBody& setSiteCount(int64_t siteCount) { DARABONBA_PTR_SET_VALUE(siteCount_, siteCount) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeSummaryResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalSize Field Functions 
    bool hasTotalSize() const { return this->totalSize_ != nullptr;};
    void deleteTotalSize() { this->totalSize_ = nullptr;};
    inline int64_t getTotalSize() const { DARABONBA_PTR_GET_DEFAULT(totalSize_, 0L) };
    inline DescribeSummaryResponseBody& setTotalSize(int64_t totalSize) { DARABONBA_PTR_SET_VALUE(totalSize_, totalSize) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The number of database servers.
    shared_ptr<int64_t> dbServerCount_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The replication status statistics information.
    shared_ptr<DescribeSummaryResponseBody::ReplicationDetails> replicationDetails_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of protected servers.
    shared_ptr<int64_t> serverCount_ {};
    // The number of sites.
    shared_ptr<int64_t> siteCount_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of site pairs.
    shared_ptr<int64_t> totalSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
