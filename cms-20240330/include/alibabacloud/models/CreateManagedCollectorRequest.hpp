// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMANAGEDCOLLECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMANAGEDCOLLECTORREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateManagedCollectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateManagedCollectorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(dryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(spec, spec_);
      DARABONBA_PTR_TO_JSON(telemetry, telemetry_);
    };
    friend void from_json(const Darabonba::Json& j, CreateManagedCollectorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(dryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(spec, spec_);
      DARABONBA_PTR_FROM_JSON(telemetry, telemetry_);
    };
    CreateManagedCollectorRequest() = default ;
    CreateManagedCollectorRequest(const CreateManagedCollectorRequest &) = default ;
    CreateManagedCollectorRequest(CreateManagedCollectorRequest &&) = default ;
    CreateManagedCollectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateManagedCollectorRequest() = default ;
    CreateManagedCollectorRequest& operator=(const CreateManagedCollectorRequest &) = default ;
    CreateManagedCollectorRequest& operator=(CreateManagedCollectorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Telemetry : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Telemetry& obj) { 
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(project, project_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
      };
      friend void from_json(const Darabonba::Json& j, Telemetry& obj) { 
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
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
      virtual bool empty() const override { return this->enabled_ == nullptr
        && this->project_ == nullptr && this->regionId_ == nullptr; };
      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Telemetry& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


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
      // Specifies whether to deliver Collector self-monitoring logs and metrics to the specified customer SLS project. Valid values:
      // - true: Enabled.
      // - false: Disabled.
      shared_ptr<bool> enabled_ {};
      // The name of the destination SLS project for customer self-monitoring logs and metrics. When delivery is enabled, use an existing and authorized project under the current account.
      shared_ptr<string> project_ {};
      // The region ID of the destination SLS project for self-monitoring. The region ID must be the same as the actual region of the specified project.
      shared_ptr<string> regionId_ {};
    };

    class Spec : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Spec& obj) { 
        DARABONBA_PTR_TO_JSON(collectorVersion, collectorVersion_);
        DARABONBA_PTR_TO_JSON(configYaml, configYaml_);
        DARABONBA_PTR_TO_JSON(network, network_);
      };
      friend void from_json(const Darabonba::Json& j, Spec& obj) { 
        DARABONBA_PTR_FROM_JSON(collectorVersion, collectorVersion_);
        DARABONBA_PTR_FROM_JSON(configYaml, configYaml_);
        DARABONBA_PTR_FROM_JSON(network, network_);
      };
      Spec() = default ;
      Spec(const Spec &) = default ;
      Spec(Spec &&) = default ;
      Spec(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Spec() = default ;
      Spec& operator=(const Spec &) = default ;
      Spec& operator=(Spec &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
        // The set of enabled OTLP receiver protocols. Valid values include grpc and http, which correspond to ports 4317 and 4318, respectively.
        shared_ptr<vector<string>> protocols_ {};
        // The resource specifications for running the Collector. Currently, only standard is supported. If this parameter is omitted, the platform standard specifications are used.
        shared_ptr<string> resourceProfile_ {};
        // The ID of the security group in the customer VPC. The security group must belong to the specified vpcId. Configure appropriate network rules based on the receiver protocols and access sources.
        shared_ptr<string> securityGroupId_ {};
        // The reference name of the authorized mutual TLS credentials for the OTLP receiver. Use a reference that can be resolved by the platform. Do not submit the certificate or private key content in this parameter.
        shared_ptr<string> tlsSecretRef_ {};
        // The ID of the vSwitch in the customer VPC. The vSwitch is used to allocate the IP address of the elastic network interface (ENI) that connects to the customer network. The vSwitch must belong to the specified vpcId.
        shared_ptr<string> vSwitchId_ {};
        // The ID of the customer VPC. The VPC must be the same as the VPC to which the vSwitch and security group belong, and the region must be the same as the instance region.
        shared_ptr<string> vpcId_ {};
      };

      virtual bool empty() const override { return this->collectorVersion_ == nullptr
        && this->configYaml_ == nullptr && this->network_ == nullptr; };
      // collectorVersion Field Functions 
      bool hasCollectorVersion() const { return this->collectorVersion_ != nullptr;};
      void deleteCollectorVersion() { this->collectorVersion_ = nullptr;};
      inline string getCollectorVersion() const { DARABONBA_PTR_GET_DEFAULT(collectorVersion_, "") };
      inline Spec& setCollectorVersion(string collectorVersion) { DARABONBA_PTR_SET_VALUE(collectorVersion_, collectorVersion) };


      // configYaml Field Functions 
      bool hasConfigYaml() const { return this->configYaml_ != nullptr;};
      void deleteConfigYaml() { this->configYaml_ = nullptr;};
      inline string getConfigYaml() const { DARABONBA_PTR_GET_DEFAULT(configYaml_, "") };
      inline Spec& setConfigYaml(string configYaml) { DARABONBA_PTR_SET_VALUE(configYaml_, configYaml) };


      // network Field Functions 
      bool hasNetwork() const { return this->network_ != nullptr;};
      void deleteNetwork() { this->network_ = nullptr;};
      inline const Spec::Network & getNetwork() const { DARABONBA_PTR_GET_CONST(network_, Spec::Network) };
      inline Spec::Network getNetwork() { DARABONBA_PTR_GET(network_, Spec::Network) };
      inline Spec& setNetwork(const Spec::Network & network) { DARABONBA_PTR_SET_VALUE(network_, network) };
      inline Spec& setNetwork(Spec::Network && network) { DARABONBA_PTR_SET_RVALUE(network_, network) };


    protected:
      // The open source version number of the Collector. Valid values are returned by the ListManagedCollectorRuntimeVersions operation in the current region. When you switch versions, you must also submit a complete configYaml that matches the target version.
      shared_ptr<string> collectorVersion_ {};
      // The complete native YAML string used by this version of the Collector. The UTF-8 encoded string cannot exceed 256 KiB in size. The OTLP receiver protocol must be consistent with the selected protocols. The trace pipeline can reference the platform-injected otlp_grpc or arms exporter.
      shared_ptr<string> configYaml_ {};
      // The customer VPC, vSwitch, security group, OTLP receiver protocols, and TLS credential references used by the instance.
      shared_ptr<Spec::Network> network_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dryRun_ == nullptr && this->name_ == nullptr && this->spec_ == nullptr && this->telemetry_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateManagedCollectorRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline CreateManagedCollectorRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateManagedCollectorRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline const CreateManagedCollectorRequest::Spec & getSpec() const { DARABONBA_PTR_GET_CONST(spec_, CreateManagedCollectorRequest::Spec) };
    inline CreateManagedCollectorRequest::Spec getSpec() { DARABONBA_PTR_GET(spec_, CreateManagedCollectorRequest::Spec) };
    inline CreateManagedCollectorRequest& setSpec(const CreateManagedCollectorRequest::Spec & spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };
    inline CreateManagedCollectorRequest& setSpec(CreateManagedCollectorRequest::Spec && spec) { DARABONBA_PTR_SET_RVALUE(spec_, spec) };


    // telemetry Field Functions 
    bool hasTelemetry() const { return this->telemetry_ != nullptr;};
    void deleteTelemetry() { this->telemetry_ = nullptr;};
    inline const CreateManagedCollectorRequest::Telemetry & getTelemetry() const { DARABONBA_PTR_GET_CONST(telemetry_, CreateManagedCollectorRequest::Telemetry) };
    inline CreateManagedCollectorRequest::Telemetry getTelemetry() { DARABONBA_PTR_GET(telemetry_, CreateManagedCollectorRequest::Telemetry) };
    inline CreateManagedCollectorRequest& setTelemetry(const CreateManagedCollectorRequest::Telemetry & telemetry) { DARABONBA_PTR_SET_VALUE(telemetry_, telemetry) };
    inline CreateManagedCollectorRequest& setTelemetry(CreateManagedCollectorRequest::Telemetry && telemetry) { DARABONBA_PTR_SET_RVALUE(telemetry_, telemetry) };


  protected:
    // The idempotency token. This parameter is required for create and update requests that are not dry runs. The token must be 1 to 64 characters in length and can contain only printable ASCII characters. Use the same token when you retry the same request, and use a new token for different configuration changes.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform only a control plane dry run. Valid values:
    // - true: Only the dry run result is returned. The instance is not created or updated.
    // - false: The actual changes are processed.
    // Default value: false.
    shared_ptr<bool> dryRun_ {};
    // The name of the managed Collector instance.
    shared_ptr<string> name_ {};
    // The initial runtime version, complete native YAML, and customer network configuration of the instance.
    shared_ptr<CreateManagedCollectorRequest::Spec> spec_ {};
    // The configuration or result of delivering Collector self-monitoring logs and metrics to a customer Simple Log Service (SLS) project.
    shared_ptr<CreateManagedCollectorRequest::Telemetry> telemetry_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
