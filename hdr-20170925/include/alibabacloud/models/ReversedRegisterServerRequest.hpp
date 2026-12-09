// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REVERSEDREGISTERSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REVERSEDREGISTERSERVERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class ReversedRegisterServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReversedRegisterServerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_TO_JSON(BootMode, bootMode_);
      DARABONBA_PTR_TO_JSON(Cpu, cpu_);
      DARABONBA_PTR_TO_JSON(Disks, disks_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(Hostname, hostname_);
      DARABONBA_PTR_TO_JSON(IpAddress, ipAddress_);
      DARABONBA_PTR_TO_JSON(Memory, memory_);
      DARABONBA_PTR_TO_JSON(OsDetail, osDetail_);
      DARABONBA_PTR_TO_JSON(OsType, osType_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
      DARABONBA_PTR_TO_JSON(UserUid, userUid_);
      DARABONBA_PTR_TO_JSON(Volumes, volumes_);
    };
    friend void from_json(const Darabonba::Json& j, ReversedRegisterServerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_FROM_JSON(BootMode, bootMode_);
      DARABONBA_PTR_FROM_JSON(Cpu, cpu_);
      DARABONBA_PTR_FROM_JSON(Disks, disks_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
      DARABONBA_PTR_FROM_JSON(IpAddress, ipAddress_);
      DARABONBA_PTR_FROM_JSON(Memory, memory_);
      DARABONBA_PTR_FROM_JSON(OsDetail, osDetail_);
      DARABONBA_PTR_FROM_JSON(OsType, osType_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
      DARABONBA_PTR_FROM_JSON(UserUid, userUid_);
      DARABONBA_PTR_FROM_JSON(Volumes, volumes_);
    };
    ReversedRegisterServerRequest() = default ;
    ReversedRegisterServerRequest(const ReversedRegisterServerRequest &) = default ;
    ReversedRegisterServerRequest(ReversedRegisterServerRequest &&) = default ;
    ReversedRegisterServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReversedRegisterServerRequest() = default ;
    ReversedRegisterServerRequest& operator=(const ReversedRegisterServerRequest &) = default ;
    ReversedRegisterServerRequest& operator=(ReversedRegisterServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentVersion_ == nullptr
        && this->bootMode_ == nullptr && this->cpu_ == nullptr && this->disks_ == nullptr && this->gatewayId_ == nullptr && this->hostname_ == nullptr
        && this->ipAddress_ == nullptr && this->memory_ == nullptr && this->osDetail_ == nullptr && this->osType_ == nullptr && this->securityToken_ == nullptr
        && this->serverId_ == nullptr && this->userUid_ == nullptr && this->volumes_ == nullptr; };
    // agentVersion Field Functions 
    bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
    void deleteAgentVersion() { this->agentVersion_ = nullptr;};
    inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
    inline ReversedRegisterServerRequest& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


    // bootMode Field Functions 
    bool hasBootMode() const { return this->bootMode_ != nullptr;};
    void deleteBootMode() { this->bootMode_ = nullptr;};
    inline string getBootMode() const { DARABONBA_PTR_GET_DEFAULT(bootMode_, "") };
    inline ReversedRegisterServerRequest& setBootMode(string bootMode) { DARABONBA_PTR_SET_VALUE(bootMode_, bootMode) };


    // cpu Field Functions 
    bool hasCpu() const { return this->cpu_ != nullptr;};
    void deleteCpu() { this->cpu_ = nullptr;};
    inline int32_t getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, 0) };
    inline ReversedRegisterServerRequest& setCpu(int32_t cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


    // disks Field Functions 
    bool hasDisks() const { return this->disks_ != nullptr;};
    void deleteDisks() { this->disks_ = nullptr;};
    inline string getDisks() const { DARABONBA_PTR_GET_DEFAULT(disks_, "") };
    inline ReversedRegisterServerRequest& setDisks(string disks) { DARABONBA_PTR_SET_VALUE(disks_, disks) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ReversedRegisterServerRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // hostname Field Functions 
    bool hasHostname() const { return this->hostname_ != nullptr;};
    void deleteHostname() { this->hostname_ = nullptr;};
    inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
    inline ReversedRegisterServerRequest& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


    // ipAddress Field Functions 
    bool hasIpAddress() const { return this->ipAddress_ != nullptr;};
    void deleteIpAddress() { this->ipAddress_ = nullptr;};
    inline string getIpAddress() const { DARABONBA_PTR_GET_DEFAULT(ipAddress_, "") };
    inline ReversedRegisterServerRequest& setIpAddress(string ipAddress) { DARABONBA_PTR_SET_VALUE(ipAddress_, ipAddress) };


    // memory Field Functions 
    bool hasMemory() const { return this->memory_ != nullptr;};
    void deleteMemory() { this->memory_ = nullptr;};
    inline int64_t getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, 0L) };
    inline ReversedRegisterServerRequest& setMemory(int64_t memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


    // osDetail Field Functions 
    bool hasOsDetail() const { return this->osDetail_ != nullptr;};
    void deleteOsDetail() { this->osDetail_ = nullptr;};
    inline string getOsDetail() const { DARABONBA_PTR_GET_DEFAULT(osDetail_, "") };
    inline ReversedRegisterServerRequest& setOsDetail(string osDetail) { DARABONBA_PTR_SET_VALUE(osDetail_, osDetail) };


    // osType Field Functions 
    bool hasOsType() const { return this->osType_ != nullptr;};
    void deleteOsType() { this->osType_ = nullptr;};
    inline string getOsType() const { DARABONBA_PTR_GET_DEFAULT(osType_, "") };
    inline ReversedRegisterServerRequest& setOsType(string osType) { DARABONBA_PTR_SET_VALUE(osType_, osType) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ReversedRegisterServerRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline ReversedRegisterServerRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


    // userUid Field Functions 
    bool hasUserUid() const { return this->userUid_ != nullptr;};
    void deleteUserUid() { this->userUid_ = nullptr;};
    inline int64_t getUserUid() const { DARABONBA_PTR_GET_DEFAULT(userUid_, 0L) };
    inline ReversedRegisterServerRequest& setUserUid(int64_t userUid) { DARABONBA_PTR_SET_VALUE(userUid_, userUid) };


    // volumes Field Functions 
    bool hasVolumes() const { return this->volumes_ != nullptr;};
    void deleteVolumes() { this->volumes_ = nullptr;};
    inline string getVolumes() const { DARABONBA_PTR_GET_DEFAULT(volumes_, "") };
    inline ReversedRegisterServerRequest& setVolumes(string volumes) { DARABONBA_PTR_SET_VALUE(volumes_, volumes) };


  protected:
    // The agent version.
    shared_ptr<string> agentVersion_ {};
    // The boot mode.
    shared_ptr<string> bootMode_ {};
    // The number of CPU cores.
    shared_ptr<int32_t> cpu_ {};
    // The disk information.
    shared_ptr<string> disks_ {};
    // The ID of the gateway.
    shared_ptr<string> gatewayId_ {};
    // The hostname.
    shared_ptr<string> hostname_ {};
    // The internal IP address.
    shared_ptr<string> ipAddress_ {};
    // The memory size.
    shared_ptr<int64_t> memory_ {};
    // The operating system details.
    shared_ptr<string> osDetail_ {};
    // The operating system type.
    shared_ptr<string> osType_ {};
    shared_ptr<string> securityToken_ {};
    // The ID of the protected server.
    shared_ptr<string> serverId_ {};
    // The UID of the Alibaba Cloud account to which the protected instance belongs.
    shared_ptr<int64_t> userUid_ {};
    // The data volume information.
    shared_ptr<string> volumes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
