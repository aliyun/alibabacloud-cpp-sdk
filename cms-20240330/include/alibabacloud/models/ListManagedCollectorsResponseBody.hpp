// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORSRESPONSEBODY_HPP_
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
  class ListManagedCollectorsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListManagedCollectorsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListManagedCollectorsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListManagedCollectorsResponseBody() = default ;
    ListManagedCollectorsResponseBody(const ListManagedCollectorsResponseBody &) = default ;
    ListManagedCollectorsResponseBody(ListManagedCollectorsResponseBody &&) = default ;
    ListManagedCollectorsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListManagedCollectorsResponseBody() = default ;
    ListManagedCollectorsResponseBody& operator=(const ListManagedCollectorsResponseBody &) = default ;
    ListManagedCollectorsResponseBody& operator=(ListManagedCollectorsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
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
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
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
          // The self-monitoring delivery status. Valid values: Disabled, Pending, Active, and Failed. The time of the latest successful delivery is separately indicated by lastDeliveredAt.
          shared_ptr<string> deliveryStatus_ {};
          // The time when data was last successfully delivered, in UTC ISO 8601 format, such as 2026-12-10T02:00:00Z. This field can be empty if no successful delivery has been observed.
          shared_ptr<string> lastDeliveredAt_ {};
          // The desensitized reason why self-monitoring delivery has not succeeded or failed. This field can be empty during normal delivery.
          shared_ptr<string> reason_ {};
          // The name of the target store maintained by the platform in the specified customer project. The store is a Logstore for logs and a MetricStore for metrics. The actual value returned prevails.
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
          // The self-monitoring delivery status. Valid values: Disabled, Pending, Active, and Failed. The time of the latest successful delivery is separately indicated by lastDeliveredAt.
          shared_ptr<string> deliveryStatus_ {};
          // The time when data was last successfully delivered, in UTC ISO 8601 format, such as 2026-12-10T02:00:00Z. This field can be empty if no successful delivery has been observed.
          shared_ptr<string> lastDeliveredAt_ {};
          // The desensitized reason why self-monitoring delivery has not succeeded or failed. This field can be empty during normal delivery.
          shared_ptr<string> reason_ {};
          // The name of the target store maintained by the platform in the specified customer project. The store is a Logstore for logs and a MetricStore for metrics. The actual value returned prevails.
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
        // Specifies whether to deliver Collector self-monitoring logs and metrics to the specified customer SLS project. A value of true indicates that the delivery is enabled. A value of false indicates that the delivery is disabled.
        shared_ptr<bool> enabled_ {};
        // The target storage, status, success time, and diagnostic reason for self-monitoring log delivery.
        shared_ptr<Telemetry::Logs> logs_ {};
        // The target storage, status, success time, and diagnostic reason for the delivery of monitoring metrics for self-monitoring.
        shared_ptr<Telemetry::Metrics> metrics_ {};
        // The name of the target SLS project for customer self-monitoring logs and metrics. When delivery is enabled, use an existing and authorized project under the current account.
        shared_ptr<string> project_ {};
        // The region ID of the target SLS project for self-monitoring. This must match the actual region of the specified project.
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
        // The set of enabled OTLP receiving protocols. Valid values include grpc and http, which correspond to ports 4317 and 4318, respectively.
        shared_ptr<vector<string>> protocols_ {};
        // The resource profile for running the Collector. Currently, only standard is supported. If omitted, the platform standard profile is used.
        shared_ptr<string> resourceProfile_ {};
        // The ID of the security group in the customer VPC. It must belong to the specified vpcId and have appropriate network rules configured based on the receiving protocols and access sources.
        shared_ptr<string> securityGroupId_ {};
        // The reference name of the authorized mutual TLS credentials for the OTLP receiver. Use a reference that can be resolved by the platform. Do not submit the certificate or private key content in this parameter.
        shared_ptr<string> tlsSecretRef_ {};
        // The ID of the vSwitch in the customer VPC. This vSwitch is used to allocate network interface addresses for accessing the customer network. It must belong to the specified vpcId.
        shared_ptr<string> vSwitchId_ {};
        // The ID of the virtual private cloud (VPC). The VPC must be the same as the VPC to which the vSwitch and security group belong, and the region must be the same as the region of the instance.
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
        // The reason for the result or the desensitized diagnostic information. This field can be empty if no diagnostic reason is available.
        shared_ptr<string> reason_ {};
        // The result of the latest runtime configuration change. Valid values: Pending, Succeeded, and Failed. If the instance has rolled back to the previous version and continues to run, the result of the failed change remains Failed.
        shared_ptr<string> result_ {};
        // The instance revision number, which indicates the revision of instance changes accepted by the control plane. When updating the instance, pass the current value obtained from a query to expectedVersion.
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
        // The private OTLP access address of the instance, which can be a private IP address or a domain name. The client uses this value and the protocol ports in ports to establish a connection. The actual address is subject to the value returned by the instance.
        shared_ptr<string> host_ {};
        // The mapping from enabled OTLP protocols to TCP port numbers. The grpc protocol corresponds to port 4317, and the http protocol corresponds to port 4318.
        shared_ptr<map<string, int64_t>> ports_ {};
        // The server name used by the client to validate the TLS certificate of the receiver. This is used in conjunction with the private access address.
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
      inline Items& setArmsExportEnabled(bool armsExportEnabled) { DARABONBA_PTR_SET_VALUE(armsExportEnabled_, armsExportEnabled) };


      // collectorId Field Functions 
      bool hasCollectorId() const { return this->collectorId_ != nullptr;};
      void deleteCollectorId() { this->collectorId_ = nullptr;};
      inline string getCollectorId() const { DARABONBA_PTR_GET_DEFAULT(collectorId_, "") };
      inline Items& setCollectorId(string collectorId) { DARABONBA_PTR_SET_VALUE(collectorId_, collectorId) };


      // collectorVersion Field Functions 
      bool hasCollectorVersion() const { return this->collectorVersion_ != nullptr;};
      void deleteCollectorVersion() { this->collectorVersion_ = nullptr;};
      inline string getCollectorVersion() const { DARABONBA_PTR_GET_DEFAULT(collectorVersion_, "") };
      inline Items& setCollectorVersion(string collectorVersion) { DARABONBA_PTR_SET_VALUE(collectorVersion_, collectorVersion) };


      // configYaml Field Functions 
      bool hasConfigYaml() const { return this->configYaml_ != nullptr;};
      void deleteConfigYaml() { this->configYaml_ = nullptr;};
      inline string getConfigYaml() const { DARABONBA_PTR_GET_DEFAULT(configYaml_, "") };
      inline Items& setConfigYaml(string configYaml) { DARABONBA_PTR_SET_VALUE(configYaml_, configYaml) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline const Items::Endpoint & getEndpoint() const { DARABONBA_PTR_GET_CONST(endpoint_, Items::Endpoint) };
      inline Items::Endpoint getEndpoint() { DARABONBA_PTR_GET(endpoint_, Items::Endpoint) };
      inline Items& setEndpoint(const Items::Endpoint & endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };
      inline Items& setEndpoint(Items::Endpoint && endpoint) { DARABONBA_PTR_SET_RVALUE(endpoint_, endpoint) };


      // lastChange Field Functions 
      bool hasLastChange() const { return this->lastChange_ != nullptr;};
      void deleteLastChange() { this->lastChange_ = nullptr;};
      inline const Items::LastChange & getLastChange() const { DARABONBA_PTR_GET_CONST(lastChange_, Items::LastChange) };
      inline Items::LastChange getLastChange() { DARABONBA_PTR_GET(lastChange_, Items::LastChange) };
      inline Items& setLastChange(const Items::LastChange & lastChange) { DARABONBA_PTR_SET_VALUE(lastChange_, lastChange) };
      inline Items& setLastChange(Items::LastChange && lastChange) { DARABONBA_PTR_SET_RVALUE(lastChange_, lastChange) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // network Field Functions 
      bool hasNetwork() const { return this->network_ != nullptr;};
      void deleteNetwork() { this->network_ = nullptr;};
      inline const Items::Network & getNetwork() const { DARABONBA_PTR_GET_CONST(network_, Items::Network) };
      inline Items::Network getNetwork() { DARABONBA_PTR_GET(network_, Items::Network) };
      inline Items& setNetwork(const Items::Network & network) { DARABONBA_PTR_SET_VALUE(network_, network) };
      inline Items& setNetwork(Items::Network && network) { DARABONBA_PTR_SET_RVALUE(network_, network) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Items& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Items& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // telemetry Field Functions 
      bool hasTelemetry() const { return this->telemetry_ != nullptr;};
      void deleteTelemetry() { this->telemetry_ = nullptr;};
      inline const Items::Telemetry & getTelemetry() const { DARABONBA_PTR_GET_CONST(telemetry_, Items::Telemetry) };
      inline Items::Telemetry getTelemetry() { DARABONBA_PTR_GET(telemetry_, Items::Telemetry) };
      inline Items& setTelemetry(const Items::Telemetry & telemetry) { DARABONBA_PTR_SET_VALUE(telemetry_, telemetry) };
      inline Items& setTelemetry(Items::Telemetry && telemetry) { DARABONBA_PTR_SET_RVALUE(telemetry_, telemetry) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Items& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline Items& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // Indicates whether the current active configuration references and enables the platform ARMS trace exporter. A value of true indicates that the exporter is enabled. A value of false indicates that the exporter is disabled. This value does not indicate whether the target workspace has successfully received and stored the data.
      shared_ptr<bool> armsExportEnabled_ {};
      // The identity of the managed Collector instance. This value is returned by the create operation. Use the same instance identity for query, update, and delete operations.
      shared_ptr<string> collectorId_ {};
      // The open-source version number of the Collector. Valid values are returned by the ListManagedCollectorRuntimeVersions operation in the current region. When switching versions, submit the complete configYaml that matches the target version at the same time.
      shared_ptr<string> collectorVersion_ {};
      // The active native YAML configuration provided by the customer. This is returned only by the GetManagedCollector operation when includeConfig is set to true and an active configuration exists. List queries do not return the configuration content.
      shared_ptr<string> configYaml_ {};
      // The private access address, protocol ports, and TLS server name provided by the instance to the customer VPC.
      shared_ptr<Items::Endpoint> endpoint_ {};
      // The accepted revision, processing result, and desensitized reason for the latest runtime configuration change.
      shared_ptr<Items::LastChange> lastChange_ {};
      // The name of the managed Collector instance.
      shared_ptr<string> name_ {};
      // The customer VPC, vSwitch, security group, OTLP receiving protocols, and TLS credential references used by the instance.
      shared_ptr<Items::Network> network_ {};
      // The Alibaba Cloud region ID.
      shared_ptr<string> regionId_ {};
      // The instance revision number, which indicates the revision of instance changes accepted by the control plane. When updating the instance, pass the current value obtained from a query to expectedVersion.
      shared_ptr<int64_t> revision_ {};
      // Instance status of the instance. Valid values: Creating, Running, Updating, Failed, Deleting, and Deleted. Instance status after an operation is accepted does not indicate that the asynchronous deployment or cleanup is complete.
      shared_ptr<string> status_ {};
      // The configuration or result of delivering Collector self-monitoring logs and metrics to the customer Simple Log Service (SLS) project.
      shared_ptr<Items::Telemetry> telemetry_ {};
      // The ID of the virtual private cloud (VPC). The VPC must be the same as the VPC to which the vSwitch and security group belong, and the region must be the same as the region of the instance.
      shared_ptr<string> vpcId_ {};
      // The name of the workspace. The workspace must exist in the current account and the requested region. To use the default workspace, set this parameter to default.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->items_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListManagedCollectorsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListManagedCollectorsResponseBody::Items>) };
    inline vector<ListManagedCollectorsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListManagedCollectorsResponseBody::Items>) };
    inline ListManagedCollectorsResponseBody& setItems(const vector<ListManagedCollectorsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListManagedCollectorsResponseBody& setItems(vector<ListManagedCollectorsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListManagedCollectorsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListManagedCollectorsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListManagedCollectorsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query results on the current page. To query the next page, use the nextToken value in the response.
    shared_ptr<vector<ListManagedCollectorsResponseBody::Items>> items_ {};
    // The actual page size used. If omitted or set to 0, the default value 20 is used. The maximum value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Do not specify this parameter in the first request. For subsequent requests, use the nextToken value returned from the previous response. Make sure that the account, region, workspace, and filter conditions remain the same. An empty response indicates that no more pages exist. The example only demonstrates the encoding format. Do not manually construct the token for actual requests.
    shared_ptr<string> nextToken_ {};
    // The unique identifier of the request. This ID is used to locate server-side requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
