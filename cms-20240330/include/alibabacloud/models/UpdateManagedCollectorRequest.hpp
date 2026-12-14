// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORREQUEST_HPP_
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
  class UpdateManagedCollectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateManagedCollectorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(collectorVersion, collectorVersion_);
      DARABONBA_PTR_TO_JSON(configYaml, configYaml_);
      DARABONBA_PTR_TO_JSON(dryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(expectedVersion, expectedVersion_);
      DARABONBA_PTR_TO_JSON(protocols, protocols_);
      DARABONBA_PTR_TO_JSON(restorePrevious, restorePrevious_);
      DARABONBA_PTR_TO_JSON(telemetry, telemetry_);
      DARABONBA_PTR_TO_JSON(tlsSecretRef, tlsSecretRef_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateManagedCollectorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(collectorVersion, collectorVersion_);
      DARABONBA_PTR_FROM_JSON(configYaml, configYaml_);
      DARABONBA_PTR_FROM_JSON(dryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(expectedVersion, expectedVersion_);
      DARABONBA_PTR_FROM_JSON(protocols, protocols_);
      DARABONBA_PTR_FROM_JSON(restorePrevious, restorePrevious_);
      DARABONBA_PTR_FROM_JSON(telemetry, telemetry_);
      DARABONBA_PTR_FROM_JSON(tlsSecretRef, tlsSecretRef_);
    };
    UpdateManagedCollectorRequest() = default ;
    UpdateManagedCollectorRequest(const UpdateManagedCollectorRequest &) = default ;
    UpdateManagedCollectorRequest(UpdateManagedCollectorRequest &&) = default ;
    UpdateManagedCollectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateManagedCollectorRequest() = default ;
    UpdateManagedCollectorRequest& operator=(const UpdateManagedCollectorRequest &) = default ;
    UpdateManagedCollectorRequest& operator=(UpdateManagedCollectorRequest &&) = default ;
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
      // The region ID of the destination SLS project for self-monitoring. This value must be consistent with the actual region of the specified project.
      shared_ptr<string> regionId_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->collectorVersion_ == nullptr && this->configYaml_ == nullptr && this->dryRun_ == nullptr && this->expectedVersion_ == nullptr && this->protocols_ == nullptr
        && this->restorePrevious_ == nullptr && this->telemetry_ == nullptr && this->tlsSecretRef_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateManagedCollectorRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // collectorVersion Field Functions 
    bool hasCollectorVersion() const { return this->collectorVersion_ != nullptr;};
    void deleteCollectorVersion() { this->collectorVersion_ = nullptr;};
    inline string getCollectorVersion() const { DARABONBA_PTR_GET_DEFAULT(collectorVersion_, "") };
    inline UpdateManagedCollectorRequest& setCollectorVersion(string collectorVersion) { DARABONBA_PTR_SET_VALUE(collectorVersion_, collectorVersion) };


    // configYaml Field Functions 
    bool hasConfigYaml() const { return this->configYaml_ != nullptr;};
    void deleteConfigYaml() { this->configYaml_ = nullptr;};
    inline string getConfigYaml() const { DARABONBA_PTR_GET_DEFAULT(configYaml_, "") };
    inline UpdateManagedCollectorRequest& setConfigYaml(string configYaml) { DARABONBA_PTR_SET_VALUE(configYaml_, configYaml) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline UpdateManagedCollectorRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // expectedVersion Field Functions 
    bool hasExpectedVersion() const { return this->expectedVersion_ != nullptr;};
    void deleteExpectedVersion() { this->expectedVersion_ = nullptr;};
    inline int64_t getExpectedVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedVersion_, 0L) };
    inline UpdateManagedCollectorRequest& setExpectedVersion(int64_t expectedVersion) { DARABONBA_PTR_SET_VALUE(expectedVersion_, expectedVersion) };


    // protocols Field Functions 
    bool hasProtocols() const { return this->protocols_ != nullptr;};
    void deleteProtocols() { this->protocols_ = nullptr;};
    inline const vector<string> & getProtocols() const { DARABONBA_PTR_GET_CONST(protocols_, vector<string>) };
    inline vector<string> getProtocols() { DARABONBA_PTR_GET(protocols_, vector<string>) };
    inline UpdateManagedCollectorRequest& setProtocols(const vector<string> & protocols) { DARABONBA_PTR_SET_VALUE(protocols_, protocols) };
    inline UpdateManagedCollectorRequest& setProtocols(vector<string> && protocols) { DARABONBA_PTR_SET_RVALUE(protocols_, protocols) };


    // restorePrevious Field Functions 
    bool hasRestorePrevious() const { return this->restorePrevious_ != nullptr;};
    void deleteRestorePrevious() { this->restorePrevious_ = nullptr;};
    inline bool getRestorePrevious() const { DARABONBA_PTR_GET_DEFAULT(restorePrevious_, false) };
    inline UpdateManagedCollectorRequest& setRestorePrevious(bool restorePrevious) { DARABONBA_PTR_SET_VALUE(restorePrevious_, restorePrevious) };


    // telemetry Field Functions 
    bool hasTelemetry() const { return this->telemetry_ != nullptr;};
    void deleteTelemetry() { this->telemetry_ = nullptr;};
    inline const UpdateManagedCollectorRequest::Telemetry & getTelemetry() const { DARABONBA_PTR_GET_CONST(telemetry_, UpdateManagedCollectorRequest::Telemetry) };
    inline UpdateManagedCollectorRequest::Telemetry getTelemetry() { DARABONBA_PTR_GET(telemetry_, UpdateManagedCollectorRequest::Telemetry) };
    inline UpdateManagedCollectorRequest& setTelemetry(const UpdateManagedCollectorRequest::Telemetry & telemetry) { DARABONBA_PTR_SET_VALUE(telemetry_, telemetry) };
    inline UpdateManagedCollectorRequest& setTelemetry(UpdateManagedCollectorRequest::Telemetry && telemetry) { DARABONBA_PTR_SET_RVALUE(telemetry_, telemetry) };


    // tlsSecretRef Field Functions 
    bool hasTlsSecretRef() const { return this->tlsSecretRef_ != nullptr;};
    void deleteTlsSecretRef() { this->tlsSecretRef_ = nullptr;};
    inline string getTlsSecretRef() const { DARABONBA_PTR_GET_DEFAULT(tlsSecretRef_, "") };
    inline UpdateManagedCollectorRequest& setTlsSecretRef(string tlsSecretRef) { DARABONBA_PTR_SET_VALUE(tlsSecretRef_, tlsSecretRef) };


  protected:
    // The idempotency token, which is required for create and update requests that are not dry runs. The token must be 1 to 64 printable ASCII characters in length. Use the original value when you retry the same request, and use a new value for different configuration changes.
    shared_ptr<string> clientToken_ {};
    // The open-source version number of the Collector. Valid values are returned by ListManagedCollectorRuntimeVersions in the current region. When you switch versions, submit the complete configYaml that matches the target version at the same time.
    shared_ptr<string> collectorVersion_ {};
    // The complete native YAML string used by this version of the Collector. The UTF-8 encoded string cannot exceed 256 KiB. The OTLP receiver protocols must be consistent with the selected protocols. The trace pipeline can reference the platform-injected otlp_grpc or arms exporter.
    shared_ptr<string> configYaml_ {};
    // Specifies whether to perform only a control plane dry run. If you set this parameter to true, only the dry run result is returned, and no instance is created or updated. If you set this parameter to false, the actual changes are processed. Default value: false.
    shared_ptr<bool> dryRun_ {};
    // The instance revision number for concurrency validation. Call GetManagedCollector to obtain the collector.revision value and pass it as is. The update request is rejected if the revision does not match.
    shared_ptr<int64_t> expectedVersion_ {};
    // The set of enabled OTLP receiver protocols. The set can include grpc and http, which correspond to ports 4317 and 4318, respectively.
    shared_ptr<vector<string>> protocols_ {};
    // Specifies whether to restore the previous running configuration. If you set this parameter to true, do not submit new values for collectorVersion, configYaml, protocols, or tlsSecretRef at the same time. Default value: false.
    shared_ptr<bool> restorePrevious_ {};
    // The configuration or result of delivering Collector self-monitoring logs and metrics to a customer Simple Log Service (SLS) project.
    shared_ptr<UpdateManagedCollectorRequest::Telemetry> telemetry_ {};
    // The reference name of the authorized mutual TLS credentials for the OTLP receiver. Use a reference that can be resolved by the platform. Do not submit the certificate or private key content in this parameter.
    shared_ptr<string> tlsSecretRef_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
