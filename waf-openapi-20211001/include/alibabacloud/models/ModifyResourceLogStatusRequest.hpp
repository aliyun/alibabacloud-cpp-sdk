// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYRESOURCELOGSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYRESOURCELOGSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20211001
{
namespace Models
{
  class ModifyResourceLogStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyResourceLogStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
      DARABONBA_PTR_TO_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TraceConfig, traceConfig_);
      DARABONBA_PTR_TO_JSON(TraceStatus, traceStatus_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyResourceLogStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
      DARABONBA_PTR_FROM_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TraceConfig, traceConfig_);
      DARABONBA_PTR_FROM_JSON(TraceStatus, traceStatus_);
    };
    ModifyResourceLogStatusRequest() = default ;
    ModifyResourceLogStatusRequest(const ModifyResourceLogStatusRequest &) = default ;
    ModifyResourceLogStatusRequest(ModifyResourceLogStatusRequest &&) = default ;
    ModifyResourceLogStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyResourceLogStatusRequest() = default ;
    ModifyResourceLogStatusRequest& operator=(const ModifyResourceLogStatusRequest &) = default ;
    ModifyResourceLogStatusRequest& operator=(ModifyResourceLogStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TraceConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TraceConfig& obj) { 
        DARABONBA_PTR_TO_JSON(RatePerMille, ratePerMille_);
        DARABONBA_PTR_TO_JSON(Workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, TraceConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(RatePerMille, ratePerMille_);
        DARABONBA_PTR_FROM_JSON(Workspace, workspace_);
      };
      TraceConfig() = default ;
      TraceConfig(const TraceConfig &) = default ;
      TraceConfig(TraceConfig &&) = default ;
      TraceConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TraceConfig() = default ;
      TraceConfig& operator=(const TraceConfig &) = default ;
      TraceConfig& operator=(TraceConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->ratePerMille_ == nullptr
        && this->workspace_ == nullptr; };
      // ratePerMille Field Functions 
      bool hasRatePerMille() const { return this->ratePerMille_ != nullptr;};
      void deleteRatePerMille() { this->ratePerMille_ = nullptr;};
      inline int32_t getRatePerMille() const { DARABONBA_PTR_GET_DEFAULT(ratePerMille_, 0) };
      inline TraceConfig& setRatePerMille(int32_t ratePerMille) { DARABONBA_PTR_SET_VALUE(ratePerMille_, ratePerMille) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline TraceConfig& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The Tracing Analysis sampling rate in permille.
      shared_ptr<int32_t> ratePerMille_ {};
      // The CloudMonitor 2.0 workspace.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dryRun_ == nullptr && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->resource_ == nullptr && this->resourceManagerResourceGroupId_ == nullptr
        && this->status_ == nullptr && this->traceConfig_ == nullptr && this->traceStatus_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyResourceLogStatusRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyResourceLogStatusRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyResourceLogStatusRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyResourceLogStatusRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline string getResource() const { DARABONBA_PTR_GET_DEFAULT(resource_, "") };
    inline ModifyResourceLogStatusRequest& setResource(string resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };


    // resourceManagerResourceGroupId Field Functions 
    bool hasResourceManagerResourceGroupId() const { return this->resourceManagerResourceGroupId_ != nullptr;};
    void deleteResourceManagerResourceGroupId() { this->resourceManagerResourceGroupId_ = nullptr;};
    inline string getResourceManagerResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceManagerResourceGroupId_, "") };
    inline ModifyResourceLogStatusRequest& setResourceManagerResourceGroupId(string resourceManagerResourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceManagerResourceGroupId_, resourceManagerResourceGroupId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline bool getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, false) };
    inline ModifyResourceLogStatusRequest& setStatus(bool status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // traceConfig Field Functions 
    bool hasTraceConfig() const { return this->traceConfig_ != nullptr;};
    void deleteTraceConfig() { this->traceConfig_ = nullptr;};
    inline const ModifyResourceLogStatusRequest::TraceConfig & getTraceConfig() const { DARABONBA_PTR_GET_CONST(traceConfig_, ModifyResourceLogStatusRequest::TraceConfig) };
    inline ModifyResourceLogStatusRequest::TraceConfig getTraceConfig() { DARABONBA_PTR_GET(traceConfig_, ModifyResourceLogStatusRequest::TraceConfig) };
    inline ModifyResourceLogStatusRequest& setTraceConfig(const ModifyResourceLogStatusRequest::TraceConfig & traceConfig) { DARABONBA_PTR_SET_VALUE(traceConfig_, traceConfig) };
    inline ModifyResourceLogStatusRequest& setTraceConfig(ModifyResourceLogStatusRequest::TraceConfig && traceConfig) { DARABONBA_PTR_SET_RVALUE(traceConfig_, traceConfig) };


    // traceStatus Field Functions 
    bool hasTraceStatus() const { return this->traceStatus_ != nullptr;};
    void deleteTraceStatus() { this->traceStatus_ = nullptr;};
    inline bool getTraceStatus() const { DARABONBA_PTR_GET_DEFAULT(traceStatus_, false) };
    inline ModifyResourceLogStatusRequest& setTraceStatus(bool traceStatus) { DARABONBA_PTR_SET_VALUE(traceStatus_, traceStatus) };


  protected:
    // The client token that is used to ensure the idempotence of the request. If you do not specify this parameter, idempotence is not verified. The value of this parameter is generated by the client and must be unique across different requests. We recommend that you use a UUID. The token must be 1 to 64 characters in length and can contain only letters, digits, and hyphens (-). It is case-sensitive.
    // 
    // - When you retry a request, use the same **ClientToken** and keep other business request parameters unchanged.
    // 
    // - Within the idempotence validity period, if the original request has been successfully executed, a duplicate request returns the business result of the original request.
    // 
    // - If the original request is being processed, the **IdempotentRequestInProgress** error is returned. Try again later.
    // 
    // - If you use the same **ClientToken** but specify different business request parameters, the **IdempotentParameterMismatch** error is returned.
    // 
    // - The idempotence record of a successful request is valid for **10** minutes. After the validity period expires, a duplicate request may be executed again.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to enable the dry run mode. If you do not specify this parameter, a normal request is initiated. Valid values:
    // - **true**: A dry run request is initiated to check whether the request meets the execution conditions without performing the specified operation. If the dry run fails, the corresponding error code is returned. If the dry run succeeds, the error code Log.Control.DryRunOperation is returned.
    // - **false**: A normal request is initiated. If the check succeeds, the specified operation is performed.
    shared_ptr<bool> dryRun_ {};
    // Instance ID of the WAF instance.
    // 
    // > You can call the [DescribeInstance](https://help.aliyun.com/document_detail/433756.html) operation to query instance ID of the WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The protected object to be modified.
    // 
    // This parameter is required.
    shared_ptr<string> resource_ {};
    // The ID of the Alibaba Cloud resource group.
    shared_ptr<string> resourceManagerResourceGroupId_ {};
    // The enabling status of logging for the protected object. Valid values:
    // 
    // - **true**: Enabled.
    // 
    // - **false**: Disabled.
    // 
    // This parameter is required.
    shared_ptr<bool> status_ {};
    // The Tracing Analysis configuration.
    shared_ptr<ModifyResourceLogStatusRequest::TraceConfig> traceConfig_ {};
    // The Tracing Analysis status. Valid values:
    // 
    // - **true**: Start.
    // 
    // - **false**: Shutdown.
    // 
    // > To start Tracing Analysis, you must enable logging for the protected object by setting **Status** to true.
    shared_ptr<bool> traceStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
