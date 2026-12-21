// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMANAGEDCOLLECTORRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMANAGEDCOLLECTORRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetManagedCollectorResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(collector, collector_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(collector, collector_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetManagedCollectorResponseBody() = default ;
    GetManagedCollectorResponseBody(const GetManagedCollectorResponseBody &) = default ;
    GetManagedCollectorResponseBody(GetManagedCollectorResponseBody &&) = default ;
    GetManagedCollectorResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetManagedCollectorResponseBody() = default ;
    GetManagedCollectorResponseBody& operator=(const GetManagedCollectorResponseBody &) = default ;
    GetManagedCollectorResponseBody& operator=(GetManagedCollectorResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Collector : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Collector& obj) { 
        DARABONBA_PTR_TO_JSON(armsExportEnabled, armsExportEnabled_);
        DARABONBA_PTR_TO_JSON(collectorId, collectorId_);
        DARABONBA_PTR_TO_JSON(collectorVersion, collectorVersion_);
        DARABONBA_PTR_TO_JSON(configYaml, configYaml_);
        DARABONBA_PTR_TO_JSON(endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(lastChange, lastChange_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(network, network_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(revision, revision_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(telemetry, telemetry_);
        DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, Collector& obj) { 
        DARABONBA_PTR_FROM_JSON(armsExportEnabled, armsExportEnabled_);
        DARABONBA_PTR_FROM_JSON(collectorId, collectorId_);
        DARABONBA_PTR_FROM_JSON(collectorVersion, collectorVersion_);
        DARABONBA_PTR_FROM_JSON(configYaml, configYaml_);
        DARABONBA_PTR_FROM_JSON(endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(lastChange, lastChange_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(network, network_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(revision, revision_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(telemetry, telemetry_);
        DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      Collector() = default ;
      Collector(const Collector &) = default ;
      Collector(Collector &&) = default ;
      Collector(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Collector() = default ;
      Collector& operator=(const Collector &) = default ;
      Collector& operator=(Collector &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Telemetry : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Telemetry& obj) { 
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(logs, logs_);
          DARABONBA_PTR_TO_JSON(metrics, metrics_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(regionId, regionId_);
        };
        friend void from_json(const Darabonba::Json& j, Telemetry& obj) { 
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(logs, logs_);
          DARABONBA_PTR_FROM_JSON(metrics, metrics_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        };
        Telemetry() = default ;
        Telemetry(const Telemetry &) = default ;
        Telemetry(Telemetry &&) = default ;
        Telemetry(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Telemetry() = default ;
        Telemetry& operator=(const Telemetry &) = default ;
        Telemetry& operator=(Telemetry &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Metrics : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Metrics& obj) { 
            DARABONBA_PTR_TO_JSON(deliveryStatus, deliveryStatus_);
            DARABONBA_PTR_TO_JSON(lastDeliveredAt, lastDeliveredAt_);
            DARABONBA_PTR_TO_JSON(reason, reason_);
            DARABONBA_PTR_TO_JSON(store, store_);
          };
          friend void from_json(const Darabonba::Json& j, Metrics& obj) { 
            DARABONBA_PTR_FROM_JSON(deliveryStatus, deliveryStatus_);
            DARABONBA_PTR_FROM_JSON(lastDeliveredAt, lastDeliveredAt_);
            DARABONBA_PTR_FROM_JSON(reason, reason_);
            DARABONBA_PTR_FROM_JSON(store, store_);
          };
          Metrics() = default ;
          Metrics(const Metrics &) = default ;
          Metrics(Metrics &&) = default ;
          Metrics(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Metrics() = default ;
          Metrics& operator=(const Metrics &) = default ;
          Metrics& operator=(Metrics &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->deliveryStatus_ == nullptr
        && this->lastDeliveredAt_ == nullptr && this->reason_ == nullptr && this->store_ == nullptr; };
          // deliveryStatus Field Functions 
          bool hasDeliveryStatus() const { return this->deliveryStatus_ != nullptr;};
          void deleteDeliveryStatus() { this->deliveryStatus_ = nullptr;};
          inline string getDeliveryStatus() const { DARABONBA_PTR_GET_DEFAULT(deliveryStatus_, "") };
          inline Metrics& setDeliveryStatus(string deliveryStatus) { DARABONBA_PTR_SET_VALUE(deliveryStatus_, deliveryStatus) };


          // lastDeliveredAt Field Functions 
          bool hasLastDeliveredAt() const { return this->lastDeliveredAt_ != nullptr;};
          void deleteLastDeliveredAt() { this->lastDeliveredAt_ = nullptr;};
          inline string getLastDeliveredAt() const { DARABONBA_PTR_GET_DEFAULT(lastDeliveredAt_, "") };
          inline Metrics& setLastDeliveredAt(string lastDeliveredAt) { DARABONBA_PTR_SET_VALUE(lastDeliveredAt_, lastDeliveredAt) };


          // reason Field Functions 
          bool hasReason() const { return this->reason_ != nullptr;};
          void deleteReason() { this->reason_ = nullptr;};
          inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
          inline Metrics& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


          // store Field Functions 
          bool hasStore() const { return this->store_ != nullptr;};
          void deleteStore() { this->store_ = nullptr;};
          inline string getStore() const { DARABONBA_PTR_GET_DEFAULT(store_, "") };
          inline Metrics& setStore(string store) { DARABONBA_PTR_SET_VALUE(store_, store) };


        protected:
          // The self-monitoring delivery status. Valid values: Disabled, Pending, Active, and Failed. The latest successful delivery time is separately indicated by lastDeliveredAt.
          shared_ptr<string> deliveryStatus_ {};
          // The time when data was last successfully delivered, in UTC ISO 8601 format, such as 2026-12-10T02:00:00Z. This parameter can be empty if no successful delivery has been observed.
          shared_ptr<string> lastDeliveredAt_ {};
          // The desensitized reason why the self-monitoring delivery has not succeeded or failed. This parameter can be empty during normal delivery.
          shared_ptr<string> reason_ {};
          // The name of the target storage maintained by the platform in the specified customer project. The storage is a Logstore for logs and a Metricstore for metrics. The actual return value prevails.
          shared_ptr<string> store_ {};
        };

        class Logs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Logs& obj) { 
            DARABONBA_PTR_TO_JSON(deliveryStatus, deliveryStatus_);
            DARABONBA_PTR_TO_JSON(lastDeliveredAt, lastDeliveredAt_);
            DARABONBA_PTR_TO_JSON(reason, reason_);
            DARABONBA_PTR_TO_JSON(store, store_);
          };
          friend void from_json(const Darabonba::Json& j, Logs& obj) { 
            DARABONBA_PTR_FROM_JSON(deliveryStatus, deliveryStatus_);
            DARABONBA_PTR_FROM_JSON(lastDeliveredAt, lastDeliveredAt_);
            DARABONBA_PTR_FROM_JSON(reason, reason_);
            DARABONBA_PTR_FROM_JSON(store, store_);
          };
          Logs() = default ;
          Logs(const Logs &) = default ;
          Logs(Logs &&) = default ;
          Logs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Logs() = default ;
          Logs& operator=(const Logs &) = default ;
          Logs& operator=(Logs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->deliveryStatus_ == nullptr
        && this->lastDeliveredAt_ == nullptr && this->reason_ == nullptr && this->store_ == nullptr; };
          // deliveryStatus Field Functions 
          bool hasDeliveryStatus() const { return this->deliveryStatus_ != nullptr;};
          void deleteDeliveryStatus() { this->deliveryStatus_ = nullptr;};
          inline string getDeliveryStatus() const { DARABONBA_PTR_GET_DEFAULT(deliveryStatus_, "") };
          inline Logs& setDeliveryStatus(string deliveryStatus) { DARABONBA_PTR_SET_VALUE(deliveryStatus_, deliveryStatus) };


          // lastDeliveredAt Field Functions 
          bool hasLastDeliveredAt() const { return this->lastDeliveredAt_ != nullptr;};
          void deleteLastDeliveredAt() { this->lastDeliveredAt_ = nullptr;};
          inline string getLastDeliveredAt() const { DARABONBA_PTR_GET_DEFAULT(lastDeliveredAt_, "") };
          inline Logs& setLastDeliveredAt(string lastDeliveredAt) { DARABONBA_PTR_SET_VALUE(lastDeliveredAt_, lastDeliveredAt) };


          // reason Field Functions 
          bool hasReason() const { return this->reason_ != nullptr;};
          void deleteReason() { this->reason_ = nullptr;};
          inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
          inline Logs& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


          // store Field Functions 
          bool hasStore() const { return this->store_ != nullptr;};
          void deleteStore() { this->store_ = nullptr;};
          inline string getStore() const { DARABONBA_PTR_GET_DEFAULT(store_, "") };
          inline Logs& setStore(string store) { DARABONBA_PTR_SET_VALUE(store_, store) };


        protected:
          // The self-monitoring delivery status. Valid values: Disabled, Pending, Active, and Failed. The latest successful delivery time is separately indicated by lastDeliveredAt.
          shared_ptr<string> deliveryStatus_ {};
          // The time when data was last successfully delivered, in UTC ISO 8601 format, such as 2026-12-10T02:00:00Z. This parameter can be empty if no successful delivery has been observed.
          shared_ptr<string> lastDeliveredAt_ {};
          // The desensitized reason why the self-monitoring delivery has not succeeded or failed. This parameter can be empty during normal delivery.
          shared_ptr<string> reason_ {};
          // The name of the target storage maintained by the platform in the specified customer project. The storage is a Logstore for logs and a Metricstore for metrics. The actual return value prevails.
          shared_ptr<string> store_ {};
        };

        virtual bool empty() const override { return this->enabled_ == nullptr
        && this->logs_ == nullptr && this->metrics_ == nullptr && this->project_ == nullptr && this->regionId_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Telemetry& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // logs Field Functions 
        bool hasLogs() const { return this->logs_ != nullptr;};
        void deleteLogs() { this->logs_ = nullptr;};
        inline const Telemetry::Logs & getLogs() const { DARABONBA_PTR_GET_CONST(logs_, Telemetry::Logs) };
        inline Telemetry::Logs getLogs() { DARABONBA_PTR_GET(logs_, Telemetry::Logs) };
        inline Telemetry& setLogs(const Telemetry::Logs & logs) { DARABONBA_PTR_SET_VALUE(logs_, logs) };
        inline Telemetry& setLogs(Telemetry::Logs && logs) { DARABONBA_PTR_SET_RVALUE(logs_, logs) };


        // metrics Field Functions 
        bool hasMetrics() const { return this->metrics_ != nullptr;};
        void deleteMetrics() { this->metrics_ = nullptr;};
        inline const Telemetry::Metrics & getMetrics() const { DARABONBA_PTR_GET_CONST(metrics_, Telemetry::Metrics) };
        inline Telemetry::Metrics getMetrics() { DARABONBA_PTR_GET(metrics_, Telemetry::Metrics) };
        inline Telemetry& setMetrics(const Telemetry::Metrics & metrics) { DARABONBA_PTR_SET_VALUE(metrics_, metrics) };
        inline Telemetry& setMetrics(Telemetry::Metrics && metrics) { DARABONBA_PTR_SET_RVALUE(metrics_, metrics) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline Telemetry& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline Telemetry& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      protected:
        // Specifies whether to deliver collector self-monitoring logs and metrics to the specified customer Simple Log Service project. A value of true indicates that the delivery is enabled. A value of false indicates that the delivery is disabled.
        shared_ptr<bool> enabled_ {};
        // The target storage, status, success time, and diagnostic reason for self-monitoring log delivery.
        shared_ptr<Telemetry::Logs> logs_ {};
        // The target storage, status, success time, and diagnostic reason for self-monitoring metrics delivery.
        shared_ptr<Telemetry::Metrics> metrics_ {};
        // The name of the target Simple Log Service project for customer self-monitoring logs and metrics. When delivery is enabled, use an existing and authorized project under the current account.
        shared_ptr<string> project_ {};
        // The region ID of the target Simple Log Service project for self-monitoring. The region ID must be the same as the actual region of the specified project.
        shared_ptr<string> regionId_ {};
      };

      class Network : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Network& obj) { 
          DARABONBA_PTR_TO_JSON(protocols, protocols_);
          DARABONBA_PTR_TO_JSON(resourceProfile, resourceProfile_);
          DARABONBA_PTR_TO_JSON(securityGroupId, securityGroupId_);
          DARABONBA_PTR_TO_JSON(tlsSecretRef, tlsSecretRef_);
          DARABONBA_PTR_TO_JSON(vSwitchId, vSwitchId_);
          DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, Network& obj) { 
          DARABONBA_PTR_FROM_JSON(protocols, protocols_);
          DARABONBA_PTR_FROM_JSON(resourceProfile, resourceProfile_);
          DARABONBA_PTR_FROM_JSON(securityGroupId, securityGroupId_);
          DARABONBA_PTR_FROM_JSON(tlsSecretRef, tlsSecretRef_);
          DARABONBA_PTR_FROM_JSON(vSwitchId, vSwitchId_);
          DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
        };
        Network() = default ;
        Network(const Network &) = default ;
        Network(Network &&) = default ;
        Network(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Network() = default ;
        Network& operator=(const Network &) = default ;
        Network& operator=(Network &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->protocols_ == nullptr
        && this->resourceProfile_ == nullptr && this->securityGroupId_ == nullptr && this->tlsSecretRef_ == nullptr && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr; };
        // protocols Field Functions 
        bool hasProtocols() const { return this->protocols_ != nullptr;};
        void deleteProtocols() { this->protocols_ = nullptr;};
        inline const vector<string> & getProtocols() const { DARABONBA_PTR_GET_CONST(protocols_, vector<string>) };
        inline vector<string> getProtocols() { DARABONBA_PTR_GET(protocols_, vector<string>) };
        inline Network& setProtocols(const vector<string> & protocols) { DARABONBA_PTR_SET_VALUE(protocols_, protocols) };
        inline Network& setProtocols(vector<string> && protocols) { DARABONBA_PTR_SET_RVALUE(protocols_, protocols) };


        // resourceProfile Field Functions 
        bool hasResourceProfile() const { return this->resourceProfile_ != nullptr;};
        void deleteResourceProfile() { this->resourceProfile_ = nullptr;};
        inline string getResourceProfile() const { DARABONBA_PTR_GET_DEFAULT(resourceProfile_, "") };
        inline Network& setResourceProfile(string resourceProfile) { DARABONBA_PTR_SET_VALUE(resourceProfile_, resourceProfile) };


        // securityGroupId Field Functions 
        bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
        void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
        inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
        inline Network& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


        // tlsSecretRef Field Functions 
        bool hasTlsSecretRef() const { return this->tlsSecretRef_ != nullptr;};
        void deleteTlsSecretRef() { this->tlsSecretRef_ = nullptr;};
        inline string getTlsSecretRef() const { DARABONBA_PTR_GET_DEFAULT(tlsSecretRef_, "") };
        inline Network& setTlsSecretRef(string tlsSecretRef) { DARABONBA_PTR_SET_VALUE(tlsSecretRef_, tlsSecretRef) };


        // vSwitchId Field Functions 
        bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
        void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
        inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
        inline Network& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline Network& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        // The enabled OTLP receiving protocols. The collection can include grpc and http, which correspond to ports 4317 and 4318 respectively.
        shared_ptr<vector<string>> protocols_ {};
        // The resource specifications for running the collector. Currently, standard is supported. If omitted, the platform standard specifications are used.
        shared_ptr<string> resourceProfile_ {};
        // The ID of the security group in the customer VPC. The security group must belong to the specified VPC and have corresponding network rules configured based on the receiving protocols and access sources.
        shared_ptr<string> securityGroupId_ {};
        // The reference name of the authorized mutual TLS credentials for the OTLP receiver. Use a reference that can be resolved by the platform. Do not submit the certificate or private key content in this parameter.
        shared_ptr<string> tlsSecretRef_ {};
        // The ID of the vSwitch in the customer VPC, which is used to allocate the ENI address for accessing the customer network. The vSwitch must belong to the specified VPC.
        shared_ptr<string> vSwitchId_ {};
        // The ID of the customer VPC. The VPC must be the same as the vSwitch and security group, and the region must be the same as the instance region.
        shared_ptr<string> vpcId_ {};
      };

      class LastChange : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LastChange& obj) { 
          DARABONBA_PTR_TO_JSON(reason, reason_);
          DARABONBA_PTR_TO_JSON(result, result_);
          DARABONBA_PTR_TO_JSON(revision, revision_);
        };
        friend void from_json(const Darabonba::Json& j, LastChange& obj) { 
          DARABONBA_PTR_FROM_JSON(reason, reason_);
          DARABONBA_PTR_FROM_JSON(result, result_);
          DARABONBA_PTR_FROM_JSON(revision, revision_);
        };
        LastChange() = default ;
        LastChange(const LastChange &) = default ;
        LastChange(LastChange &&) = default ;
        LastChange(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LastChange() = default ;
        LastChange& operator=(const LastChange &) = default ;
        LastChange& operator=(LastChange &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->reason_ == nullptr
        && this->result_ == nullptr && this->revision_ == nullptr; };
        // reason Field Functions 
        bool hasReason() const { return this->reason_ != nullptr;};
        void deleteReason() { this->reason_ = nullptr;};
        inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
        inline LastChange& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


        // result Field Functions 
        bool hasResult() const { return this->result_ != nullptr;};
        void deleteResult() { this->result_ = nullptr;};
        inline string getResult() const { DARABONBA_PTR_GET_DEFAULT(result_, "") };
        inline LastChange& setResult(string result) { DARABONBA_PTR_SET_VALUE(result_, result) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline LastChange& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      protected:
        // The reason for the result or the desensitized diagnostic information. This parameter can be empty if there is no diagnostic reason.
        shared_ptr<string> reason_ {};
        // The result of the latest runtime configuration change. Valid values: Pending, Succeeded, and Failed. If the instance has rolled back to the previous version and continues to run, the result of the failed change remains Failed.
        shared_ptr<string> result_ {};
        // The instance revision number, which indicates the instance change revision accepted by the control plane. Pass the current value obtained from the query to expectedVersion during an update.
        shared_ptr<int64_t> revision_ {};
      };

      class Endpoint : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Endpoint& obj) { 
          DARABONBA_PTR_TO_JSON(host, host_);
          DARABONBA_PTR_TO_JSON(ports, ports_);
          DARABONBA_PTR_TO_JSON(tlsServerName, tlsServerName_);
        };
        friend void from_json(const Darabonba::Json& j, Endpoint& obj) { 
          DARABONBA_PTR_FROM_JSON(host, host_);
          DARABONBA_PTR_FROM_JSON(ports, ports_);
          DARABONBA_PTR_FROM_JSON(tlsServerName, tlsServerName_);
        };
        Endpoint() = default ;
        Endpoint(const Endpoint &) = default ;
        Endpoint(Endpoint &&) = default ;
        Endpoint(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Endpoint() = default ;
        Endpoint& operator=(const Endpoint &) = default ;
        Endpoint& operator=(Endpoint &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->host_ == nullptr
        && this->ports_ == nullptr && this->tlsServerName_ == nullptr; };
        // host Field Functions 
        bool hasHost() const { return this->host_ != nullptr;};
        void deleteHost() { this->host_ = nullptr;};
        inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
        inline Endpoint& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


        // ports Field Functions 
        bool hasPorts() const { return this->ports_ != nullptr;};
        void deletePorts() { this->ports_ = nullptr;};
        inline const map<string, int64_t> & getPorts() const { DARABONBA_PTR_GET_CONST(ports_, map<string, int64_t>) };
        inline map<string, int64_t> getPorts() { DARABONBA_PTR_GET(ports_, map<string, int64_t>) };
        inline Endpoint& setPorts(const map<string, int64_t> & ports) { DARABONBA_PTR_SET_VALUE(ports_, ports) };
        inline Endpoint& setPorts(map<string, int64_t> && ports) { DARABONBA_PTR_SET_RVALUE(ports_, ports) };


        // tlsServerName Field Functions 
        bool hasTlsServerName() const { return this->tlsServerName_ != nullptr;};
        void deleteTlsServerName() { this->tlsServerName_ = nullptr;};
        inline string getTlsServerName() const { DARABONBA_PTR_GET_DEFAULT(tlsServerName_, "") };
        inline Endpoint& setTlsServerName(string tlsServerName) { DARABONBA_PTR_SET_VALUE(tlsServerName_, tlsServerName) };


      protected:
        // The private OTLP access address of the instance, which can be a private IP address or a domain name. The client uses this return value and the protocol ports in ports to connect. The actual address is subject to the instance return value.
        shared_ptr<string> host_ {};
        // The mapping from enabled OTLP protocols to TCP port numbers. grpc corresponds to 4317, and http corresponds to 4318.
        shared_ptr<map<string, int64_t>> ports_ {};
        // The server name used by the client to validate the receiver TLS certificate. It is used in conjunction with the private access address.
        shared_ptr<string> tlsServerName_ {};
      };

      virtual bool empty() const override { return this->armsExportEnabled_ == nullptr
        && this->collectorId_ == nullptr && this->collectorVersion_ == nullptr && this->configYaml_ == nullptr && this->endpoint_ == nullptr && this->lastChange_ == nullptr
        && this->name_ == nullptr && this->network_ == nullptr && this->regionId_ == nullptr && this->revision_ == nullptr && this->status_ == nullptr
        && this->telemetry_ == nullptr && this->vpcId_ == nullptr && this->workspace_ == nullptr; };
      // armsExportEnabled Field Functions 
      bool hasArmsExportEnabled() const { return this->armsExportEnabled_ != nullptr;};
      void deleteArmsExportEnabled() { this->armsExportEnabled_ = nullptr;};
      inline bool getArmsExportEnabled() const { DARABONBA_PTR_GET_DEFAULT(armsExportEnabled_, false) };
      inline Collector& setArmsExportEnabled(bool armsExportEnabled) { DARABONBA_PTR_SET_VALUE(armsExportEnabled_, armsExportEnabled) };


      // collectorId Field Functions 
      bool hasCollectorId() const { return this->collectorId_ != nullptr;};
      void deleteCollectorId() { this->collectorId_ = nullptr;};
      inline string getCollectorId() const { DARABONBA_PTR_GET_DEFAULT(collectorId_, "") };
      inline Collector& setCollectorId(string collectorId) { DARABONBA_PTR_SET_VALUE(collectorId_, collectorId) };


      // collectorVersion Field Functions 
      bool hasCollectorVersion() const { return this->collectorVersion_ != nullptr;};
      void deleteCollectorVersion() { this->collectorVersion_ = nullptr;};
      inline string getCollectorVersion() const { DARABONBA_PTR_GET_DEFAULT(collectorVersion_, "") };
      inline Collector& setCollectorVersion(string collectorVersion) { DARABONBA_PTR_SET_VALUE(collectorVersion_, collectorVersion) };


      // configYaml Field Functions 
      bool hasConfigYaml() const { return this->configYaml_ != nullptr;};
      void deleteConfigYaml() { this->configYaml_ = nullptr;};
      inline string getConfigYaml() const { DARABONBA_PTR_GET_DEFAULT(configYaml_, "") };
      inline Collector& setConfigYaml(string configYaml) { DARABONBA_PTR_SET_VALUE(configYaml_, configYaml) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline const Collector::Endpoint & getEndpoint() const { DARABONBA_PTR_GET_CONST(endpoint_, Collector::Endpoint) };
      inline Collector::Endpoint getEndpoint() { DARABONBA_PTR_GET(endpoint_, Collector::Endpoint) };
      inline Collector& setEndpoint(const Collector::Endpoint & endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };
      inline Collector& setEndpoint(Collector::Endpoint && endpoint) { DARABONBA_PTR_SET_RVALUE(endpoint_, endpoint) };


      // lastChange Field Functions 
      bool hasLastChange() const { return this->lastChange_ != nullptr;};
      void deleteLastChange() { this->lastChange_ = nullptr;};
      inline const Collector::LastChange & getLastChange() const { DARABONBA_PTR_GET_CONST(lastChange_, Collector::LastChange) };
      inline Collector::LastChange getLastChange() { DARABONBA_PTR_GET(lastChange_, Collector::LastChange) };
      inline Collector& setLastChange(const Collector::LastChange & lastChange) { DARABONBA_PTR_SET_VALUE(lastChange_, lastChange) };
      inline Collector& setLastChange(Collector::LastChange && lastChange) { DARABONBA_PTR_SET_RVALUE(lastChange_, lastChange) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Collector& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // network Field Functions 
      bool hasNetwork() const { return this->network_ != nullptr;};
      void deleteNetwork() { this->network_ = nullptr;};
      inline const Collector::Network & getNetwork() const { DARABONBA_PTR_GET_CONST(network_, Collector::Network) };
      inline Collector::Network getNetwork() { DARABONBA_PTR_GET(network_, Collector::Network) };
      inline Collector& setNetwork(const Collector::Network & network) { DARABONBA_PTR_SET_VALUE(network_, network) };
      inline Collector& setNetwork(Collector::Network && network) { DARABONBA_PTR_SET_RVALUE(network_, network) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Collector& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Collector& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Collector& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // telemetry Field Functions 
      bool hasTelemetry() const { return this->telemetry_ != nullptr;};
      void deleteTelemetry() { this->telemetry_ = nullptr;};
      inline const Collector::Telemetry & getTelemetry() const { DARABONBA_PTR_GET_CONST(telemetry_, Collector::Telemetry) };
      inline Collector::Telemetry getTelemetry() { DARABONBA_PTR_GET(telemetry_, Collector::Telemetry) };
      inline Collector& setTelemetry(const Collector::Telemetry & telemetry) { DARABONBA_PTR_SET_VALUE(telemetry_, telemetry) };
      inline Collector& setTelemetry(Collector::Telemetry && telemetry) { DARABONBA_PTR_SET_RVALUE(telemetry_, telemetry) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Collector& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline Collector& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // Indicates whether the current effective configuration references and enables the platform ARMS trace exporter. A value of true indicates that the exporter is enabled. A value of false indicates that the exporter is disabled. This value does not indicate that the target workspace has successfully received and stored the data.
      shared_ptr<bool> armsExportEnabled_ {};
      // The instance identity of the managed collector. This value is returned by the create operation. Use the same instance identity for query, update, and delete operations.
      shared_ptr<string> collectorId_ {};
      // The open-source version number of the collector. Valid values are returned by ListManagedCollectorRuntimeVersions in the current region. When switching versions, submit the complete configYaml that matches the target version at the same time.
      shared_ptr<string> collectorVersion_ {};
      // The effective native YAML of the customer. This is returned only by GetManagedCollector when includeConfig is set to true and an effective configuration exists. List queries do not return the configuration content.
      shared_ptr<string> configYaml_ {};
      // The private access address, protocol ports, and TLS server name provided by the instance to the customer VPC.
      shared_ptr<Collector::Endpoint> endpoint_ {};
      // The accepted revision, processing result, and desensitized reason of the latest runtime configuration change.
      shared_ptr<Collector::LastChange> lastChange_ {};
      // The name of the managed collector instance.
      shared_ptr<string> name_ {};
      // The customer VPC, vSwitch, security group, OTLP receiving protocols, and TLS credential references used by the instance.
      shared_ptr<Collector::Network> network_ {};
      // The Alibaba Cloud region ID.
      shared_ptr<string> regionId_ {};
      // The instance revision number, which indicates the instance change revision accepted by the control plane. Pass the current value obtained from the query to expectedVersion during an update.
      shared_ptr<int64_t> revision_ {};
      // The instance status. Valid values: Creating, Running, Updating, Failed, Deleting, and Deleted. The status after an operation is accepted does not indicate that the asynchronous deployment or cleanup is complete.
      shared_ptr<string> status_ {};
      // The configuration or result of delivering collector self-monitoring logs and metrics to the customer Simple Log Service project.
      shared_ptr<Collector::Telemetry> telemetry_ {};
      // The ID of the customer VPC. The VPC must be the same as the vSwitch and security group, and the region must be the same as the instance region.
      shared_ptr<string> vpcId_ {};
      // The name of the workspace. The workspace must exist in the current account and the requested region. Set this parameter to default to use the default workspace.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->collector_ == nullptr
        && this->requestId_ == nullptr; };
    // collector Field Functions 
    bool hasCollector() const { return this->collector_ != nullptr;};
    void deleteCollector() { this->collector_ = nullptr;};
    inline const GetManagedCollectorResponseBody::Collector & getCollector() const { DARABONBA_PTR_GET_CONST(collector_, GetManagedCollectorResponseBody::Collector) };
    inline GetManagedCollectorResponseBody::Collector getCollector() { DARABONBA_PTR_GET(collector_, GetManagedCollectorResponseBody::Collector) };
    inline GetManagedCollectorResponseBody& setCollector(const GetManagedCollectorResponseBody::Collector & collector) { DARABONBA_PTR_SET_VALUE(collector_, collector) };
    inline GetManagedCollectorResponseBody& setCollector(GetManagedCollectorResponseBody::Collector && collector) { DARABONBA_PTR_SET_RVALUE(collector_, collector) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetManagedCollectorResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The running status, effective configuration, and private network access information of the specified instance.
    shared_ptr<GetManagedCollectorResponseBody::Collector> collector_ {};
    // The unique identifier of the request, which is used to locate server-side requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
