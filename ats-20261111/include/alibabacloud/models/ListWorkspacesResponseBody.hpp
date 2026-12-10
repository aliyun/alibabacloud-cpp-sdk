// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWORKSPACESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTWORKSPACESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListWorkspacesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWorkspacesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListWorkspacesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListWorkspacesResponseBody() = default ;
    ListWorkspacesResponseBody(const ListWorkspacesResponseBody &) = default ;
    ListWorkspacesResponseBody(ListWorkspacesResponseBody &&) = default ;
    ListWorkspacesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWorkspacesResponseBody() = default ;
    ListWorkspacesResponseBody& operator=(const ListWorkspacesResponseBody &) = default ;
    ListWorkspacesResponseBody& operator=(ListWorkspacesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(CustomerVpcId, customerVpcId_);
          DARABONBA_PTR_TO_JSON(CustomerVpcRegion, customerVpcRegion_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(RuntimeStatus, runtimeStatus_);
          DARABONBA_PTR_TO_JSON(TestNetwork, testNetwork_);
          DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(CustomerVpcId, customerVpcId_);
          DARABONBA_PTR_FROM_JSON(CustomerVpcRegion, customerVpcRegion_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(RuntimeStatus, runtimeStatus_);
          DARABONBA_PTR_FROM_JSON(TestNetwork, testNetwork_);
          DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TestNetwork : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TestNetwork& obj) { 
            DARABONBA_PTR_TO_JSON(AffectedTasks, affectedTasks_);
            DARABONBA_PTR_TO_JSON(Mode, mode_);
            DARABONBA_PTR_TO_JSON(ProbeTargets, probeTargets_);
            DARABONBA_PTR_TO_JSON(ReadySwitchIds, readySwitchIds_);
            DARABONBA_PTR_TO_JSON(Revision, revision_);
            DARABONBA_PTR_TO_JSON(RouteError, routeError_);
            DARABONBA_PTR_TO_JSON(RouteRevision, routeRevision_);
            DARABONBA_PTR_TO_JSON(RouteState, routeState_);
            DARABONBA_PTR_TO_JSON(SecurityGroupIds, securityGroupIds_);
            DARABONBA_PTR_TO_JSON(Switches, switches_);
            DARABONBA_PTR_TO_JSON(VerifiedRouteRevision, verifiedRouteRevision_);
          };
          friend void from_json(const Darabonba::Json& j, TestNetwork& obj) { 
            DARABONBA_PTR_FROM_JSON(AffectedTasks, affectedTasks_);
            DARABONBA_PTR_FROM_JSON(Mode, mode_);
            DARABONBA_PTR_FROM_JSON(ProbeTargets, probeTargets_);
            DARABONBA_PTR_FROM_JSON(ReadySwitchIds, readySwitchIds_);
            DARABONBA_PTR_FROM_JSON(Revision, revision_);
            DARABONBA_PTR_FROM_JSON(RouteError, routeError_);
            DARABONBA_PTR_FROM_JSON(RouteRevision, routeRevision_);
            DARABONBA_PTR_FROM_JSON(RouteState, routeState_);
            DARABONBA_PTR_FROM_JSON(SecurityGroupIds, securityGroupIds_);
            DARABONBA_PTR_FROM_JSON(Switches, switches_);
            DARABONBA_PTR_FROM_JSON(VerifiedRouteRevision, verifiedRouteRevision_);
          };
          TestNetwork() = default ;
          TestNetwork(const TestNetwork &) = default ;
          TestNetwork(TestNetwork &&) = default ;
          TestNetwork(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TestNetwork() = default ;
          TestNetwork& operator=(const TestNetwork &) = default ;
          TestNetwork& operator=(TestNetwork &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Switches : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Switches& obj) { 
              DARABONBA_PTR_TO_JSON(Cidr, cidr_);
              DARABONBA_PTR_TO_JSON(Id, id_);
            };
            friend void from_json(const Darabonba::Json& j, Switches& obj) { 
              DARABONBA_PTR_FROM_JSON(Cidr, cidr_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
            };
            Switches() = default ;
            Switches(const Switches &) = default ;
            Switches(Switches &&) = default ;
            Switches(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Switches() = default ;
            Switches& operator=(const Switches &) = default ;
            Switches& operator=(Switches &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->cidr_ == nullptr
        && this->id_ == nullptr; };
            // cidr Field Functions 
            bool hasCidr() const { return this->cidr_ != nullptr;};
            void deleteCidr() { this->cidr_ = nullptr;};
            inline string getCidr() const { DARABONBA_PTR_GET_DEFAULT(cidr_, "") };
            inline Switches& setCidr(string cidr) { DARABONBA_PTR_SET_VALUE(cidr_, cidr) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Switches& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          protected:
            // 网段。
            // 
            // This parameter is required.
            shared_ptr<string> cidr_ {};
            // 交换机 ID。
            // 
            // This parameter is required.
            shared_ptr<string> id_ {};
          };

          class ProbeTargets : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ProbeTargets& obj) { 
              DARABONBA_PTR_TO_JSON(Address, address_);
              DARABONBA_PTR_TO_JSON(LatestAttempt, latestAttempt_);
              DARABONBA_PTR_TO_JSON(Port, port_);
              DARABONBA_PTR_TO_JSON(TargetId, targetId_);
            };
            friend void from_json(const Darabonba::Json& j, ProbeTargets& obj) { 
              DARABONBA_PTR_FROM_JSON(Address, address_);
              DARABONBA_PTR_FROM_JSON(LatestAttempt, latestAttempt_);
              DARABONBA_PTR_FROM_JSON(Port, port_);
              DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
            };
            ProbeTargets() = default ;
            ProbeTargets(const ProbeTargets &) = default ;
            ProbeTargets(ProbeTargets &&) = default ;
            ProbeTargets(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ProbeTargets() = default ;
            ProbeTargets& operator=(const ProbeTargets &) = default ;
            ProbeTargets& operator=(ProbeTargets &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class LatestAttempt : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const LatestAttempt& obj) { 
                DARABONBA_PTR_TO_JSON(Code, code_);
                DARABONBA_PTR_TO_JSON(FinishedAt, finishedAt_);
                DARABONBA_PTR_TO_JSON(Historical, historical_);
                DARABONBA_PTR_TO_JSON(OperationId, operationId_);
                DARABONBA_PTR_TO_JSON(StartedAt, startedAt_);
                DARABONBA_PTR_TO_JSON(Status, status_);
              };
              friend void from_json(const Darabonba::Json& j, LatestAttempt& obj) { 
                DARABONBA_PTR_FROM_JSON(Code, code_);
                DARABONBA_PTR_FROM_JSON(FinishedAt, finishedAt_);
                DARABONBA_PTR_FROM_JSON(Historical, historical_);
                DARABONBA_PTR_FROM_JSON(OperationId, operationId_);
                DARABONBA_PTR_FROM_JSON(StartedAt, startedAt_);
                DARABONBA_PTR_FROM_JSON(Status, status_);
              };
              LatestAttempt() = default ;
              LatestAttempt(const LatestAttempt &) = default ;
              LatestAttempt(LatestAttempt &&) = default ;
              LatestAttempt(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~LatestAttempt() = default ;
              LatestAttempt& operator=(const LatestAttempt &) = default ;
              LatestAttempt& operator=(LatestAttempt &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->code_ == nullptr
        && this->finishedAt_ == nullptr && this->historical_ == nullptr && this->operationId_ == nullptr && this->startedAt_ == nullptr && this->status_ == nullptr; };
              // code Field Functions 
              bool hasCode() const { return this->code_ != nullptr;};
              void deleteCode() { this->code_ = nullptr;};
              inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
              inline LatestAttempt& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


              // finishedAt Field Functions 
              bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
              void deleteFinishedAt() { this->finishedAt_ = nullptr;};
              inline string getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, "") };
              inline LatestAttempt& setFinishedAt(string finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


              // historical Field Functions 
              bool hasHistorical() const { return this->historical_ != nullptr;};
              void deleteHistorical() { this->historical_ = nullptr;};
              inline bool getHistorical() const { DARABONBA_PTR_GET_DEFAULT(historical_, false) };
              inline LatestAttempt& setHistorical(bool historical) { DARABONBA_PTR_SET_VALUE(historical_, historical) };


              // operationId Field Functions 
              bool hasOperationId() const { return this->operationId_ != nullptr;};
              void deleteOperationId() { this->operationId_ = nullptr;};
              inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
              inline LatestAttempt& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


              // startedAt Field Functions 
              bool hasStartedAt() const { return this->startedAt_ != nullptr;};
              void deleteStartedAt() { this->startedAt_ = nullptr;};
              inline string getStartedAt() const { DARABONBA_PTR_GET_DEFAULT(startedAt_, "") };
              inline LatestAttempt& setStartedAt(string startedAt) { DARABONBA_PTR_SET_VALUE(startedAt_, startedAt) };


              // status Field Functions 
              bool hasStatus() const { return this->status_ != nullptr;};
              void deleteStatus() { this->status_ = nullptr;};
              inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
              inline LatestAttempt& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            protected:
              // 代码。
              shared_ptr<string> code_ {};
              // 结束时刻，示例使用 ISO 8601 格式。
              shared_ptr<string> finishedAt_ {};
              // 是否历史。
              shared_ptr<bool> historical_ {};
              // 操作 ID。
              // 
              // This parameter is required.
              shared_ptr<string> operationId_ {};
              // 开始时刻，示例使用 ISO 8601 格式。
              // 
              // This parameter is required.
              shared_ptr<string> startedAt_ {};
              // 当前资源或操作的处理状态。
              // 
              // This parameter is required.
              shared_ptr<string> status_ {};
            };

            virtual bool empty() const override { return this->address_ == nullptr
        && this->latestAttempt_ == nullptr && this->port_ == nullptr && this->targetId_ == nullptr; };
            // address Field Functions 
            bool hasAddress() const { return this->address_ != nullptr;};
            void deleteAddress() { this->address_ = nullptr;};
            inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
            inline ProbeTargets& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


            // latestAttempt Field Functions 
            bool hasLatestAttempt() const { return this->latestAttempt_ != nullptr;};
            void deleteLatestAttempt() { this->latestAttempt_ = nullptr;};
            inline const ProbeTargets::LatestAttempt & getLatestAttempt() const { DARABONBA_PTR_GET_CONST(latestAttempt_, ProbeTargets::LatestAttempt) };
            inline ProbeTargets::LatestAttempt getLatestAttempt() { DARABONBA_PTR_GET(latestAttempt_, ProbeTargets::LatestAttempt) };
            inline ProbeTargets& setLatestAttempt(const ProbeTargets::LatestAttempt & latestAttempt) { DARABONBA_PTR_SET_VALUE(latestAttempt_, latestAttempt) };
            inline ProbeTargets& setLatestAttempt(ProbeTargets::LatestAttempt && latestAttempt) { DARABONBA_PTR_SET_RVALUE(latestAttempt_, latestAttempt) };


            // port Field Functions 
            bool hasPort() const { return this->port_ != nullptr;};
            void deletePort() { this->port_ = nullptr;};
            inline int64_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0L) };
            inline ProbeTargets& setPort(int64_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


            // targetId Field Functions 
            bool hasTargetId() const { return this->targetId_ != nullptr;};
            void deleteTargetId() { this->targetId_ = nullptr;};
            inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
            inline ProbeTargets& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


          protected:
            // 探测目标的地址。
            // 
            // This parameter is required.
            shared_ptr<string> address_ {};
            // 最新尝试。
            shared_ptr<ProbeTargets::LatestAttempt> latestAttempt_ {};
            // TCP 探测的目标端口。
            // 
            // This parameter is required.
            shared_ptr<int64_t> port_ {};
            // 目标 ID。
            // 
            // This parameter is required.
            shared_ptr<string> targetId_ {};
          };

          class AffectedTasks : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const AffectedTasks& obj) { 
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(TaskId, taskId_);
            };
            friend void from_json(const Darabonba::Json& j, AffectedTasks& obj) { 
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
            };
            AffectedTasks() = default ;
            AffectedTasks(const AffectedTasks &) = default ;
            AffectedTasks(AffectedTasks &&) = default ;
            AffectedTasks(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~AffectedTasks() = default ;
            AffectedTasks& operator=(const AffectedTasks &) = default ;
            AffectedTasks& operator=(AffectedTasks &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->name_ == nullptr
        && this->taskId_ == nullptr; };
            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline AffectedTasks& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // taskId Field Functions 
            bool hasTaskId() const { return this->taskId_ != nullptr;};
            void deleteTaskId() { this->taskId_ = nullptr;};
            inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
            inline AffectedTasks& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


          protected:
            // 名称。
            // 
            // This parameter is required.
            shared_ptr<string> name_ {};
            // 任务 ID。
            // 
            // This parameter is required.
            shared_ptr<string> taskId_ {};
          };

          virtual bool empty() const override { return this->affectedTasks_ == nullptr
        && this->mode_ == nullptr && this->probeTargets_ == nullptr && this->readySwitchIds_ == nullptr && this->revision_ == nullptr && this->routeError_ == nullptr
        && this->routeRevision_ == nullptr && this->routeState_ == nullptr && this->securityGroupIds_ == nullptr && this->switches_ == nullptr && this->verifiedRouteRevision_ == nullptr; };
          // affectedTasks Field Functions 
          bool hasAffectedTasks() const { return this->affectedTasks_ != nullptr;};
          void deleteAffectedTasks() { this->affectedTasks_ = nullptr;};
          inline const vector<TestNetwork::AffectedTasks> & getAffectedTasks() const { DARABONBA_PTR_GET_CONST(affectedTasks_, vector<TestNetwork::AffectedTasks>) };
          inline vector<TestNetwork::AffectedTasks> getAffectedTasks() { DARABONBA_PTR_GET(affectedTasks_, vector<TestNetwork::AffectedTasks>) };
          inline TestNetwork& setAffectedTasks(const vector<TestNetwork::AffectedTasks> & affectedTasks) { DARABONBA_PTR_SET_VALUE(affectedTasks_, affectedTasks) };
          inline TestNetwork& setAffectedTasks(vector<TestNetwork::AffectedTasks> && affectedTasks) { DARABONBA_PTR_SET_RVALUE(affectedTasks_, affectedTasks) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline TestNetwork& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


          // probeTargets Field Functions 
          bool hasProbeTargets() const { return this->probeTargets_ != nullptr;};
          void deleteProbeTargets() { this->probeTargets_ = nullptr;};
          inline const vector<TestNetwork::ProbeTargets> & getProbeTargets() const { DARABONBA_PTR_GET_CONST(probeTargets_, vector<TestNetwork::ProbeTargets>) };
          inline vector<TestNetwork::ProbeTargets> getProbeTargets() { DARABONBA_PTR_GET(probeTargets_, vector<TestNetwork::ProbeTargets>) };
          inline TestNetwork& setProbeTargets(const vector<TestNetwork::ProbeTargets> & probeTargets) { DARABONBA_PTR_SET_VALUE(probeTargets_, probeTargets) };
          inline TestNetwork& setProbeTargets(vector<TestNetwork::ProbeTargets> && probeTargets) { DARABONBA_PTR_SET_RVALUE(probeTargets_, probeTargets) };


          // readySwitchIds Field Functions 
          bool hasReadySwitchIds() const { return this->readySwitchIds_ != nullptr;};
          void deleteReadySwitchIds() { this->readySwitchIds_ = nullptr;};
          inline const vector<string> & getReadySwitchIds() const { DARABONBA_PTR_GET_CONST(readySwitchIds_, vector<string>) };
          inline vector<string> getReadySwitchIds() { DARABONBA_PTR_GET(readySwitchIds_, vector<string>) };
          inline TestNetwork& setReadySwitchIds(const vector<string> & readySwitchIds) { DARABONBA_PTR_SET_VALUE(readySwitchIds_, readySwitchIds) };
          inline TestNetwork& setReadySwitchIds(vector<string> && readySwitchIds) { DARABONBA_PTR_SET_RVALUE(readySwitchIds_, readySwitchIds) };


          // revision Field Functions 
          bool hasRevision() const { return this->revision_ != nullptr;};
          void deleteRevision() { this->revision_ = nullptr;};
          inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
          inline TestNetwork& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


          // routeError Field Functions 
          bool hasRouteError() const { return this->routeError_ != nullptr;};
          void deleteRouteError() { this->routeError_ = nullptr;};
          inline string getRouteError() const { DARABONBA_PTR_GET_DEFAULT(routeError_, "") };
          inline TestNetwork& setRouteError(string routeError) { DARABONBA_PTR_SET_VALUE(routeError_, routeError) };


          // routeRevision Field Functions 
          bool hasRouteRevision() const { return this->routeRevision_ != nullptr;};
          void deleteRouteRevision() { this->routeRevision_ = nullptr;};
          inline int64_t getRouteRevision() const { DARABONBA_PTR_GET_DEFAULT(routeRevision_, 0L) };
          inline TestNetwork& setRouteRevision(int64_t routeRevision) { DARABONBA_PTR_SET_VALUE(routeRevision_, routeRevision) };


          // routeState Field Functions 
          bool hasRouteState() const { return this->routeState_ != nullptr;};
          void deleteRouteState() { this->routeState_ = nullptr;};
          inline string getRouteState() const { DARABONBA_PTR_GET_DEFAULT(routeState_, "") };
          inline TestNetwork& setRouteState(string routeState) { DARABONBA_PTR_SET_VALUE(routeState_, routeState) };


          // securityGroupIds Field Functions 
          bool hasSecurityGroupIds() const { return this->securityGroupIds_ != nullptr;};
          void deleteSecurityGroupIds() { this->securityGroupIds_ = nullptr;};
          inline const vector<string> & getSecurityGroupIds() const { DARABONBA_PTR_GET_CONST(securityGroupIds_, vector<string>) };
          inline vector<string> getSecurityGroupIds() { DARABONBA_PTR_GET(securityGroupIds_, vector<string>) };
          inline TestNetwork& setSecurityGroupIds(const vector<string> & securityGroupIds) { DARABONBA_PTR_SET_VALUE(securityGroupIds_, securityGroupIds) };
          inline TestNetwork& setSecurityGroupIds(vector<string> && securityGroupIds) { DARABONBA_PTR_SET_RVALUE(securityGroupIds_, securityGroupIds) };


          // switches Field Functions 
          bool hasSwitches() const { return this->switches_ != nullptr;};
          void deleteSwitches() { this->switches_ = nullptr;};
          inline const vector<TestNetwork::Switches> & getSwitches() const { DARABONBA_PTR_GET_CONST(switches_, vector<TestNetwork::Switches>) };
          inline vector<TestNetwork::Switches> getSwitches() { DARABONBA_PTR_GET(switches_, vector<TestNetwork::Switches>) };
          inline TestNetwork& setSwitches(const vector<TestNetwork::Switches> & switches) { DARABONBA_PTR_SET_VALUE(switches_, switches) };
          inline TestNetwork& setSwitches(vector<TestNetwork::Switches> && switches) { DARABONBA_PTR_SET_RVALUE(switches_, switches) };


          // verifiedRouteRevision Field Functions 
          bool hasVerifiedRouteRevision() const { return this->verifiedRouteRevision_ != nullptr;};
          void deleteVerifiedRouteRevision() { this->verifiedRouteRevision_ = nullptr;};
          inline int64_t getVerifiedRouteRevision() const { DARABONBA_PTR_GET_DEFAULT(verifiedRouteRevision_, 0L) };
          inline TestNetwork& setVerifiedRouteRevision(int64_t verifiedRouteRevision) { DARABONBA_PTR_SET_VALUE(verifiedRouteRevision_, verifiedRouteRevision) };


        protected:
          // 受影响的任务列表。
          shared_ptr<vector<TestNetwork::AffectedTasks>> affectedTasks_ {};
          // 模式。
          // 
          // This parameter is required.
          shared_ptr<string> mode_ {};
          // 探测目标列表。
          shared_ptr<vector<TestNetwork::ProbeTargets>> probeTargets_ {};
          // 就绪交换机 ID 列表。
          shared_ptr<vector<string>> readySwitchIds_ {};
          // 修订版本。
          // 
          // This parameter is required.
          shared_ptr<int64_t> revision_ {};
          // 路由错误。
          shared_ptr<string> routeError_ {};
          // 路由修订版本。
          shared_ptr<int64_t> routeRevision_ {};
          // 路由状态。
          // 
          // This parameter is required.
          shared_ptr<string> routeState_ {};
          // 安全分组 ID 列表。
          // 
          // This parameter is required.
          shared_ptr<vector<string>> securityGroupIds_ {};
          // 交换机列表。
          // 
          // This parameter is required.
          shared_ptr<vector<TestNetwork::Switches>> switches_ {};
          // 已验证路由修订版本。
          shared_ptr<int64_t> verifiedRouteRevision_ {};
        };

        virtual bool empty() const override { return this->customerVpcId_ == nullptr
        && this->customerVpcRegion_ == nullptr && this->description_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr && this->runtimeStatus_ == nullptr
        && this->testNetwork_ == nullptr && this->workspaceId_ == nullptr; };
        // customerVpcId Field Functions 
        bool hasCustomerVpcId() const { return this->customerVpcId_ != nullptr;};
        void deleteCustomerVpcId() { this->customerVpcId_ = nullptr;};
        inline string getCustomerVpcId() const { DARABONBA_PTR_GET_DEFAULT(customerVpcId_, "") };
        inline Items& setCustomerVpcId(string customerVpcId) { DARABONBA_PTR_SET_VALUE(customerVpcId_, customerVpcId) };


        // customerVpcRegion Field Functions 
        bool hasCustomerVpcRegion() const { return this->customerVpcRegion_ != nullptr;};
        void deleteCustomerVpcRegion() { this->customerVpcRegion_ = nullptr;};
        inline string getCustomerVpcRegion() const { DARABONBA_PTR_GET_DEFAULT(customerVpcRegion_, "") };
        inline Items& setCustomerVpcRegion(string customerVpcRegion) { DARABONBA_PTR_SET_VALUE(customerVpcRegion_, customerVpcRegion) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline Items& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // runtimeStatus Field Functions 
        bool hasRuntimeStatus() const { return this->runtimeStatus_ != nullptr;};
        void deleteRuntimeStatus() { this->runtimeStatus_ = nullptr;};
        inline string getRuntimeStatus() const { DARABONBA_PTR_GET_DEFAULT(runtimeStatus_, "") };
        inline Items& setRuntimeStatus(string runtimeStatus) { DARABONBA_PTR_SET_VALUE(runtimeStatus_, runtimeStatus) };


        // testNetwork Field Functions 
        bool hasTestNetwork() const { return this->testNetwork_ != nullptr;};
        void deleteTestNetwork() { this->testNetwork_ = nullptr;};
        inline const Items::TestNetwork & getTestNetwork() const { DARABONBA_PTR_GET_CONST(testNetwork_, Items::TestNetwork) };
        inline Items::TestNetwork getTestNetwork() { DARABONBA_PTR_GET(testNetwork_, Items::TestNetwork) };
        inline Items& setTestNetwork(const Items::TestNetwork & testNetwork) { DARABONBA_PTR_SET_VALUE(testNetwork_, testNetwork) };
        inline Items& setTestNetwork(Items::TestNetwork && testNetwork) { DARABONBA_PTR_SET_RVALUE(testNetwork_, testNetwork) };


        // workspaceId Field Functions 
        bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
        void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
        inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
        inline Items& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


      protected:
        // 客户VPC ID。
        shared_ptr<string> customerVpcId_ {};
        // 客户VPC地域。
        shared_ptr<string> customerVpcRegion_ {};
        // 对该条目内容或用途的说明。
        shared_ptr<string> description_ {};
        // 名称。
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // 地域 ID。
        // 
        // This parameter is required.
        shared_ptr<string> regionId_ {};
        // 工作空间运行环境的汇总状态。
        shared_ptr<string> runtimeStatus_ {};
        // 测试网络。
        shared_ptr<Items::TestNetwork> testNetwork_ {};
        // 工作空间的唯一标识，可用于查询该空间下的测试资源。
        // 
        // This parameter is required.
        shared_ptr<string> workspaceId_ {};
      };

      virtual bool empty() const override { return this->hasMore_ == nullptr
        && this->items_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    protected:
      // 是否还有下一页。为 true 时使用返回的 NextToken 继续查询。
      // 
      // This parameter is required.
      shared_ptr<bool> hasMore_ {};
      // 本页查询返回的记录列表。
      // 
      // This parameter is required.
      shared_ptr<vector<Data::Items>> items_ {};
      // 单页最多返回的记录数。
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // 分页令牌。继续查询时沿用上一页返回的值，并保持筛选条件一致。
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListWorkspacesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListWorkspacesResponseBody::Data) };
    inline ListWorkspacesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListWorkspacesResponseBody::Data) };
    inline ListWorkspacesResponseBody& setData(const ListWorkspacesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListWorkspacesResponseBody& setData(ListWorkspacesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListWorkspacesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<ListWorkspacesResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
