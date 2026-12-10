// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETWORKSPACERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETWORKSPACERESPONSEBODY_HPP_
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
  class GetWorkspaceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetWorkspaceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetWorkspaceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetWorkspaceResponseBody() = default ;
    GetWorkspaceResponseBody(const GetWorkspaceResponseBody &) = default ;
    GetWorkspaceResponseBody(GetWorkspaceResponseBody &&) = default ;
    GetWorkspaceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetWorkspaceResponseBody() = default ;
    GetWorkspaceResponseBody& operator=(const GetWorkspaceResponseBody &) = default ;
    GetWorkspaceResponseBody& operator=(GetWorkspaceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Capabilities, capabilities_);
        DARABONBA_PTR_TO_JSON(CustomerVpcId, customerVpcId_);
        DARABONBA_PTR_TO_JSON(CustomerVpcRegion, customerVpcRegion_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Limits, limits_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(PrivateNetworkSetup, privateNetworkSetup_);
        DARABONBA_PTR_TO_JSON(Provisioning, provisioning_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(RuntimeStatus, runtimeStatus_);
        DARABONBA_PTR_TO_JSON(TestNetwork, testNetwork_);
        DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Capabilities, capabilities_);
        DARABONBA_PTR_FROM_JSON(CustomerVpcId, customerVpcId_);
        DARABONBA_PTR_FROM_JSON(CustomerVpcRegion, customerVpcRegion_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Limits, limits_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(PrivateNetworkSetup, privateNetworkSetup_);
        DARABONBA_PTR_FROM_JSON(Provisioning, provisioning_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(RuntimeStatus, runtimeStatus_);
        DARABONBA_PTR_FROM_JSON(TestNetwork, testNetwork_);
        DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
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
          // 所引用资源的标识，须与引用类型匹配。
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
            // 
            // This parameter is required.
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
          // 地址。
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
        // 
        // This parameter is required.
        shared_ptr<vector<string>> readySwitchIds_ {};
        // 修订版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> revision_ {};
        // 路由错误。
        shared_ptr<string> routeError_ {};
        // 路由修订版本。
        // 
        // This parameter is required.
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
        // 
        // This parameter is required.
        shared_ptr<int64_t> verifiedRouteRevision_ {};
      };

      class Provisioning : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Provisioning& obj) { 
          DARABONBA_PTR_TO_JSON(Active, active_);
          DARABONBA_PTR_TO_JSON(Archived, archived_);
          DARABONBA_PTR_TO_JSON(Peering, peering_);
          DARABONBA_PTR_TO_JSON(Runtime, runtime_);
          DARABONBA_PTR_TO_JSON(Steps, steps_);
        };
        friend void from_json(const Darabonba::Json& j, Provisioning& obj) { 
          DARABONBA_PTR_FROM_JSON(Active, active_);
          DARABONBA_PTR_FROM_JSON(Archived, archived_);
          DARABONBA_PTR_FROM_JSON(Peering, peering_);
          DARABONBA_PTR_FROM_JSON(Runtime, runtime_);
          DARABONBA_PTR_FROM_JSON(Steps, steps_);
        };
        Provisioning() = default ;
        Provisioning(const Provisioning &) = default ;
        Provisioning(Provisioning &&) = default ;
        Provisioning(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Provisioning() = default ;
        Provisioning& operator=(const Provisioning &) = default ;
        Provisioning& operator=(Provisioning &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Steps : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Steps& obj) { 
            DARABONBA_PTR_TO_JSON(BlockedBy, blockedBy_);
            DARABONBA_PTR_TO_JSON(Detail, detail_);
            DARABONBA_PTR_TO_JSON(Issue, issue_);
            DARABONBA_PTR_TO_JSON(Items, items_);
            DARABONBA_PTR_TO_JSON(Kind, kind_);
            DARABONBA_PTR_TO_JSON(State, state_);
            DARABONBA_PTR_TO_JSON(Verifying, verifying_);
          };
          friend void from_json(const Darabonba::Json& j, Steps& obj) { 
            DARABONBA_PTR_FROM_JSON(BlockedBy, blockedBy_);
            DARABONBA_PTR_FROM_JSON(Detail, detail_);
            DARABONBA_PTR_FROM_JSON(Issue, issue_);
            DARABONBA_PTR_FROM_JSON(Items, items_);
            DARABONBA_PTR_FROM_JSON(Kind, kind_);
            DARABONBA_PTR_FROM_JSON(State, state_);
            DARABONBA_PTR_FROM_JSON(Verifying, verifying_);
          };
          Steps() = default ;
          Steps(const Steps &) = default ;
          Steps(Steps &&) = default ;
          Steps(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Steps() = default ;
          Steps& operator=(const Steps &) = default ;
          Steps& operator=(Steps &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Items : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Items& obj) { 
              DARABONBA_PTR_TO_JSON(Issue, issue_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(State, state_);
            };
            friend void from_json(const Darabonba::Json& j, Items& obj) { 
              DARABONBA_PTR_FROM_JSON(Issue, issue_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(State, state_);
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
            class Issue : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Issue& obj) { 
                DARABONBA_PTR_TO_JSON(Action, action_);
                DARABONBA_PTR_TO_JSON(Code, code_);
                DARABONBA_PTR_TO_JSON(Conflicts, conflicts_);
                DARABONBA_PTR_TO_JSON(DiagnosticId, diagnosticId_);
                DARABONBA_PTR_TO_JSON(FailedAt, failedAt_);
                DARABONBA_PTR_TO_JSON(Item, item_);
                DARABONBA_PTR_TO_JSON(RequiredPrefix, requiredPrefix_);
              };
              friend void from_json(const Darabonba::Json& j, Issue& obj) { 
                DARABONBA_PTR_FROM_JSON(Action, action_);
                DARABONBA_PTR_FROM_JSON(Code, code_);
                DARABONBA_PTR_FROM_JSON(Conflicts, conflicts_);
                DARABONBA_PTR_FROM_JSON(DiagnosticId, diagnosticId_);
                DARABONBA_PTR_FROM_JSON(FailedAt, failedAt_);
                DARABONBA_PTR_FROM_JSON(Item, item_);
                DARABONBA_PTR_FROM_JSON(RequiredPrefix, requiredPrefix_);
              };
              Issue() = default ;
              Issue(const Issue &) = default ;
              Issue(Issue &&) = default ;
              Issue(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Issue() = default ;
              Issue& operator=(const Issue &) = default ;
              Issue& operator=(Issue &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Conflicts : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Conflicts& obj) { 
                  DARABONBA_PTR_TO_JSON(Cidr, cidr_);
                  DARABONBA_PTR_TO_JSON(Source, source_);
                  DARABONBA_PTR_TO_JSON(TableId, tableId_);
                };
                friend void from_json(const Darabonba::Json& j, Conflicts& obj) { 
                  DARABONBA_PTR_FROM_JSON(Cidr, cidr_);
                  DARABONBA_PTR_FROM_JSON(Source, source_);
                  DARABONBA_PTR_FROM_JSON(TableId, tableId_);
                };
                Conflicts() = default ;
                Conflicts(const Conflicts &) = default ;
                Conflicts(Conflicts &&) = default ;
                Conflicts(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Conflicts() = default ;
                Conflicts& operator=(const Conflicts &) = default ;
                Conflicts& operator=(Conflicts &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->cidr_ == nullptr
        && this->source_ == nullptr && this->tableId_ == nullptr; };
                // cidr Field Functions 
                bool hasCidr() const { return this->cidr_ != nullptr;};
                void deleteCidr() { this->cidr_ = nullptr;};
                inline string getCidr() const { DARABONBA_PTR_GET_DEFAULT(cidr_, "") };
                inline Conflicts& setCidr(string cidr) { DARABONBA_PTR_SET_VALUE(cidr_, cidr) };


                // source Field Functions 
                bool hasSource() const { return this->source_ != nullptr;};
                void deleteSource() { this->source_ = nullptr;};
                inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
                inline Conflicts& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


                // tableId Field Functions 
                bool hasTableId() const { return this->tableId_ != nullptr;};
                void deleteTableId() { this->tableId_ = nullptr;};
                inline string getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, "") };
                inline Conflicts& setTableId(string tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


              protected:
                // 发生重叠的 IPv4 网段。
                // 
                // This parameter is required.
                shared_ptr<string> cidr_ {};
                // 冲突网段的来源：VPC、路由或已占用的地址段。
                // 
                // This parameter is required.
                shared_ptr<string> source_ {};
                // 产生该路由的路由表 ID。
                shared_ptr<string> tableId_ {};
              };

              virtual bool empty() const override { return this->action_ == nullptr
        && this->code_ == nullptr && this->conflicts_ == nullptr && this->diagnosticId_ == nullptr && this->failedAt_ == nullptr && this->item_ == nullptr
        && this->requiredPrefix_ == nullptr; };
              // action Field Functions 
              bool hasAction() const { return this->action_ != nullptr;};
              void deleteAction() { this->action_ = nullptr;};
              inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
              inline Issue& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


              // code Field Functions 
              bool hasCode() const { return this->code_ != nullptr;};
              void deleteCode() { this->code_ = nullptr;};
              inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
              inline Issue& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


              // conflicts Field Functions 
              bool hasConflicts() const { return this->conflicts_ != nullptr;};
              void deleteConflicts() { this->conflicts_ = nullptr;};
              inline const vector<Issue::Conflicts> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<Issue::Conflicts>) };
              inline vector<Issue::Conflicts> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<Issue::Conflicts>) };
              inline Issue& setConflicts(const vector<Issue::Conflicts> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
              inline Issue& setConflicts(vector<Issue::Conflicts> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


              // diagnosticId Field Functions 
              bool hasDiagnosticId() const { return this->diagnosticId_ != nullptr;};
              void deleteDiagnosticId() { this->diagnosticId_ = nullptr;};
              inline string getDiagnosticId() const { DARABONBA_PTR_GET_DEFAULT(diagnosticId_, "") };
              inline Issue& setDiagnosticId(string diagnosticId) { DARABONBA_PTR_SET_VALUE(diagnosticId_, diagnosticId) };


              // failedAt Field Functions 
              bool hasFailedAt() const { return this->failedAt_ != nullptr;};
              void deleteFailedAt() { this->failedAt_ = nullptr;};
              inline string getFailedAt() const { DARABONBA_PTR_GET_DEFAULT(failedAt_, "") };
              inline Issue& setFailedAt(string failedAt) { DARABONBA_PTR_SET_VALUE(failedAt_, failedAt) };


              // item Field Functions 
              bool hasItem() const { return this->item_ != nullptr;};
              void deleteItem() { this->item_ = nullptr;};
              inline string getItem() const { DARABONBA_PTR_GET_DEFAULT(item_, "") };
              inline Issue& setItem(string item) { DARABONBA_PTR_SET_VALUE(item_, item) };


              // requiredPrefix Field Functions 
              bool hasRequiredPrefix() const { return this->requiredPrefix_ != nullptr;};
              void deleteRequiredPrefix() { this->requiredPrefix_ = nullptr;};
              inline int64_t getRequiredPrefix() const { DARABONBA_PTR_GET_DEFAULT(requiredPrefix_, 0L) };
              inline Issue& setRequiredPrefix(int64_t requiredPrefix) { DARABONBA_PTR_SET_VALUE(requiredPrefix_, requiredPrefix) };


            protected:
              // 发生错误时执行的操作。
              shared_ptr<string> action_ {};
              // 本次操作的诊断错误码。
              // 
              // This parameter is required.
              shared_ptr<string> code_ {};
              // 与候选网段重叠的地址段及其来源。
              shared_ptr<vector<Issue::Conflicts>> conflicts_ {};
              // 用于查询本次故障的诊断编号。
              // 
              // This parameter is required.
              shared_ptr<string> diagnosticId_ {};
              // 操作失败的时间。
              shared_ptr<string> failedAt_ {};
              // 发生错误的操作子项标识。
              shared_ptr<string> item_ {};
              // 分配中转网段所需的 IPv4 CIDR 前缀长度。
              shared_ptr<int64_t> requiredPrefix_ {};
            };

            virtual bool empty() const override { return this->issue_ == nullptr
        && this->name_ == nullptr && this->state_ == nullptr; };
            // issue Field Functions 
            bool hasIssue() const { return this->issue_ != nullptr;};
            void deleteIssue() { this->issue_ = nullptr;};
            inline const Items::Issue & getIssue() const { DARABONBA_PTR_GET_CONST(issue_, Items::Issue) };
            inline Items::Issue getIssue() { DARABONBA_PTR_GET(issue_, Items::Issue) };
            inline Items& setIssue(const Items::Issue & issue) { DARABONBA_PTR_SET_VALUE(issue_, issue) };
            inline Items& setIssue(Items::Issue && issue) { DARABONBA_PTR_SET_RVALUE(issue_, issue) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // state Field Functions 
            bool hasState() const { return this->state_ != nullptr;};
            void deleteState() { this->state_ = nullptr;};
            inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
            inline Items& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


          protected:
            // 步骤或子项失败时的诊断信息。
            shared_ptr<Items::Issue> issue_ {};
            // 执行子项的名称。
            // 
            // This parameter is required.
            shared_ptr<string> name_ {};
            // 当前步骤或子项的状态。
            // 
            // This parameter is required.
            shared_ptr<string> state_ {};
          };

          class Issue : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Issue& obj) { 
              DARABONBA_PTR_TO_JSON(Action, action_);
              DARABONBA_PTR_TO_JSON(Code, code_);
              DARABONBA_PTR_TO_JSON(Conflicts, conflicts_);
              DARABONBA_PTR_TO_JSON(DiagnosticId, diagnosticId_);
              DARABONBA_PTR_TO_JSON(FailedAt, failedAt_);
              DARABONBA_PTR_TO_JSON(Item, item_);
              DARABONBA_PTR_TO_JSON(RequiredPrefix, requiredPrefix_);
            };
            friend void from_json(const Darabonba::Json& j, Issue& obj) { 
              DARABONBA_PTR_FROM_JSON(Action, action_);
              DARABONBA_PTR_FROM_JSON(Code, code_);
              DARABONBA_PTR_FROM_JSON(Conflicts, conflicts_);
              DARABONBA_PTR_FROM_JSON(DiagnosticId, diagnosticId_);
              DARABONBA_PTR_FROM_JSON(FailedAt, failedAt_);
              DARABONBA_PTR_FROM_JSON(Item, item_);
              DARABONBA_PTR_FROM_JSON(RequiredPrefix, requiredPrefix_);
            };
            Issue() = default ;
            Issue(const Issue &) = default ;
            Issue(Issue &&) = default ;
            Issue(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Issue() = default ;
            Issue& operator=(const Issue &) = default ;
            Issue& operator=(Issue &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Conflicts : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Conflicts& obj) { 
                DARABONBA_PTR_TO_JSON(Cidr, cidr_);
                DARABONBA_PTR_TO_JSON(Source, source_);
                DARABONBA_PTR_TO_JSON(TableId, tableId_);
              };
              friend void from_json(const Darabonba::Json& j, Conflicts& obj) { 
                DARABONBA_PTR_FROM_JSON(Cidr, cidr_);
                DARABONBA_PTR_FROM_JSON(Source, source_);
                DARABONBA_PTR_FROM_JSON(TableId, tableId_);
              };
              Conflicts() = default ;
              Conflicts(const Conflicts &) = default ;
              Conflicts(Conflicts &&) = default ;
              Conflicts(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Conflicts() = default ;
              Conflicts& operator=(const Conflicts &) = default ;
              Conflicts& operator=(Conflicts &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->cidr_ == nullptr
        && this->source_ == nullptr && this->tableId_ == nullptr; };
              // cidr Field Functions 
              bool hasCidr() const { return this->cidr_ != nullptr;};
              void deleteCidr() { this->cidr_ = nullptr;};
              inline string getCidr() const { DARABONBA_PTR_GET_DEFAULT(cidr_, "") };
              inline Conflicts& setCidr(string cidr) { DARABONBA_PTR_SET_VALUE(cidr_, cidr) };


              // source Field Functions 
              bool hasSource() const { return this->source_ != nullptr;};
              void deleteSource() { this->source_ = nullptr;};
              inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
              inline Conflicts& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


              // tableId Field Functions 
              bool hasTableId() const { return this->tableId_ != nullptr;};
              void deleteTableId() { this->tableId_ = nullptr;};
              inline string getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, "") };
              inline Conflicts& setTableId(string tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


            protected:
              // 发生重叠的 IPv4 网段。
              // 
              // This parameter is required.
              shared_ptr<string> cidr_ {};
              // 冲突网段的来源：VPC、路由或已占用的地址段。
              // 
              // This parameter is required.
              shared_ptr<string> source_ {};
              // 产生该路由的路由表 ID。
              shared_ptr<string> tableId_ {};
            };

            virtual bool empty() const override { return this->action_ == nullptr
        && this->code_ == nullptr && this->conflicts_ == nullptr && this->diagnosticId_ == nullptr && this->failedAt_ == nullptr && this->item_ == nullptr
        && this->requiredPrefix_ == nullptr; };
            // action Field Functions 
            bool hasAction() const { return this->action_ != nullptr;};
            void deleteAction() { this->action_ = nullptr;};
            inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
            inline Issue& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


            // code Field Functions 
            bool hasCode() const { return this->code_ != nullptr;};
            void deleteCode() { this->code_ = nullptr;};
            inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
            inline Issue& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


            // conflicts Field Functions 
            bool hasConflicts() const { return this->conflicts_ != nullptr;};
            void deleteConflicts() { this->conflicts_ = nullptr;};
            inline const vector<Issue::Conflicts> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<Issue::Conflicts>) };
            inline vector<Issue::Conflicts> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<Issue::Conflicts>) };
            inline Issue& setConflicts(const vector<Issue::Conflicts> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
            inline Issue& setConflicts(vector<Issue::Conflicts> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


            // diagnosticId Field Functions 
            bool hasDiagnosticId() const { return this->diagnosticId_ != nullptr;};
            void deleteDiagnosticId() { this->diagnosticId_ = nullptr;};
            inline string getDiagnosticId() const { DARABONBA_PTR_GET_DEFAULT(diagnosticId_, "") };
            inline Issue& setDiagnosticId(string diagnosticId) { DARABONBA_PTR_SET_VALUE(diagnosticId_, diagnosticId) };


            // failedAt Field Functions 
            bool hasFailedAt() const { return this->failedAt_ != nullptr;};
            void deleteFailedAt() { this->failedAt_ = nullptr;};
            inline string getFailedAt() const { DARABONBA_PTR_GET_DEFAULT(failedAt_, "") };
            inline Issue& setFailedAt(string failedAt) { DARABONBA_PTR_SET_VALUE(failedAt_, failedAt) };


            // item Field Functions 
            bool hasItem() const { return this->item_ != nullptr;};
            void deleteItem() { this->item_ = nullptr;};
            inline string getItem() const { DARABONBA_PTR_GET_DEFAULT(item_, "") };
            inline Issue& setItem(string item) { DARABONBA_PTR_SET_VALUE(item_, item) };


            // requiredPrefix Field Functions 
            bool hasRequiredPrefix() const { return this->requiredPrefix_ != nullptr;};
            void deleteRequiredPrefix() { this->requiredPrefix_ = nullptr;};
            inline int64_t getRequiredPrefix() const { DARABONBA_PTR_GET_DEFAULT(requiredPrefix_, 0L) };
            inline Issue& setRequiredPrefix(int64_t requiredPrefix) { DARABONBA_PTR_SET_VALUE(requiredPrefix_, requiredPrefix) };


          protected:
            // 发生错误时执行的操作。
            shared_ptr<string> action_ {};
            // 本次操作的诊断错误码。
            // 
            // This parameter is required.
            shared_ptr<string> code_ {};
            // 与候选网段重叠的地址段及其来源。
            shared_ptr<vector<Issue::Conflicts>> conflicts_ {};
            // 用于查询本次故障的诊断编号。
            // 
            // This parameter is required.
            shared_ptr<string> diagnosticId_ {};
            // 操作失败的时间。
            shared_ptr<string> failedAt_ {};
            // 发生错误的操作子项标识。
            shared_ptr<string> item_ {};
            // 分配中转网段所需的 IPv4 CIDR 前缀长度。
            shared_ptr<int64_t> requiredPrefix_ {};
          };

          virtual bool empty() const override { return this->blockedBy_ == nullptr
        && this->detail_ == nullptr && this->issue_ == nullptr && this->items_ == nullptr && this->kind_ == nullptr && this->state_ == nullptr
        && this->verifying_ == nullptr; };
          // blockedBy Field Functions 
          bool hasBlockedBy() const { return this->blockedBy_ != nullptr;};
          void deleteBlockedBy() { this->blockedBy_ = nullptr;};
          inline string getBlockedBy() const { DARABONBA_PTR_GET_DEFAULT(blockedBy_, "") };
          inline Steps& setBlockedBy(string blockedBy) { DARABONBA_PTR_SET_VALUE(blockedBy_, blockedBy) };


          // detail Field Functions 
          bool hasDetail() const { return this->detail_ != nullptr;};
          void deleteDetail() { this->detail_ = nullptr;};
          inline string getDetail() const { DARABONBA_PTR_GET_DEFAULT(detail_, "") };
          inline Steps& setDetail(string detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };


          // issue Field Functions 
          bool hasIssue() const { return this->issue_ != nullptr;};
          void deleteIssue() { this->issue_ = nullptr;};
          inline const Steps::Issue & getIssue() const { DARABONBA_PTR_GET_CONST(issue_, Steps::Issue) };
          inline Steps::Issue getIssue() { DARABONBA_PTR_GET(issue_, Steps::Issue) };
          inline Steps& setIssue(const Steps::Issue & issue) { DARABONBA_PTR_SET_VALUE(issue_, issue) };
          inline Steps& setIssue(Steps::Issue && issue) { DARABONBA_PTR_SET_RVALUE(issue_, issue) };


          // items Field Functions 
          bool hasItems() const { return this->items_ != nullptr;};
          void deleteItems() { this->items_ = nullptr;};
          inline const vector<Steps::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Steps::Items>) };
          inline vector<Steps::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Steps::Items>) };
          inline Steps& setItems(const vector<Steps::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
          inline Steps& setItems(vector<Steps::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


          // kind Field Functions 
          bool hasKind() const { return this->kind_ != nullptr;};
          void deleteKind() { this->kind_ = nullptr;};
          inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
          inline Steps& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


          // state Field Functions 
          bool hasState() const { return this->state_ != nullptr;};
          void deleteState() { this->state_ = nullptr;};
          inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
          inline Steps& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


          // verifying Field Functions 
          bool hasVerifying() const { return this->verifying_ != nullptr;};
          void deleteVerifying() { this->verifying_ = nullptr;};
          inline bool getVerifying() const { DARABONBA_PTR_GET_DEFAULT(verifying_, false) };
          inline Steps& setVerifying(bool verifying) { DARABONBA_PTR_SET_VALUE(verifying_, verifying) };


        protected:
          // 阻塞当前步骤的前置步骤标识。
          shared_ptr<string> blockedBy_ {};
          // 补充说明当前进度的状态码。
          shared_ptr<string> detail_ {};
          // 步骤或子项失败时的诊断信息。
          shared_ptr<Steps::Issue> issue_ {};
          // 该步骤下各个子项的执行进度。
          shared_ptr<vector<Steps::Items>> items_ {};
          // 准备步骤的标识。
          // 
          // This parameter is required.
          shared_ptr<string> kind_ {};
          // 当前步骤或子项的状态。
          // 
          // This parameter is required.
          shared_ptr<string> state_ {};
          // ATS 是否正在核验该步骤的云端状态。
          shared_ptr<bool> verifying_ {};
        };

        class Runtime : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Runtime& obj) { 
            DARABONBA_PTR_TO_JSON(CanPrepare, canPrepare_);
            DARABONBA_PTR_TO_JSON(ConfirmedAt, confirmedAt_);
            DARABONBA_PTR_TO_JSON(DiagnosticId, diagnosticId_);
            DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
            DARABONBA_PTR_TO_JSON(FailedOperationId, failedOperationId_);
            DARABONBA_PTR_TO_JSON(Generation, generation_);
            DARABONBA_PTR_TO_JSON(LastStatus, lastStatus_);
            DARABONBA_PTR_TO_JSON(PublicEgressIp, publicEgressIp_);
            DARABONBA_PTR_TO_JSON(State, state_);
          };
          friend void from_json(const Darabonba::Json& j, Runtime& obj) { 
            DARABONBA_PTR_FROM_JSON(CanPrepare, canPrepare_);
            DARABONBA_PTR_FROM_JSON(ConfirmedAt, confirmedAt_);
            DARABONBA_PTR_FROM_JSON(DiagnosticId, diagnosticId_);
            DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
            DARABONBA_PTR_FROM_JSON(FailedOperationId, failedOperationId_);
            DARABONBA_PTR_FROM_JSON(Generation, generation_);
            DARABONBA_PTR_FROM_JSON(LastStatus, lastStatus_);
            DARABONBA_PTR_FROM_JSON(PublicEgressIp, publicEgressIp_);
            DARABONBA_PTR_FROM_JSON(State, state_);
          };
          Runtime() = default ;
          Runtime(const Runtime &) = default ;
          Runtime(Runtime &&) = default ;
          Runtime(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Runtime() = default ;
          Runtime& operator=(const Runtime &) = default ;
          Runtime& operator=(Runtime &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->canPrepare_ == nullptr
        && this->confirmedAt_ == nullptr && this->diagnosticId_ == nullptr && this->errorCode_ == nullptr && this->failedOperationId_ == nullptr && this->generation_ == nullptr
        && this->lastStatus_ == nullptr && this->publicEgressIp_ == nullptr && this->state_ == nullptr; };
          // canPrepare Field Functions 
          bool hasCanPrepare() const { return this->canPrepare_ != nullptr;};
          void deleteCanPrepare() { this->canPrepare_ = nullptr;};
          inline bool getCanPrepare() const { DARABONBA_PTR_GET_DEFAULT(canPrepare_, false) };
          inline Runtime& setCanPrepare(bool canPrepare) { DARABONBA_PTR_SET_VALUE(canPrepare_, canPrepare) };


          // confirmedAt Field Functions 
          bool hasConfirmedAt() const { return this->confirmedAt_ != nullptr;};
          void deleteConfirmedAt() { this->confirmedAt_ = nullptr;};
          inline string getConfirmedAt() const { DARABONBA_PTR_GET_DEFAULT(confirmedAt_, "") };
          inline Runtime& setConfirmedAt(string confirmedAt) { DARABONBA_PTR_SET_VALUE(confirmedAt_, confirmedAt) };


          // diagnosticId Field Functions 
          bool hasDiagnosticId() const { return this->diagnosticId_ != nullptr;};
          void deleteDiagnosticId() { this->diagnosticId_ = nullptr;};
          inline string getDiagnosticId() const { DARABONBA_PTR_GET_DEFAULT(diagnosticId_, "") };
          inline Runtime& setDiagnosticId(string diagnosticId) { DARABONBA_PTR_SET_VALUE(diagnosticId_, diagnosticId) };


          // errorCode Field Functions 
          bool hasErrorCode() const { return this->errorCode_ != nullptr;};
          void deleteErrorCode() { this->errorCode_ = nullptr;};
          inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
          inline Runtime& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


          // failedOperationId Field Functions 
          bool hasFailedOperationId() const { return this->failedOperationId_ != nullptr;};
          void deleteFailedOperationId() { this->failedOperationId_ = nullptr;};
          inline string getFailedOperationId() const { DARABONBA_PTR_GET_DEFAULT(failedOperationId_, "") };
          inline Runtime& setFailedOperationId(string failedOperationId) { DARABONBA_PTR_SET_VALUE(failedOperationId_, failedOperationId) };


          // generation Field Functions 
          bool hasGeneration() const { return this->generation_ != nullptr;};
          void deleteGeneration() { this->generation_ = nullptr;};
          inline int64_t getGeneration() const { DARABONBA_PTR_GET_DEFAULT(generation_, 0L) };
          inline Runtime& setGeneration(int64_t generation) { DARABONBA_PTR_SET_VALUE(generation_, generation) };


          // lastStatus Field Functions 
          bool hasLastStatus() const { return this->lastStatus_ != nullptr;};
          void deleteLastStatus() { this->lastStatus_ = nullptr;};
          inline string getLastStatus() const { DARABONBA_PTR_GET_DEFAULT(lastStatus_, "") };
          inline Runtime& setLastStatus(string lastStatus) { DARABONBA_PTR_SET_VALUE(lastStatus_, lastStatus) };


          // publicEgressIp Field Functions 
          bool hasPublicEgressIp() const { return this->publicEgressIp_ != nullptr;};
          void deletePublicEgressIp() { this->publicEgressIp_ = nullptr;};
          inline string getPublicEgressIp() const { DARABONBA_PTR_GET_DEFAULT(publicEgressIp_, "") };
          inline Runtime& setPublicEgressIp(string publicEgressIp) { DARABONBA_PTR_SET_VALUE(publicEgressIp_, publicEgressIp) };


          // state Field Functions 
          bool hasState() const { return this->state_ != nullptr;};
          void deleteState() { this->state_ = nullptr;};
          inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
          inline Runtime& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


        protected:
          // 当前是否允许重新准备运行环境。
          shared_ptr<bool> canPrepare_ {};
          // 最后一次确认云端运行环境状态的时间。
          shared_ptr<string> confirmedAt_ {};
          // 用于查询本次故障的诊断编号。
          shared_ptr<string> diagnosticId_ {};
          // 运行环境操作的错误码。
          shared_ptr<string> errorCode_ {};
          // 失败的运行环境操作 ID。
          shared_ptr<string> failedOperationId_ {};
          // 运行环境的代次。
          shared_ptr<int64_t> generation_ {};
          // 最近一次记录的云端状态。
          shared_ptr<string> lastStatus_ {};
          // 当前公网工作空间的沙箱公网出口 IPv4，可用于配置被测服务的访问白名单。仅在当前运行环境的地址可核验时返回，重建后需核对地址。
          shared_ptr<string> publicEgressIp_ {};
          // 当前步骤或子项的状态。
          // 
          // This parameter is required.
          shared_ptr<string> state_ {};
        };

        class Peering : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Peering& obj) { 
            DARABONBA_PTR_TO_JSON(BlockedBy, blockedBy_);
            DARABONBA_PTR_TO_JSON(Detail, detail_);
            DARABONBA_PTR_TO_JSON(Issue, issue_);
            DARABONBA_PTR_TO_JSON(Items, items_);
            DARABONBA_PTR_TO_JSON(Kind, kind_);
            DARABONBA_PTR_TO_JSON(State, state_);
            DARABONBA_PTR_TO_JSON(Verifying, verifying_);
          };
          friend void from_json(const Darabonba::Json& j, Peering& obj) { 
            DARABONBA_PTR_FROM_JSON(BlockedBy, blockedBy_);
            DARABONBA_PTR_FROM_JSON(Detail, detail_);
            DARABONBA_PTR_FROM_JSON(Issue, issue_);
            DARABONBA_PTR_FROM_JSON(Items, items_);
            DARABONBA_PTR_FROM_JSON(Kind, kind_);
            DARABONBA_PTR_FROM_JSON(State, state_);
            DARABONBA_PTR_FROM_JSON(Verifying, verifying_);
          };
          Peering() = default ;
          Peering(const Peering &) = default ;
          Peering(Peering &&) = default ;
          Peering(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Peering() = default ;
          Peering& operator=(const Peering &) = default ;
          Peering& operator=(Peering &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Items : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Items& obj) { 
              DARABONBA_PTR_TO_JSON(Issue, issue_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(State, state_);
            };
            friend void from_json(const Darabonba::Json& j, Items& obj) { 
              DARABONBA_PTR_FROM_JSON(Issue, issue_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(State, state_);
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
            class Issue : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Issue& obj) { 
                DARABONBA_PTR_TO_JSON(Action, action_);
                DARABONBA_PTR_TO_JSON(Code, code_);
                DARABONBA_PTR_TO_JSON(Conflicts, conflicts_);
                DARABONBA_PTR_TO_JSON(DiagnosticId, diagnosticId_);
                DARABONBA_PTR_TO_JSON(FailedAt, failedAt_);
                DARABONBA_PTR_TO_JSON(Item, item_);
                DARABONBA_PTR_TO_JSON(RequiredPrefix, requiredPrefix_);
              };
              friend void from_json(const Darabonba::Json& j, Issue& obj) { 
                DARABONBA_PTR_FROM_JSON(Action, action_);
                DARABONBA_PTR_FROM_JSON(Code, code_);
                DARABONBA_PTR_FROM_JSON(Conflicts, conflicts_);
                DARABONBA_PTR_FROM_JSON(DiagnosticId, diagnosticId_);
                DARABONBA_PTR_FROM_JSON(FailedAt, failedAt_);
                DARABONBA_PTR_FROM_JSON(Item, item_);
                DARABONBA_PTR_FROM_JSON(RequiredPrefix, requiredPrefix_);
              };
              Issue() = default ;
              Issue(const Issue &) = default ;
              Issue(Issue &&) = default ;
              Issue(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Issue() = default ;
              Issue& operator=(const Issue &) = default ;
              Issue& operator=(Issue &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Conflicts : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Conflicts& obj) { 
                  DARABONBA_PTR_TO_JSON(Cidr, cidr_);
                  DARABONBA_PTR_TO_JSON(Source, source_);
                  DARABONBA_PTR_TO_JSON(TableId, tableId_);
                };
                friend void from_json(const Darabonba::Json& j, Conflicts& obj) { 
                  DARABONBA_PTR_FROM_JSON(Cidr, cidr_);
                  DARABONBA_PTR_FROM_JSON(Source, source_);
                  DARABONBA_PTR_FROM_JSON(TableId, tableId_);
                };
                Conflicts() = default ;
                Conflicts(const Conflicts &) = default ;
                Conflicts(Conflicts &&) = default ;
                Conflicts(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Conflicts() = default ;
                Conflicts& operator=(const Conflicts &) = default ;
                Conflicts& operator=(Conflicts &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->cidr_ == nullptr
        && this->source_ == nullptr && this->tableId_ == nullptr; };
                // cidr Field Functions 
                bool hasCidr() const { return this->cidr_ != nullptr;};
                void deleteCidr() { this->cidr_ = nullptr;};
                inline string getCidr() const { DARABONBA_PTR_GET_DEFAULT(cidr_, "") };
                inline Conflicts& setCidr(string cidr) { DARABONBA_PTR_SET_VALUE(cidr_, cidr) };


                // source Field Functions 
                bool hasSource() const { return this->source_ != nullptr;};
                void deleteSource() { this->source_ = nullptr;};
                inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
                inline Conflicts& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


                // tableId Field Functions 
                bool hasTableId() const { return this->tableId_ != nullptr;};
                void deleteTableId() { this->tableId_ = nullptr;};
                inline string getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, "") };
                inline Conflicts& setTableId(string tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


              protected:
                // 发生重叠的 IPv4 网段。
                // 
                // This parameter is required.
                shared_ptr<string> cidr_ {};
                // 冲突网段的来源：VPC、路由或已占用的地址段。
                // 
                // This parameter is required.
                shared_ptr<string> source_ {};
                // 产生该路由的路由表 ID。
                shared_ptr<string> tableId_ {};
              };

              virtual bool empty() const override { return this->action_ == nullptr
        && this->code_ == nullptr && this->conflicts_ == nullptr && this->diagnosticId_ == nullptr && this->failedAt_ == nullptr && this->item_ == nullptr
        && this->requiredPrefix_ == nullptr; };
              // action Field Functions 
              bool hasAction() const { return this->action_ != nullptr;};
              void deleteAction() { this->action_ = nullptr;};
              inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
              inline Issue& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


              // code Field Functions 
              bool hasCode() const { return this->code_ != nullptr;};
              void deleteCode() { this->code_ = nullptr;};
              inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
              inline Issue& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


              // conflicts Field Functions 
              bool hasConflicts() const { return this->conflicts_ != nullptr;};
              void deleteConflicts() { this->conflicts_ = nullptr;};
              inline const vector<Issue::Conflicts> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<Issue::Conflicts>) };
              inline vector<Issue::Conflicts> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<Issue::Conflicts>) };
              inline Issue& setConflicts(const vector<Issue::Conflicts> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
              inline Issue& setConflicts(vector<Issue::Conflicts> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


              // diagnosticId Field Functions 
              bool hasDiagnosticId() const { return this->diagnosticId_ != nullptr;};
              void deleteDiagnosticId() { this->diagnosticId_ = nullptr;};
              inline string getDiagnosticId() const { DARABONBA_PTR_GET_DEFAULT(diagnosticId_, "") };
              inline Issue& setDiagnosticId(string diagnosticId) { DARABONBA_PTR_SET_VALUE(diagnosticId_, diagnosticId) };


              // failedAt Field Functions 
              bool hasFailedAt() const { return this->failedAt_ != nullptr;};
              void deleteFailedAt() { this->failedAt_ = nullptr;};
              inline string getFailedAt() const { DARABONBA_PTR_GET_DEFAULT(failedAt_, "") };
              inline Issue& setFailedAt(string failedAt) { DARABONBA_PTR_SET_VALUE(failedAt_, failedAt) };


              // item Field Functions 
              bool hasItem() const { return this->item_ != nullptr;};
              void deleteItem() { this->item_ = nullptr;};
              inline string getItem() const { DARABONBA_PTR_GET_DEFAULT(item_, "") };
              inline Issue& setItem(string item) { DARABONBA_PTR_SET_VALUE(item_, item) };


              // requiredPrefix Field Functions 
              bool hasRequiredPrefix() const { return this->requiredPrefix_ != nullptr;};
              void deleteRequiredPrefix() { this->requiredPrefix_ = nullptr;};
              inline int64_t getRequiredPrefix() const { DARABONBA_PTR_GET_DEFAULT(requiredPrefix_, 0L) };
              inline Issue& setRequiredPrefix(int64_t requiredPrefix) { DARABONBA_PTR_SET_VALUE(requiredPrefix_, requiredPrefix) };


            protected:
              // 发生错误时执行的操作。
              shared_ptr<string> action_ {};
              // 本次操作的诊断错误码。
              // 
              // This parameter is required.
              shared_ptr<string> code_ {};
              // 与候选网段重叠的地址段及其来源。
              shared_ptr<vector<Issue::Conflicts>> conflicts_ {};
              // 用于查询本次故障的诊断编号。
              // 
              // This parameter is required.
              shared_ptr<string> diagnosticId_ {};
              // 操作失败的时间。
              shared_ptr<string> failedAt_ {};
              // 发生错误的操作子项标识。
              shared_ptr<string> item_ {};
              // 分配中转网段所需的 IPv4 CIDR 前缀长度。
              shared_ptr<int64_t> requiredPrefix_ {};
            };

            virtual bool empty() const override { return this->issue_ == nullptr
        && this->name_ == nullptr && this->state_ == nullptr; };
            // issue Field Functions 
            bool hasIssue() const { return this->issue_ != nullptr;};
            void deleteIssue() { this->issue_ = nullptr;};
            inline const Items::Issue & getIssue() const { DARABONBA_PTR_GET_CONST(issue_, Items::Issue) };
            inline Items::Issue getIssue() { DARABONBA_PTR_GET(issue_, Items::Issue) };
            inline Items& setIssue(const Items::Issue & issue) { DARABONBA_PTR_SET_VALUE(issue_, issue) };
            inline Items& setIssue(Items::Issue && issue) { DARABONBA_PTR_SET_RVALUE(issue_, issue) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // state Field Functions 
            bool hasState() const { return this->state_ != nullptr;};
            void deleteState() { this->state_ = nullptr;};
            inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
            inline Items& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


          protected:
            // 步骤或子项失败时的诊断信息。
            shared_ptr<Items::Issue> issue_ {};
            // 执行子项的名称。
            // 
            // This parameter is required.
            shared_ptr<string> name_ {};
            // 当前步骤或子项的状态。
            // 
            // This parameter is required.
            shared_ptr<string> state_ {};
          };

          class Issue : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Issue& obj) { 
              DARABONBA_PTR_TO_JSON(Action, action_);
              DARABONBA_PTR_TO_JSON(Code, code_);
              DARABONBA_PTR_TO_JSON(Conflicts, conflicts_);
              DARABONBA_PTR_TO_JSON(DiagnosticId, diagnosticId_);
              DARABONBA_PTR_TO_JSON(FailedAt, failedAt_);
              DARABONBA_PTR_TO_JSON(Item, item_);
              DARABONBA_PTR_TO_JSON(RequiredPrefix, requiredPrefix_);
            };
            friend void from_json(const Darabonba::Json& j, Issue& obj) { 
              DARABONBA_PTR_FROM_JSON(Action, action_);
              DARABONBA_PTR_FROM_JSON(Code, code_);
              DARABONBA_PTR_FROM_JSON(Conflicts, conflicts_);
              DARABONBA_PTR_FROM_JSON(DiagnosticId, diagnosticId_);
              DARABONBA_PTR_FROM_JSON(FailedAt, failedAt_);
              DARABONBA_PTR_FROM_JSON(Item, item_);
              DARABONBA_PTR_FROM_JSON(RequiredPrefix, requiredPrefix_);
            };
            Issue() = default ;
            Issue(const Issue &) = default ;
            Issue(Issue &&) = default ;
            Issue(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Issue() = default ;
            Issue& operator=(const Issue &) = default ;
            Issue& operator=(Issue &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Conflicts : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Conflicts& obj) { 
                DARABONBA_PTR_TO_JSON(Cidr, cidr_);
                DARABONBA_PTR_TO_JSON(Source, source_);
                DARABONBA_PTR_TO_JSON(TableId, tableId_);
              };
              friend void from_json(const Darabonba::Json& j, Conflicts& obj) { 
                DARABONBA_PTR_FROM_JSON(Cidr, cidr_);
                DARABONBA_PTR_FROM_JSON(Source, source_);
                DARABONBA_PTR_FROM_JSON(TableId, tableId_);
              };
              Conflicts() = default ;
              Conflicts(const Conflicts &) = default ;
              Conflicts(Conflicts &&) = default ;
              Conflicts(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Conflicts() = default ;
              Conflicts& operator=(const Conflicts &) = default ;
              Conflicts& operator=(Conflicts &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->cidr_ == nullptr
        && this->source_ == nullptr && this->tableId_ == nullptr; };
              // cidr Field Functions 
              bool hasCidr() const { return this->cidr_ != nullptr;};
              void deleteCidr() { this->cidr_ = nullptr;};
              inline string getCidr() const { DARABONBA_PTR_GET_DEFAULT(cidr_, "") };
              inline Conflicts& setCidr(string cidr) { DARABONBA_PTR_SET_VALUE(cidr_, cidr) };


              // source Field Functions 
              bool hasSource() const { return this->source_ != nullptr;};
              void deleteSource() { this->source_ = nullptr;};
              inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
              inline Conflicts& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


              // tableId Field Functions 
              bool hasTableId() const { return this->tableId_ != nullptr;};
              void deleteTableId() { this->tableId_ = nullptr;};
              inline string getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, "") };
              inline Conflicts& setTableId(string tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


            protected:
              // 发生重叠的 IPv4 网段。
              // 
              // This parameter is required.
              shared_ptr<string> cidr_ {};
              // 冲突网段的来源：VPC、路由或已占用的地址段。
              // 
              // This parameter is required.
              shared_ptr<string> source_ {};
              // 产生该路由的路由表 ID。
              shared_ptr<string> tableId_ {};
            };

            virtual bool empty() const override { return this->action_ == nullptr
        && this->code_ == nullptr && this->conflicts_ == nullptr && this->diagnosticId_ == nullptr && this->failedAt_ == nullptr && this->item_ == nullptr
        && this->requiredPrefix_ == nullptr; };
            // action Field Functions 
            bool hasAction() const { return this->action_ != nullptr;};
            void deleteAction() { this->action_ = nullptr;};
            inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
            inline Issue& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


            // code Field Functions 
            bool hasCode() const { return this->code_ != nullptr;};
            void deleteCode() { this->code_ = nullptr;};
            inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
            inline Issue& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


            // conflicts Field Functions 
            bool hasConflicts() const { return this->conflicts_ != nullptr;};
            void deleteConflicts() { this->conflicts_ = nullptr;};
            inline const vector<Issue::Conflicts> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<Issue::Conflicts>) };
            inline vector<Issue::Conflicts> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<Issue::Conflicts>) };
            inline Issue& setConflicts(const vector<Issue::Conflicts> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
            inline Issue& setConflicts(vector<Issue::Conflicts> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


            // diagnosticId Field Functions 
            bool hasDiagnosticId() const { return this->diagnosticId_ != nullptr;};
            void deleteDiagnosticId() { this->diagnosticId_ = nullptr;};
            inline string getDiagnosticId() const { DARABONBA_PTR_GET_DEFAULT(diagnosticId_, "") };
            inline Issue& setDiagnosticId(string diagnosticId) { DARABONBA_PTR_SET_VALUE(diagnosticId_, diagnosticId) };


            // failedAt Field Functions 
            bool hasFailedAt() const { return this->failedAt_ != nullptr;};
            void deleteFailedAt() { this->failedAt_ = nullptr;};
            inline string getFailedAt() const { DARABONBA_PTR_GET_DEFAULT(failedAt_, "") };
            inline Issue& setFailedAt(string failedAt) { DARABONBA_PTR_SET_VALUE(failedAt_, failedAt) };


            // item Field Functions 
            bool hasItem() const { return this->item_ != nullptr;};
            void deleteItem() { this->item_ = nullptr;};
            inline string getItem() const { DARABONBA_PTR_GET_DEFAULT(item_, "") };
            inline Issue& setItem(string item) { DARABONBA_PTR_SET_VALUE(item_, item) };


            // requiredPrefix Field Functions 
            bool hasRequiredPrefix() const { return this->requiredPrefix_ != nullptr;};
            void deleteRequiredPrefix() { this->requiredPrefix_ = nullptr;};
            inline int64_t getRequiredPrefix() const { DARABONBA_PTR_GET_DEFAULT(requiredPrefix_, 0L) };
            inline Issue& setRequiredPrefix(int64_t requiredPrefix) { DARABONBA_PTR_SET_VALUE(requiredPrefix_, requiredPrefix) };


          protected:
            // 发生错误时执行的操作。
            shared_ptr<string> action_ {};
            // 本次操作的诊断错误码。
            // 
            // This parameter is required.
            shared_ptr<string> code_ {};
            // 与候选网段重叠的地址段及其来源。
            shared_ptr<vector<Issue::Conflicts>> conflicts_ {};
            // 用于查询本次故障的诊断编号。
            // 
            // This parameter is required.
            shared_ptr<string> diagnosticId_ {};
            // 操作失败的时间。
            shared_ptr<string> failedAt_ {};
            // 发生错误的操作子项标识。
            shared_ptr<string> item_ {};
            // 分配中转网段所需的 IPv4 CIDR 前缀长度。
            shared_ptr<int64_t> requiredPrefix_ {};
          };

          virtual bool empty() const override { return this->blockedBy_ == nullptr
        && this->detail_ == nullptr && this->issue_ == nullptr && this->items_ == nullptr && this->kind_ == nullptr && this->state_ == nullptr
        && this->verifying_ == nullptr; };
          // blockedBy Field Functions 
          bool hasBlockedBy() const { return this->blockedBy_ != nullptr;};
          void deleteBlockedBy() { this->blockedBy_ = nullptr;};
          inline string getBlockedBy() const { DARABONBA_PTR_GET_DEFAULT(blockedBy_, "") };
          inline Peering& setBlockedBy(string blockedBy) { DARABONBA_PTR_SET_VALUE(blockedBy_, blockedBy) };


          // detail Field Functions 
          bool hasDetail() const { return this->detail_ != nullptr;};
          void deleteDetail() { this->detail_ = nullptr;};
          inline string getDetail() const { DARABONBA_PTR_GET_DEFAULT(detail_, "") };
          inline Peering& setDetail(string detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };


          // issue Field Functions 
          bool hasIssue() const { return this->issue_ != nullptr;};
          void deleteIssue() { this->issue_ = nullptr;};
          inline const Peering::Issue & getIssue() const { DARABONBA_PTR_GET_CONST(issue_, Peering::Issue) };
          inline Peering::Issue getIssue() { DARABONBA_PTR_GET(issue_, Peering::Issue) };
          inline Peering& setIssue(const Peering::Issue & issue) { DARABONBA_PTR_SET_VALUE(issue_, issue) };
          inline Peering& setIssue(Peering::Issue && issue) { DARABONBA_PTR_SET_RVALUE(issue_, issue) };


          // items Field Functions 
          bool hasItems() const { return this->items_ != nullptr;};
          void deleteItems() { this->items_ = nullptr;};
          inline const vector<Peering::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Peering::Items>) };
          inline vector<Peering::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Peering::Items>) };
          inline Peering& setItems(const vector<Peering::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
          inline Peering& setItems(vector<Peering::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


          // kind Field Functions 
          bool hasKind() const { return this->kind_ != nullptr;};
          void deleteKind() { this->kind_ = nullptr;};
          inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
          inline Peering& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


          // state Field Functions 
          bool hasState() const { return this->state_ != nullptr;};
          void deleteState() { this->state_ = nullptr;};
          inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
          inline Peering& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


          // verifying Field Functions 
          bool hasVerifying() const { return this->verifying_ != nullptr;};
          void deleteVerifying() { this->verifying_ = nullptr;};
          inline bool getVerifying() const { DARABONBA_PTR_GET_DEFAULT(verifying_, false) };
          inline Peering& setVerifying(bool verifying) { DARABONBA_PTR_SET_VALUE(verifying_, verifying) };


        protected:
          // 阻塞当前步骤的前置步骤标识。
          shared_ptr<string> blockedBy_ {};
          // 补充说明当前进度的状态码。
          shared_ptr<string> detail_ {};
          // 步骤或子项失败时的诊断信息。
          shared_ptr<Peering::Issue> issue_ {};
          // 该步骤下各个子项的执行进度。
          shared_ptr<vector<Peering::Items>> items_ {};
          // 准备步骤的标识。
          // 
          // This parameter is required.
          shared_ptr<string> kind_ {};
          // 当前步骤或子项的状态。
          // 
          // This parameter is required.
          shared_ptr<string> state_ {};
          // ATS 是否正在核验该步骤的云端状态。
          shared_ptr<bool> verifying_ {};
        };

        virtual bool empty() const override { return this->active_ == nullptr
        && this->archived_ == nullptr && this->peering_ == nullptr && this->runtime_ == nullptr && this->steps_ == nullptr; };
        // active Field Functions 
        bool hasActive() const { return this->active_ != nullptr;};
        void deleteActive() { this->active_ = nullptr;};
        inline bool getActive() const { DARABONBA_PTR_GET_DEFAULT(active_, false) };
        inline Provisioning& setActive(bool active) { DARABONBA_PTR_SET_VALUE(active_, active) };


        // archived Field Functions 
        bool hasArchived() const { return this->archived_ != nullptr;};
        void deleteArchived() { this->archived_ = nullptr;};
        inline bool getArchived() const { DARABONBA_PTR_GET_DEFAULT(archived_, false) };
        inline Provisioning& setArchived(bool archived) { DARABONBA_PTR_SET_VALUE(archived_, archived) };


        // peering Field Functions 
        bool hasPeering() const { return this->peering_ != nullptr;};
        void deletePeering() { this->peering_ = nullptr;};
        inline const Provisioning::Peering & getPeering() const { DARABONBA_PTR_GET_CONST(peering_, Provisioning::Peering) };
        inline Provisioning::Peering getPeering() { DARABONBA_PTR_GET(peering_, Provisioning::Peering) };
        inline Provisioning& setPeering(const Provisioning::Peering & peering) { DARABONBA_PTR_SET_VALUE(peering_, peering) };
        inline Provisioning& setPeering(Provisioning::Peering && peering) { DARABONBA_PTR_SET_RVALUE(peering_, peering) };


        // runtime Field Functions 
        bool hasRuntime() const { return this->runtime_ != nullptr;};
        void deleteRuntime() { this->runtime_ = nullptr;};
        inline const Provisioning::Runtime & getRuntime() const { DARABONBA_PTR_GET_CONST(runtime_, Provisioning::Runtime) };
        inline Provisioning::Runtime getRuntime() { DARABONBA_PTR_GET(runtime_, Provisioning::Runtime) };
        inline Provisioning& setRuntime(const Provisioning::Runtime & runtime) { DARABONBA_PTR_SET_VALUE(runtime_, runtime) };
        inline Provisioning& setRuntime(Provisioning::Runtime && runtime) { DARABONBA_PTR_SET_RVALUE(runtime_, runtime) };


        // steps Field Functions 
        bool hasSteps() const { return this->steps_ != nullptr;};
        void deleteSteps() { this->steps_ = nullptr;};
        inline const vector<Provisioning::Steps> & getSteps() const { DARABONBA_PTR_GET_CONST(steps_, vector<Provisioning::Steps>) };
        inline vector<Provisioning::Steps> getSteps() { DARABONBA_PTR_GET(steps_, vector<Provisioning::Steps>) };
        inline Provisioning& setSteps(const vector<Provisioning::Steps> & steps) { DARABONBA_PTR_SET_VALUE(steps_, steps) };
        inline Provisioning& setSteps(vector<Provisioning::Steps> && steps) { DARABONBA_PTR_SET_RVALUE(steps_, steps) };


      protected:
        // 是否仍有准备步骤在执行或等待执行。
        // 
        // This parameter is required.
        shared_ptr<bool> active_ {};
        // 这条准备记录是否已归档。
        shared_ptr<bool> archived_ {};
        // VPC 对等连接的准备进度。
        shared_ptr<Provisioning::Peering> peering_ {};
        // 运行环境最近一次核验的结果。
        shared_ptr<Provisioning::Runtime> runtime_ {};
        // 本次创建过程的主要步骤。
        // 
        // This parameter is required.
        shared_ptr<vector<Provisioning::Steps>> steps_ {};
      };

      class PrivateNetworkSetup : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PrivateNetworkSetup& obj) { 
          DARABONBA_PTR_TO_JSON(SourceCidrs, sourceCidrs_);
          DARABONBA_PTR_TO_JSON(State, state_);
        };
        friend void from_json(const Darabonba::Json& j, PrivateNetworkSetup& obj) { 
          DARABONBA_PTR_FROM_JSON(SourceCidrs, sourceCidrs_);
          DARABONBA_PTR_FROM_JSON(State, state_);
        };
        PrivateNetworkSetup() = default ;
        PrivateNetworkSetup(const PrivateNetworkSetup &) = default ;
        PrivateNetworkSetup(PrivateNetworkSetup &&) = default ;
        PrivateNetworkSetup(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PrivateNetworkSetup() = default ;
        PrivateNetworkSetup& operator=(const PrivateNetworkSetup &) = default ;
        PrivateNetworkSetup& operator=(PrivateNetworkSetup &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->sourceCidrs_ == nullptr
        && this->state_ == nullptr; };
        // sourceCidrs Field Functions 
        bool hasSourceCidrs() const { return this->sourceCidrs_ != nullptr;};
        void deleteSourceCidrs() { this->sourceCidrs_ = nullptr;};
        inline const vector<string> & getSourceCidrs() const { DARABONBA_PTR_GET_CONST(sourceCidrs_, vector<string>) };
        inline vector<string> getSourceCidrs() { DARABONBA_PTR_GET(sourceCidrs_, vector<string>) };
        inline PrivateNetworkSetup& setSourceCidrs(const vector<string> & sourceCidrs) { DARABONBA_PTR_SET_VALUE(sourceCidrs_, sourceCidrs) };
        inline PrivateNetworkSetup& setSourceCidrs(vector<string> && sourceCidrs) { DARABONBA_PTR_SET_RVALUE(sourceCidrs_, sourceCidrs) };


        // state Field Functions 
        bool hasState() const { return this->state_ != nullptr;};
        void deleteState() { this->state_ = nullptr;};
        inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
        inline PrivateNetworkSetup& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      protected:
        // 探测或业务流量使用的源地址网段，采用 CIDR 表示。
        shared_ptr<vector<string>> sourceCidrs_ {};
        // 状态。
        // 
        // This parameter is required.
        shared_ptr<string> state_ {};
      };

      class Limits : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Limits& obj) { 
          DARABONBA_PTR_TO_JSON(MaxInputCharacters, maxInputCharacters_);
          DARABONBA_PTR_TO_JSON(MaxResponseBytes, maxResponseBytes_);
          DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
          DARABONBA_PTR_TO_JSON(StreamMaxSeconds, streamMaxSeconds_);
        };
        friend void from_json(const Darabonba::Json& j, Limits& obj) { 
          DARABONBA_PTR_FROM_JSON(MaxInputCharacters, maxInputCharacters_);
          DARABONBA_PTR_FROM_JSON(MaxResponseBytes, maxResponseBytes_);
          DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
          DARABONBA_PTR_FROM_JSON(StreamMaxSeconds, streamMaxSeconds_);
        };
        Limits() = default ;
        Limits(const Limits &) = default ;
        Limits(Limits &&) = default ;
        Limits(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Limits() = default ;
        Limits& operator=(const Limits &) = default ;
        Limits& operator=(Limits &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->maxInputCharacters_ == nullptr
        && this->maxResponseBytes_ == nullptr && this->maxResults_ == nullptr && this->streamMaxSeconds_ == nullptr; };
        // maxInputCharacters Field Functions 
        bool hasMaxInputCharacters() const { return this->maxInputCharacters_ != nullptr;};
        void deleteMaxInputCharacters() { this->maxInputCharacters_ = nullptr;};
        inline int64_t getMaxInputCharacters() const { DARABONBA_PTR_GET_DEFAULT(maxInputCharacters_, 0L) };
        inline Limits& setMaxInputCharacters(int64_t maxInputCharacters) { DARABONBA_PTR_SET_VALUE(maxInputCharacters_, maxInputCharacters) };


        // maxResponseBytes Field Functions 
        bool hasMaxResponseBytes() const { return this->maxResponseBytes_ != nullptr;};
        void deleteMaxResponseBytes() { this->maxResponseBytes_ = nullptr;};
        inline int64_t getMaxResponseBytes() const { DARABONBA_PTR_GET_DEFAULT(maxResponseBytes_, 0L) };
        inline Limits& setMaxResponseBytes(int64_t maxResponseBytes) { DARABONBA_PTR_SET_VALUE(maxResponseBytes_, maxResponseBytes) };


        // maxResults Field Functions 
        bool hasMaxResults() const { return this->maxResults_ != nullptr;};
        void deleteMaxResults() { this->maxResults_ = nullptr;};
        inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
        inline Limits& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


        // streamMaxSeconds Field Functions 
        bool hasStreamMaxSeconds() const { return this->streamMaxSeconds_ != nullptr;};
        void deleteStreamMaxSeconds() { this->streamMaxSeconds_ = nullptr;};
        inline int64_t getStreamMaxSeconds() const { DARABONBA_PTR_GET_DEFAULT(streamMaxSeconds_, 0L) };
        inline Limits& setStreamMaxSeconds(int64_t streamMaxSeconds) { DARABONBA_PTR_SET_VALUE(streamMaxSeconds_, streamMaxSeconds) };


      protected:
        // 最大输入字符数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> maxInputCharacters_ {};
        // 最大响应字节数，单位为字节。
        // 
        // This parameter is required.
        shared_ptr<int64_t> maxResponseBytes_ {};
        // 单页最多返回的记录数。
        shared_ptr<int64_t> maxResults_ {};
        // 流最大秒数，单位为秒。
        // 
        // This parameter is required.
        shared_ptr<int64_t> streamMaxSeconds_ {};
      };

      class Capabilities : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Capabilities& obj) { 
          DARABONBA_PTR_TO_JSON(Actions, actions_);
          DARABONBA_PTR_TO_JSON(ObjectTypes, objectTypes_);
          DARABONBA_PTR_TO_JSON(ProtocolVersion, protocolVersion_);
          DARABONBA_PTR_TO_JSON(RuntimeInputVersion, runtimeInputVersion_);
          DARABONBA_PTR_TO_JSON(SupportsEventResume, supportsEventResume_);
          DARABONBA_PTR_TO_JSON(UploadPurposes, uploadPurposes_);
        };
        friend void from_json(const Darabonba::Json& j, Capabilities& obj) { 
          DARABONBA_PTR_FROM_JSON(Actions, actions_);
          DARABONBA_PTR_FROM_JSON(ObjectTypes, objectTypes_);
          DARABONBA_PTR_FROM_JSON(ProtocolVersion, protocolVersion_);
          DARABONBA_PTR_FROM_JSON(RuntimeInputVersion, runtimeInputVersion_);
          DARABONBA_PTR_FROM_JSON(SupportsEventResume, supportsEventResume_);
          DARABONBA_PTR_FROM_JSON(UploadPurposes, uploadPurposes_);
        };
        Capabilities() = default ;
        Capabilities(const Capabilities &) = default ;
        Capabilities(Capabilities &&) = default ;
        Capabilities(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Capabilities() = default ;
        Capabilities& operator=(const Capabilities &) = default ;
        Capabilities& operator=(Capabilities &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ObjectTypes : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ObjectTypes& obj) { 
            DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
            DARABONBA_PTR_TO_JSON(SupportsCaseGeneration, supportsCaseGeneration_);
            DARABONBA_PTR_TO_JSON(SupportsConversationTesting, supportsConversationTesting_);
            DARABONBA_PTR_TO_JSON(SupportsStructuredTesting, supportsStructuredTesting_);
          };
          friend void from_json(const Darabonba::Json& j, ObjectTypes& obj) { 
            DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
            DARABONBA_PTR_FROM_JSON(SupportsCaseGeneration, supportsCaseGeneration_);
            DARABONBA_PTR_FROM_JSON(SupportsConversationTesting, supportsConversationTesting_);
            DARABONBA_PTR_FROM_JSON(SupportsStructuredTesting, supportsStructuredTesting_);
          };
          ObjectTypes() = default ;
          ObjectTypes(const ObjectTypes &) = default ;
          ObjectTypes(ObjectTypes &&) = default ;
          ObjectTypes(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ObjectTypes() = default ;
          ObjectTypes& operator=(const ObjectTypes &) = default ;
          ObjectTypes& operator=(ObjectTypes &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->objectType_ == nullptr
        && this->supportsCaseGeneration_ == nullptr && this->supportsConversationTesting_ == nullptr && this->supportsStructuredTesting_ == nullptr; };
          // objectType Field Functions 
          bool hasObjectType() const { return this->objectType_ != nullptr;};
          void deleteObjectType() { this->objectType_ = nullptr;};
          inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
          inline ObjectTypes& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


          // supportsCaseGeneration Field Functions 
          bool hasSupportsCaseGeneration() const { return this->supportsCaseGeneration_ != nullptr;};
          void deleteSupportsCaseGeneration() { this->supportsCaseGeneration_ = nullptr;};
          inline bool getSupportsCaseGeneration() const { DARABONBA_PTR_GET_DEFAULT(supportsCaseGeneration_, false) };
          inline ObjectTypes& setSupportsCaseGeneration(bool supportsCaseGeneration) { DARABONBA_PTR_SET_VALUE(supportsCaseGeneration_, supportsCaseGeneration) };


          // supportsConversationTesting Field Functions 
          bool hasSupportsConversationTesting() const { return this->supportsConversationTesting_ != nullptr;};
          void deleteSupportsConversationTesting() { this->supportsConversationTesting_ = nullptr;};
          inline bool getSupportsConversationTesting() const { DARABONBA_PTR_GET_DEFAULT(supportsConversationTesting_, false) };
          inline ObjectTypes& setSupportsConversationTesting(bool supportsConversationTesting) { DARABONBA_PTR_SET_VALUE(supportsConversationTesting_, supportsConversationTesting) };


          // supportsStructuredTesting Field Functions 
          bool hasSupportsStructuredTesting() const { return this->supportsStructuredTesting_ != nullptr;};
          void deleteSupportsStructuredTesting() { this->supportsStructuredTesting_ = nullptr;};
          inline bool getSupportsStructuredTesting() const { DARABONBA_PTR_GET_DEFAULT(supportsStructuredTesting_, false) };
          inline ObjectTypes& setSupportsStructuredTesting(bool supportsStructuredTesting) { DARABONBA_PTR_SET_VALUE(supportsStructuredTesting_, supportsStructuredTesting) };


        protected:
          // 测试对象所属类型，用于区分 Web 应用、服务、智能体或技能。
          // 
          // This parameter is required.
          shared_ptr<string> objectType_ {};
          // 是否支持基于该对象生成测试用例。
          // 
          // This parameter is required.
          shared_ptr<bool> supportsCaseGeneration_ {};
          // 是否支持通过对话发起测试。
          // 
          // This parameter is required.
          shared_ptr<bool> supportsConversationTesting_ {};
          // 是否支持使用结构化测试任务。
          // 
          // This parameter is required.
          shared_ptr<bool> supportsStructuredTesting_ {};
        };

        virtual bool empty() const override { return this->actions_ == nullptr
        && this->objectTypes_ == nullptr && this->protocolVersion_ == nullptr && this->runtimeInputVersion_ == nullptr && this->supportsEventResume_ == nullptr && this->uploadPurposes_ == nullptr; };
        // actions Field Functions 
        bool hasActions() const { return this->actions_ != nullptr;};
        void deleteActions() { this->actions_ = nullptr;};
        inline const vector<string> & getActions() const { DARABONBA_PTR_GET_CONST(actions_, vector<string>) };
        inline vector<string> getActions() { DARABONBA_PTR_GET(actions_, vector<string>) };
        inline Capabilities& setActions(const vector<string> & actions) { DARABONBA_PTR_SET_VALUE(actions_, actions) };
        inline Capabilities& setActions(vector<string> && actions) { DARABONBA_PTR_SET_RVALUE(actions_, actions) };


        // objectTypes Field Functions 
        bool hasObjectTypes() const { return this->objectTypes_ != nullptr;};
        void deleteObjectTypes() { this->objectTypes_ = nullptr;};
        inline const vector<Capabilities::ObjectTypes> & getObjectTypes() const { DARABONBA_PTR_GET_CONST(objectTypes_, vector<Capabilities::ObjectTypes>) };
        inline vector<Capabilities::ObjectTypes> getObjectTypes() { DARABONBA_PTR_GET(objectTypes_, vector<Capabilities::ObjectTypes>) };
        inline Capabilities& setObjectTypes(const vector<Capabilities::ObjectTypes> & objectTypes) { DARABONBA_PTR_SET_VALUE(objectTypes_, objectTypes) };
        inline Capabilities& setObjectTypes(vector<Capabilities::ObjectTypes> && objectTypes) { DARABONBA_PTR_SET_RVALUE(objectTypes_, objectTypes) };


        // protocolVersion Field Functions 
        bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
        void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
        inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
        inline Capabilities& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


        // runtimeInputVersion Field Functions 
        bool hasRuntimeInputVersion() const { return this->runtimeInputVersion_ != nullptr;};
        void deleteRuntimeInputVersion() { this->runtimeInputVersion_ = nullptr;};
        inline int64_t getRuntimeInputVersion() const { DARABONBA_PTR_GET_DEFAULT(runtimeInputVersion_, 0L) };
        inline Capabilities& setRuntimeInputVersion(int64_t runtimeInputVersion) { DARABONBA_PTR_SET_VALUE(runtimeInputVersion_, runtimeInputVersion) };


        // supportsEventResume Field Functions 
        bool hasSupportsEventResume() const { return this->supportsEventResume_ != nullptr;};
        void deleteSupportsEventResume() { this->supportsEventResume_ = nullptr;};
        inline bool getSupportsEventResume() const { DARABONBA_PTR_GET_DEFAULT(supportsEventResume_, false) };
        inline Capabilities& setSupportsEventResume(bool supportsEventResume) { DARABONBA_PTR_SET_VALUE(supportsEventResume_, supportsEventResume) };


        // uploadPurposes Field Functions 
        bool hasUploadPurposes() const { return this->uploadPurposes_ != nullptr;};
        void deleteUploadPurposes() { this->uploadPurposes_ = nullptr;};
        inline const vector<string> & getUploadPurposes() const { DARABONBA_PTR_GET_CONST(uploadPurposes_, vector<string>) };
        inline vector<string> getUploadPurposes() { DARABONBA_PTR_GET(uploadPurposes_, vector<string>) };
        inline Capabilities& setUploadPurposes(const vector<string> & uploadPurposes) { DARABONBA_PTR_SET_VALUE(uploadPurposes_, uploadPurposes) };
        inline Capabilities& setUploadPurposes(vector<string> && uploadPurposes) { DARABONBA_PTR_SET_RVALUE(uploadPurposes_, uploadPurposes) };


      protected:
        // 操作列表。
        // 
        // This parameter is required.
        shared_ptr<vector<string>> actions_ {};
        // 对象类型列表。
        shared_ptr<vector<Capabilities::ObjectTypes>> objectTypes_ {};
        // 协议版本。
        shared_ptr<string> protocolVersion_ {};
        // 运行时输入版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> runtimeInputVersion_ {};
        // 是否支持事件恢复。
        // 
        // This parameter is required.
        shared_ptr<bool> supportsEventResume_ {};
        // 上传用途列表。
        shared_ptr<vector<string>> uploadPurposes_ {};
      };

      virtual bool empty() const override { return this->capabilities_ == nullptr
        && this->customerVpcId_ == nullptr && this->customerVpcRegion_ == nullptr && this->description_ == nullptr && this->limits_ == nullptr && this->name_ == nullptr
        && this->privateNetworkSetup_ == nullptr && this->provisioning_ == nullptr && this->regionId_ == nullptr && this->revision_ == nullptr && this->runtimeStatus_ == nullptr
        && this->testNetwork_ == nullptr && this->workspaceId_ == nullptr; };
      // capabilities Field Functions 
      bool hasCapabilities() const { return this->capabilities_ != nullptr;};
      void deleteCapabilities() { this->capabilities_ = nullptr;};
      inline const Data::Capabilities & getCapabilities() const { DARABONBA_PTR_GET_CONST(capabilities_, Data::Capabilities) };
      inline Data::Capabilities getCapabilities() { DARABONBA_PTR_GET(capabilities_, Data::Capabilities) };
      inline Data& setCapabilities(const Data::Capabilities & capabilities) { DARABONBA_PTR_SET_VALUE(capabilities_, capabilities) };
      inline Data& setCapabilities(Data::Capabilities && capabilities) { DARABONBA_PTR_SET_RVALUE(capabilities_, capabilities) };


      // customerVpcId Field Functions 
      bool hasCustomerVpcId() const { return this->customerVpcId_ != nullptr;};
      void deleteCustomerVpcId() { this->customerVpcId_ = nullptr;};
      inline string getCustomerVpcId() const { DARABONBA_PTR_GET_DEFAULT(customerVpcId_, "") };
      inline Data& setCustomerVpcId(string customerVpcId) { DARABONBA_PTR_SET_VALUE(customerVpcId_, customerVpcId) };


      // customerVpcRegion Field Functions 
      bool hasCustomerVpcRegion() const { return this->customerVpcRegion_ != nullptr;};
      void deleteCustomerVpcRegion() { this->customerVpcRegion_ = nullptr;};
      inline string getCustomerVpcRegion() const { DARABONBA_PTR_GET_DEFAULT(customerVpcRegion_, "") };
      inline Data& setCustomerVpcRegion(string customerVpcRegion) { DARABONBA_PTR_SET_VALUE(customerVpcRegion_, customerVpcRegion) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // limits Field Functions 
      bool hasLimits() const { return this->limits_ != nullptr;};
      void deleteLimits() { this->limits_ = nullptr;};
      inline const Data::Limits & getLimits() const { DARABONBA_PTR_GET_CONST(limits_, Data::Limits) };
      inline Data::Limits getLimits() { DARABONBA_PTR_GET(limits_, Data::Limits) };
      inline Data& setLimits(const Data::Limits & limits) { DARABONBA_PTR_SET_VALUE(limits_, limits) };
      inline Data& setLimits(Data::Limits && limits) { DARABONBA_PTR_SET_RVALUE(limits_, limits) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // privateNetworkSetup Field Functions 
      bool hasPrivateNetworkSetup() const { return this->privateNetworkSetup_ != nullptr;};
      void deletePrivateNetworkSetup() { this->privateNetworkSetup_ = nullptr;};
      inline const Data::PrivateNetworkSetup & getPrivateNetworkSetup() const { DARABONBA_PTR_GET_CONST(privateNetworkSetup_, Data::PrivateNetworkSetup) };
      inline Data::PrivateNetworkSetup getPrivateNetworkSetup() { DARABONBA_PTR_GET(privateNetworkSetup_, Data::PrivateNetworkSetup) };
      inline Data& setPrivateNetworkSetup(const Data::PrivateNetworkSetup & privateNetworkSetup) { DARABONBA_PTR_SET_VALUE(privateNetworkSetup_, privateNetworkSetup) };
      inline Data& setPrivateNetworkSetup(Data::PrivateNetworkSetup && privateNetworkSetup) { DARABONBA_PTR_SET_RVALUE(privateNetworkSetup_, privateNetworkSetup) };


      // provisioning Field Functions 
      bool hasProvisioning() const { return this->provisioning_ != nullptr;};
      void deleteProvisioning() { this->provisioning_ = nullptr;};
      inline const Data::Provisioning & getProvisioning() const { DARABONBA_PTR_GET_CONST(provisioning_, Data::Provisioning) };
      inline Data::Provisioning getProvisioning() { DARABONBA_PTR_GET(provisioning_, Data::Provisioning) };
      inline Data& setProvisioning(const Data::Provisioning & provisioning) { DARABONBA_PTR_SET_VALUE(provisioning_, provisioning) };
      inline Data& setProvisioning(Data::Provisioning && provisioning) { DARABONBA_PTR_SET_RVALUE(provisioning_, provisioning) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline string getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, "") };
      inline Data& setRevision(string revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // runtimeStatus Field Functions 
      bool hasRuntimeStatus() const { return this->runtimeStatus_ != nullptr;};
      void deleteRuntimeStatus() { this->runtimeStatus_ = nullptr;};
      inline string getRuntimeStatus() const { DARABONBA_PTR_GET_DEFAULT(runtimeStatus_, "") };
      inline Data& setRuntimeStatus(string runtimeStatus) { DARABONBA_PTR_SET_VALUE(runtimeStatus_, runtimeStatus) };


      // testNetwork Field Functions 
      bool hasTestNetwork() const { return this->testNetwork_ != nullptr;};
      void deleteTestNetwork() { this->testNetwork_ = nullptr;};
      inline const Data::TestNetwork & getTestNetwork() const { DARABONBA_PTR_GET_CONST(testNetwork_, Data::TestNetwork) };
      inline Data::TestNetwork getTestNetwork() { DARABONBA_PTR_GET(testNetwork_, Data::TestNetwork) };
      inline Data& setTestNetwork(const Data::TestNetwork & testNetwork) { DARABONBA_PTR_SET_VALUE(testNetwork_, testNetwork) };
      inline Data& setTestNetwork(Data::TestNetwork && testNetwork) { DARABONBA_PTR_SET_RVALUE(testNetwork_, testNetwork) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // 当前对象或工作空间支持的操作能力。
      // 
      // This parameter is required.
      shared_ptr<Data::Capabilities> capabilities_ {};
      // 客户VPC ID。
      shared_ptr<string> customerVpcId_ {};
      // 客户VPC地域。
      shared_ptr<string> customerVpcRegion_ {};
      // 对该条目内容或用途的说明。
      shared_ptr<string> description_ {};
      // 限制。
      // 
      // This parameter is required.
      shared_ptr<Data::Limits> limits_ {};
      // 名称。
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // 工作空间私网接入准备状态。
      shared_ptr<Data::PrivateNetworkSetup> privateNetworkSetup_ {};
      // 当前运行环境的准备进度和云端状态。
      shared_ptr<Data::Provisioning> provisioning_ {};
      // 地域 ID。
      // 
      // This parameter is required.
      shared_ptr<string> regionId_ {};
      // 修订版本。
      // 
      // This parameter is required.
      shared_ptr<string> revision_ {};
      // 工作空间运行环境的汇总状态。
      shared_ptr<string> runtimeStatus_ {};
      // 测试网络。
      shared_ptr<Data::TestNetwork> testNetwork_ {};
      // 工作空间 ID。使用目标工作空间的标识，可从 ListWorkspaces 的返回结果获取。
      // 
      // This parameter is required.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetWorkspaceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetWorkspaceResponseBody::Data) };
    inline GetWorkspaceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetWorkspaceResponseBody::Data) };
    inline GetWorkspaceResponseBody& setData(const GetWorkspaceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetWorkspaceResponseBody& setData(GetWorkspaceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetWorkspaceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<GetWorkspaceResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
