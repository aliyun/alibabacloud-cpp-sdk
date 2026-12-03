// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REVERSEDENABLEREPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REVERSEDENABLEREPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class ReversedEnableReplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReversedEnableReplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppConsistentPointPolicy, appConsistentPointPolicy_);
      DARABONBA_PTR_TO_JSON(CrashConsistentPointPolicy, crashConsistentPointPolicy_);
      DARABONBA_PTR_TO_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_TO_JSON(ReplicationComputeResource, replicationComputeResource_);
      DARABONBA_PTR_TO_JSON(ReplicationDatastore, replicationDatastore_);
      DARABONBA_PTR_TO_JSON(ReplicationDns, replicationDns_);
      DARABONBA_PTR_TO_JSON(ReplicationGateway, replicationGateway_);
      DARABONBA_PTR_TO_JSON(ReplicationInfrastructureId, replicationInfrastructureId_);
      DARABONBA_PTR_TO_JSON(ReplicationIpAddress, replicationIpAddress_);
      DARABONBA_PTR_TO_JSON(ReplicationLocation, replicationLocation_);
      DARABONBA_PTR_TO_JSON(ReplicationNetMask, replicationNetMask_);
      DARABONBA_PTR_TO_JSON(ReplicationNetwork, replicationNetwork_);
      DARABONBA_PTR_TO_JSON(ReplicationUseDhcp, replicationUseDhcp_);
      DARABONBA_PTR_TO_JSON(ReplicationUseOriginalInstance, replicationUseOriginalInstance_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
      DARABONBA_PTR_TO_JSON(ShadowInstanceType, shadowInstanceType_);
    };
    friend void from_json(const Darabonba::Json& j, ReversedEnableReplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppConsistentPointPolicy, appConsistentPointPolicy_);
      DARABONBA_PTR_FROM_JSON(CrashConsistentPointPolicy, crashConsistentPointPolicy_);
      DARABONBA_PTR_FROM_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_FROM_JSON(ReplicationComputeResource, replicationComputeResource_);
      DARABONBA_PTR_FROM_JSON(ReplicationDatastore, replicationDatastore_);
      DARABONBA_PTR_FROM_JSON(ReplicationDns, replicationDns_);
      DARABONBA_PTR_FROM_JSON(ReplicationGateway, replicationGateway_);
      DARABONBA_PTR_FROM_JSON(ReplicationInfrastructureId, replicationInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(ReplicationIpAddress, replicationIpAddress_);
      DARABONBA_PTR_FROM_JSON(ReplicationLocation, replicationLocation_);
      DARABONBA_PTR_FROM_JSON(ReplicationNetMask, replicationNetMask_);
      DARABONBA_PTR_FROM_JSON(ReplicationNetwork, replicationNetwork_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseDhcp, replicationUseDhcp_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseOriginalInstance, replicationUseOriginalInstance_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
      DARABONBA_PTR_FROM_JSON(ShadowInstanceType, shadowInstanceType_);
    };
    ReversedEnableReplicationRequest() = default ;
    ReversedEnableReplicationRequest(const ReversedEnableReplicationRequest &) = default ;
    ReversedEnableReplicationRequest(ReversedEnableReplicationRequest &&) = default ;
    ReversedEnableReplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReversedEnableReplicationRequest() = default ;
    ReversedEnableReplicationRequest& operator=(const ReversedEnableReplicationRequest &) = default ;
    ReversedEnableReplicationRequest& operator=(ReversedEnableReplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appConsistentPointPolicy_ == nullptr
        && this->crashConsistentPointPolicy_ == nullptr && this->recoveryNetwork_ == nullptr && this->replicationComputeResource_ == nullptr && this->replicationDatastore_ == nullptr && this->replicationDns_ == nullptr
        && this->replicationGateway_ == nullptr && this->replicationInfrastructureId_ == nullptr && this->replicationIpAddress_ == nullptr && this->replicationLocation_ == nullptr && this->replicationNetMask_ == nullptr
        && this->replicationNetwork_ == nullptr && this->replicationUseDhcp_ == nullptr && this->replicationUseOriginalInstance_ == nullptr && this->securityToken_ == nullptr && this->serverId_ == nullptr
        && this->shadowInstanceType_ == nullptr; };
    // appConsistentPointPolicy Field Functions 
    bool hasAppConsistentPointPolicy() const { return this->appConsistentPointPolicy_ != nullptr;};
    void deleteAppConsistentPointPolicy() { this->appConsistentPointPolicy_ = nullptr;};
    inline string getAppConsistentPointPolicy() const { DARABONBA_PTR_GET_DEFAULT(appConsistentPointPolicy_, "") };
    inline ReversedEnableReplicationRequest& setAppConsistentPointPolicy(string appConsistentPointPolicy) { DARABONBA_PTR_SET_VALUE(appConsistentPointPolicy_, appConsistentPointPolicy) };


    // crashConsistentPointPolicy Field Functions 
    bool hasCrashConsistentPointPolicy() const { return this->crashConsistentPointPolicy_ != nullptr;};
    void deleteCrashConsistentPointPolicy() { this->crashConsistentPointPolicy_ = nullptr;};
    inline string getCrashConsistentPointPolicy() const { DARABONBA_PTR_GET_DEFAULT(crashConsistentPointPolicy_, "") };
    inline ReversedEnableReplicationRequest& setCrashConsistentPointPolicy(string crashConsistentPointPolicy) { DARABONBA_PTR_SET_VALUE(crashConsistentPointPolicy_, crashConsistentPointPolicy) };


    // recoveryNetwork Field Functions 
    bool hasRecoveryNetwork() const { return this->recoveryNetwork_ != nullptr;};
    void deleteRecoveryNetwork() { this->recoveryNetwork_ = nullptr;};
    inline string getRecoveryNetwork() const { DARABONBA_PTR_GET_DEFAULT(recoveryNetwork_, "") };
    inline ReversedEnableReplicationRequest& setRecoveryNetwork(string recoveryNetwork) { DARABONBA_PTR_SET_VALUE(recoveryNetwork_, recoveryNetwork) };


    // replicationComputeResource Field Functions 
    bool hasReplicationComputeResource() const { return this->replicationComputeResource_ != nullptr;};
    void deleteReplicationComputeResource() { this->replicationComputeResource_ = nullptr;};
    inline string getReplicationComputeResource() const { DARABONBA_PTR_GET_DEFAULT(replicationComputeResource_, "") };
    inline ReversedEnableReplicationRequest& setReplicationComputeResource(string replicationComputeResource) { DARABONBA_PTR_SET_VALUE(replicationComputeResource_, replicationComputeResource) };


    // replicationDatastore Field Functions 
    bool hasReplicationDatastore() const { return this->replicationDatastore_ != nullptr;};
    void deleteReplicationDatastore() { this->replicationDatastore_ = nullptr;};
    inline string getReplicationDatastore() const { DARABONBA_PTR_GET_DEFAULT(replicationDatastore_, "") };
    inline ReversedEnableReplicationRequest& setReplicationDatastore(string replicationDatastore) { DARABONBA_PTR_SET_VALUE(replicationDatastore_, replicationDatastore) };


    // replicationDns Field Functions 
    bool hasReplicationDns() const { return this->replicationDns_ != nullptr;};
    void deleteReplicationDns() { this->replicationDns_ = nullptr;};
    inline string getReplicationDns() const { DARABONBA_PTR_GET_DEFAULT(replicationDns_, "") };
    inline ReversedEnableReplicationRequest& setReplicationDns(string replicationDns) { DARABONBA_PTR_SET_VALUE(replicationDns_, replicationDns) };


    // replicationGateway Field Functions 
    bool hasReplicationGateway() const { return this->replicationGateway_ != nullptr;};
    void deleteReplicationGateway() { this->replicationGateway_ = nullptr;};
    inline string getReplicationGateway() const { DARABONBA_PTR_GET_DEFAULT(replicationGateway_, "") };
    inline ReversedEnableReplicationRequest& setReplicationGateway(string replicationGateway) { DARABONBA_PTR_SET_VALUE(replicationGateway_, replicationGateway) };


    // replicationInfrastructureId Field Functions 
    bool hasReplicationInfrastructureId() const { return this->replicationInfrastructureId_ != nullptr;};
    void deleteReplicationInfrastructureId() { this->replicationInfrastructureId_ = nullptr;};
    inline string getReplicationInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(replicationInfrastructureId_, "") };
    inline ReversedEnableReplicationRequest& setReplicationInfrastructureId(string replicationInfrastructureId) { DARABONBA_PTR_SET_VALUE(replicationInfrastructureId_, replicationInfrastructureId) };


    // replicationIpAddress Field Functions 
    bool hasReplicationIpAddress() const { return this->replicationIpAddress_ != nullptr;};
    void deleteReplicationIpAddress() { this->replicationIpAddress_ = nullptr;};
    inline string getReplicationIpAddress() const { DARABONBA_PTR_GET_DEFAULT(replicationIpAddress_, "") };
    inline ReversedEnableReplicationRequest& setReplicationIpAddress(string replicationIpAddress) { DARABONBA_PTR_SET_VALUE(replicationIpAddress_, replicationIpAddress) };


    // replicationLocation Field Functions 
    bool hasReplicationLocation() const { return this->replicationLocation_ != nullptr;};
    void deleteReplicationLocation() { this->replicationLocation_ = nullptr;};
    inline string getReplicationLocation() const { DARABONBA_PTR_GET_DEFAULT(replicationLocation_, "") };
    inline ReversedEnableReplicationRequest& setReplicationLocation(string replicationLocation) { DARABONBA_PTR_SET_VALUE(replicationLocation_, replicationLocation) };


    // replicationNetMask Field Functions 
    bool hasReplicationNetMask() const { return this->replicationNetMask_ != nullptr;};
    void deleteReplicationNetMask() { this->replicationNetMask_ = nullptr;};
    inline string getReplicationNetMask() const { DARABONBA_PTR_GET_DEFAULT(replicationNetMask_, "") };
    inline ReversedEnableReplicationRequest& setReplicationNetMask(string replicationNetMask) { DARABONBA_PTR_SET_VALUE(replicationNetMask_, replicationNetMask) };


    // replicationNetwork Field Functions 
    bool hasReplicationNetwork() const { return this->replicationNetwork_ != nullptr;};
    void deleteReplicationNetwork() { this->replicationNetwork_ = nullptr;};
    inline string getReplicationNetwork() const { DARABONBA_PTR_GET_DEFAULT(replicationNetwork_, "") };
    inline ReversedEnableReplicationRequest& setReplicationNetwork(string replicationNetwork) { DARABONBA_PTR_SET_VALUE(replicationNetwork_, replicationNetwork) };


    // replicationUseDhcp Field Functions 
    bool hasReplicationUseDhcp() const { return this->replicationUseDhcp_ != nullptr;};
    void deleteReplicationUseDhcp() { this->replicationUseDhcp_ = nullptr;};
    inline bool getReplicationUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(replicationUseDhcp_, false) };
    inline ReversedEnableReplicationRequest& setReplicationUseDhcp(bool replicationUseDhcp) { DARABONBA_PTR_SET_VALUE(replicationUseDhcp_, replicationUseDhcp) };


    // replicationUseOriginalInstance Field Functions 
    bool hasReplicationUseOriginalInstance() const { return this->replicationUseOriginalInstance_ != nullptr;};
    void deleteReplicationUseOriginalInstance() { this->replicationUseOriginalInstance_ = nullptr;};
    inline bool getReplicationUseOriginalInstance() const { DARABONBA_PTR_GET_DEFAULT(replicationUseOriginalInstance_, false) };
    inline ReversedEnableReplicationRequest& setReplicationUseOriginalInstance(bool replicationUseOriginalInstance) { DARABONBA_PTR_SET_VALUE(replicationUseOriginalInstance_, replicationUseOriginalInstance) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ReversedEnableReplicationRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline ReversedEnableReplicationRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


    // shadowInstanceType Field Functions 
    bool hasShadowInstanceType() const { return this->shadowInstanceType_ != nullptr;};
    void deleteShadowInstanceType() { this->shadowInstanceType_ = nullptr;};
    inline string getShadowInstanceType() const { DARABONBA_PTR_GET_DEFAULT(shadowInstanceType_, "") };
    inline ReversedEnableReplicationRequest& setShadowInstanceType(string shadowInstanceType) { DARABONBA_PTR_SET_VALUE(shadowInstanceType_, shadowInstanceType) };


  protected:
    // -
    shared_ptr<string> appConsistentPointPolicy_ {};
    // -
    shared_ptr<string> crashConsistentPointPolicy_ {};
    // VSwitch ID of the recovery network for reverse replication.
    shared_ptr<string> recoveryNetwork_ {};
    // -
    shared_ptr<string> replicationComputeResource_ {};
    // -
    shared_ptr<string> replicationDatastore_ {};
    // -
    shared_ptr<string> replicationDns_ {};
    // -
    shared_ptr<string> replicationGateway_ {};
    // Target site infrastructure ID.
    shared_ptr<string> replicationInfrastructureId_ {};
    // -
    shared_ptr<string> replicationIpAddress_ {};
    // -
    shared_ptr<string> replicationLocation_ {};
    // -
    shared_ptr<string> replicationNetMask_ {};
    // VSwitch ID of the replication network for reverse replication.
    shared_ptr<string> replicationNetwork_ {};
    // -
    shared_ptr<bool> replicationUseDhcp_ {};
    // Use the source instance for reverse replication.
    shared_ptr<bool> replicationUseOriginalInstance_ {};
    shared_ptr<string> securityToken_ {};
    // Protected server ID.
    shared_ptr<string> serverId_ {};
    // -
    shared_ptr<string> shadowInstanceType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
