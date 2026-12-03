// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENABLEREPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ENABLEREPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class EnableReplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnableReplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CrashConsistentPointPolicy, crashConsistentPointPolicy_);
      DARABONBA_PTR_TO_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_TO_JSON(ReplicationNetwork, replicationNetwork_);
      DARABONBA_PTR_TO_JSON(ReplicationUseEssd, replicationUseEssd_);
      DARABONBA_PTR_TO_JSON(ReplicationUseSsd, replicationUseSsd_);
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
    };
    friend void from_json(const Darabonba::Json& j, EnableReplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CrashConsistentPointPolicy, crashConsistentPointPolicy_);
      DARABONBA_PTR_FROM_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_FROM_JSON(ReplicationNetwork, replicationNetwork_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseEssd, replicationUseEssd_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseSsd, replicationUseSsd_);
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
    };
    EnableReplicationRequest() = default ;
    EnableReplicationRequest(const EnableReplicationRequest &) = default ;
    EnableReplicationRequest(EnableReplicationRequest &&) = default ;
    EnableReplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnableReplicationRequest() = default ;
    EnableReplicationRequest& operator=(const EnableReplicationRequest &) = default ;
    EnableReplicationRequest& operator=(EnableReplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->crashConsistentPointPolicy_ == nullptr
        && this->recoveryNetwork_ == nullptr && this->replicationNetwork_ == nullptr && this->replicationUseEssd_ == nullptr && this->replicationUseSsd_ == nullptr && this->serverId_ == nullptr; };
    // crashConsistentPointPolicy Field Functions 
    bool hasCrashConsistentPointPolicy() const { return this->crashConsistentPointPolicy_ != nullptr;};
    void deleteCrashConsistentPointPolicy() { this->crashConsistentPointPolicy_ = nullptr;};
    inline string getCrashConsistentPointPolicy() const { DARABONBA_PTR_GET_DEFAULT(crashConsistentPointPolicy_, "") };
    inline EnableReplicationRequest& setCrashConsistentPointPolicy(string crashConsistentPointPolicy) { DARABONBA_PTR_SET_VALUE(crashConsistentPointPolicy_, crashConsistentPointPolicy) };


    // recoveryNetwork Field Functions 
    bool hasRecoveryNetwork() const { return this->recoveryNetwork_ != nullptr;};
    void deleteRecoveryNetwork() { this->recoveryNetwork_ = nullptr;};
    inline string getRecoveryNetwork() const { DARABONBA_PTR_GET_DEFAULT(recoveryNetwork_, "") };
    inline EnableReplicationRequest& setRecoveryNetwork(string recoveryNetwork) { DARABONBA_PTR_SET_VALUE(recoveryNetwork_, recoveryNetwork) };


    // replicationNetwork Field Functions 
    bool hasReplicationNetwork() const { return this->replicationNetwork_ != nullptr;};
    void deleteReplicationNetwork() { this->replicationNetwork_ = nullptr;};
    inline string getReplicationNetwork() const { DARABONBA_PTR_GET_DEFAULT(replicationNetwork_, "") };
    inline EnableReplicationRequest& setReplicationNetwork(string replicationNetwork) { DARABONBA_PTR_SET_VALUE(replicationNetwork_, replicationNetwork) };


    // replicationUseEssd Field Functions 
    bool hasReplicationUseEssd() const { return this->replicationUseEssd_ != nullptr;};
    void deleteReplicationUseEssd() { this->replicationUseEssd_ = nullptr;};
    inline bool getReplicationUseEssd() const { DARABONBA_PTR_GET_DEFAULT(replicationUseEssd_, false) };
    inline EnableReplicationRequest& setReplicationUseEssd(bool replicationUseEssd) { DARABONBA_PTR_SET_VALUE(replicationUseEssd_, replicationUseEssd) };


    // replicationUseSsd Field Functions 
    bool hasReplicationUseSsd() const { return this->replicationUseSsd_ != nullptr;};
    void deleteReplicationUseSsd() { this->replicationUseSsd_ = nullptr;};
    inline bool getReplicationUseSsd() const { DARABONBA_PTR_GET_DEFAULT(replicationUseSsd_, false) };
    inline EnableReplicationRequest& setReplicationUseSsd(bool replicationUseSsd) { DARABONBA_PTR_SET_VALUE(replicationUseSsd_, replicationUseSsd) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline EnableReplicationRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


  protected:
    // The recovery point policy.
    shared_ptr<string> crashConsistentPointPolicy_ {};
    // The ID of the vSwitch for the recovery network.
    shared_ptr<string> recoveryNetwork_ {};
    // The ID of the vSwitch for the replication network.
    shared_ptr<string> replicationNetwork_ {};
    // Specifies whether the replica instance uses an ESSD.
    shared_ptr<bool> replicationUseEssd_ {};
    // Specifies whether the replication instance uses standard SSDs.
    shared_ptr<bool> replicationUseSsd_ {};
    // The ID of the protected server.
    shared_ptr<string> serverId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
