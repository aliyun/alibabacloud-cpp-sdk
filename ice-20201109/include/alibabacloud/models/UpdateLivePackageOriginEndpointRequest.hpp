// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATELIVEPACKAGEORIGINENDPOINTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATELIVEPACKAGEORIGINENDPOINTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/LivePackagingConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class UpdateLivePackageOriginEndpointRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateLivePackageOriginEndpointRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthorizationCode, authorizationCode_);
      DARABONBA_PTR_TO_JSON(ChannelName, channelName_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EndpointName, endpointName_);
      DARABONBA_PTR_TO_JSON(GroupName, groupName_);
      DARABONBA_PTR_TO_JSON(IpBlacklist, ipBlacklist_);
      DARABONBA_PTR_TO_JSON(IpWhitelist, ipWhitelist_);
      DARABONBA_PTR_TO_JSON(LivePackagingConfig, livePackagingConfig_);
      DARABONBA_PTR_TO_JSON(ManifestName, manifestName_);
      DARABONBA_PTR_TO_JSON(Protocol, protocol_);
      DARABONBA_PTR_TO_JSON(TimeshiftVision, timeshiftVision_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateLivePackageOriginEndpointRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthorizationCode, authorizationCode_);
      DARABONBA_PTR_FROM_JSON(ChannelName, channelName_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EndpointName, endpointName_);
      DARABONBA_PTR_FROM_JSON(GroupName, groupName_);
      DARABONBA_PTR_FROM_JSON(IpBlacklist, ipBlacklist_);
      DARABONBA_PTR_FROM_JSON(IpWhitelist, ipWhitelist_);
      DARABONBA_PTR_FROM_JSON(LivePackagingConfig, livePackagingConfig_);
      DARABONBA_PTR_FROM_JSON(ManifestName, manifestName_);
      DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
      DARABONBA_PTR_FROM_JSON(TimeshiftVision, timeshiftVision_);
    };
    UpdateLivePackageOriginEndpointRequest() = default ;
    UpdateLivePackageOriginEndpointRequest(const UpdateLivePackageOriginEndpointRequest &) = default ;
    UpdateLivePackageOriginEndpointRequest(UpdateLivePackageOriginEndpointRequest &&) = default ;
    UpdateLivePackageOriginEndpointRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateLivePackageOriginEndpointRequest() = default ;
    UpdateLivePackageOriginEndpointRequest& operator=(const UpdateLivePackageOriginEndpointRequest &) = default ;
    UpdateLivePackageOriginEndpointRequest& operator=(UpdateLivePackageOriginEndpointRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authorizationCode_ == nullptr
        && this->channelName_ == nullptr && this->description_ == nullptr && this->endpointName_ == nullptr && this->groupName_ == nullptr && this->ipBlacklist_ == nullptr
        && this->ipWhitelist_ == nullptr && this->livePackagingConfig_ == nullptr && this->manifestName_ == nullptr && this->protocol_ == nullptr && this->timeshiftVision_ == nullptr; };
    // authorizationCode Field Functions 
    bool hasAuthorizationCode() const { return this->authorizationCode_ != nullptr;};
    void deleteAuthorizationCode() { this->authorizationCode_ = nullptr;};
    inline string getAuthorizationCode() const { DARABONBA_PTR_GET_DEFAULT(authorizationCode_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setAuthorizationCode(string authorizationCode) { DARABONBA_PTR_SET_VALUE(authorizationCode_, authorizationCode) };


    // channelName Field Functions 
    bool hasChannelName() const { return this->channelName_ != nullptr;};
    void deleteChannelName() { this->channelName_ = nullptr;};
    inline string getChannelName() const { DARABONBA_PTR_GET_DEFAULT(channelName_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setChannelName(string channelName) { DARABONBA_PTR_SET_VALUE(channelName_, channelName) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // endpointName Field Functions 
    bool hasEndpointName() const { return this->endpointName_ != nullptr;};
    void deleteEndpointName() { this->endpointName_ = nullptr;};
    inline string getEndpointName() const { DARABONBA_PTR_GET_DEFAULT(endpointName_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setEndpointName(string endpointName) { DARABONBA_PTR_SET_VALUE(endpointName_, endpointName) };


    // groupName Field Functions 
    bool hasGroupName() const { return this->groupName_ != nullptr;};
    void deleteGroupName() { this->groupName_ = nullptr;};
    inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


    // ipBlacklist Field Functions 
    bool hasIpBlacklist() const { return this->ipBlacklist_ != nullptr;};
    void deleteIpBlacklist() { this->ipBlacklist_ = nullptr;};
    inline string getIpBlacklist() const { DARABONBA_PTR_GET_DEFAULT(ipBlacklist_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setIpBlacklist(string ipBlacklist) { DARABONBA_PTR_SET_VALUE(ipBlacklist_, ipBlacklist) };


    // ipWhitelist Field Functions 
    bool hasIpWhitelist() const { return this->ipWhitelist_ != nullptr;};
    void deleteIpWhitelist() { this->ipWhitelist_ = nullptr;};
    inline string getIpWhitelist() const { DARABONBA_PTR_GET_DEFAULT(ipWhitelist_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setIpWhitelist(string ipWhitelist) { DARABONBA_PTR_SET_VALUE(ipWhitelist_, ipWhitelist) };


    // livePackagingConfig Field Functions 
    bool hasLivePackagingConfig() const { return this->livePackagingConfig_ != nullptr;};
    void deleteLivePackagingConfig() { this->livePackagingConfig_ = nullptr;};
    inline const LivePackagingConfig & getLivePackagingConfig() const { DARABONBA_PTR_GET_CONST(livePackagingConfig_, LivePackagingConfig) };
    inline LivePackagingConfig getLivePackagingConfig() { DARABONBA_PTR_GET(livePackagingConfig_, LivePackagingConfig) };
    inline UpdateLivePackageOriginEndpointRequest& setLivePackagingConfig(const LivePackagingConfig & livePackagingConfig) { DARABONBA_PTR_SET_VALUE(livePackagingConfig_, livePackagingConfig) };
    inline UpdateLivePackageOriginEndpointRequest& setLivePackagingConfig(LivePackagingConfig && livePackagingConfig) { DARABONBA_PTR_SET_RVALUE(livePackagingConfig_, livePackagingConfig) };


    // manifestName Field Functions 
    bool hasManifestName() const { return this->manifestName_ != nullptr;};
    void deleteManifestName() { this->manifestName_ = nullptr;};
    inline string getManifestName() const { DARABONBA_PTR_GET_DEFAULT(manifestName_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setManifestName(string manifestName) { DARABONBA_PTR_SET_VALUE(manifestName_, manifestName) };


    // protocol Field Functions 
    bool hasProtocol() const { return this->protocol_ != nullptr;};
    void deleteProtocol() { this->protocol_ = nullptr;};
    inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
    inline UpdateLivePackageOriginEndpointRequest& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    // timeshiftVision Field Functions 
    bool hasTimeshiftVision() const { return this->timeshiftVision_ != nullptr;};
    void deleteTimeshiftVision() { this->timeshiftVision_ = nullptr;};
    inline int32_t getTimeshiftVision() const { DARABONBA_PTR_GET_DEFAULT(timeshiftVision_, 0) };
    inline UpdateLivePackageOriginEndpointRequest& setTimeshiftVision(int32_t timeshiftVision) { DARABONBA_PTR_SET_VALUE(timeshiftVision_, timeshiftVision) };


  protected:
    // The authorization code. You must specify at least one of AuthorizationCode and IpWhitelist. The code can be up to 200 characters in length. Format: [A-Za-z0-9-_.]+.
    shared_ptr<string> authorizationCode_ {};
    // The name of an existing channel.
    // 
    // This parameter is required.
    shared_ptr<string> channelName_ {};
    // The description of the endpoint.
    shared_ptr<string> description_ {};
    // The name of the origin endpoint. The name must be 1 to 200 characters in length and can contain only uppercase and lowercase letters, digits, hyphens (-), and underscores (_). Format: [A-Za-z0-9_-]+.
    // 
    // This parameter is required.
    shared_ptr<string> endpointName_ {};
    // The name of an existing channel group.
    // 
    // This parameter is required.
    shared_ptr<string> groupName_ {};
    // The IP blacklist. CIDR blocks are supported. Separate multiple IP addresses or CIDR blocks with commas (,).
    shared_ptr<string> ipBlacklist_ {};
    // The IP whitelist. CIDR blocks are supported. You cannot configure 0.0.0.0/0. Separate multiple IP addresses or CIDR blocks with commas (,). You must specify at least one of IpWhitelist and AuthorizationCode. The whitelist can be up to 1,000 characters in length.
    shared_ptr<string> ipWhitelist_ {};
    // The live packaging configuration.
    shared_ptr<LivePackagingConfig> livePackagingConfig_ {};
    // The name of the playlist. Default value: manifest.
    shared_ptr<string> manifestName_ {};
    // The protocol. Only HTTP Live Streaming (HLS) is supported.
    // 
    // This parameter is required.
    shared_ptr<string> protocol_ {};
    // The number of time-shift days. Maximum value: 30.
    shared_ptr<int32_t> timeshiftVision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
