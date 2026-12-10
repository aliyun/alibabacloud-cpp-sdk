// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEANDANALYZENETWORKPATHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEANDANALYZENETWORKPATHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class CreateAndAnalyzeNetworkPathRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAndAnalyzeNetworkPathRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Protocol, protocol_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
      DARABONBA_PTR_TO_JSON(SourceIpAddress, sourceIpAddress_);
      DARABONBA_PTR_TO_JSON(SourcePort, sourcePort_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(TargetId, targetId_);
      DARABONBA_PTR_TO_JSON(TargetIpAddress, targetIpAddress_);
      DARABONBA_PTR_TO_JSON(TargetPort, targetPort_);
      DARABONBA_PTR_TO_JSON(TargetType, targetType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAndAnalyzeNetworkPathRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
      DARABONBA_PTR_FROM_JSON(SourceIpAddress, sourceIpAddress_);
      DARABONBA_PTR_FROM_JSON(SourcePort, sourcePort_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
      DARABONBA_PTR_FROM_JSON(TargetIpAddress, targetIpAddress_);
      DARABONBA_PTR_FROM_JSON(TargetPort, targetPort_);
      DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
    };
    CreateAndAnalyzeNetworkPathRequest() = default ;
    CreateAndAnalyzeNetworkPathRequest(const CreateAndAnalyzeNetworkPathRequest &) = default ;
    CreateAndAnalyzeNetworkPathRequest(CreateAndAnalyzeNetworkPathRequest &&) = default ;
    CreateAndAnalyzeNetworkPathRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAndAnalyzeNetworkPathRequest() = default ;
    CreateAndAnalyzeNetworkPathRequest& operator=(const CreateAndAnalyzeNetworkPathRequest &) = default ;
    CreateAndAnalyzeNetworkPathRequest& operator=(CreateAndAnalyzeNetworkPathRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->protocol_ == nullptr
        && this->regionId_ == nullptr && this->sourceId_ == nullptr && this->sourceIpAddress_ == nullptr && this->sourcePort_ == nullptr && this->sourceType_ == nullptr
        && this->targetId_ == nullptr && this->targetIpAddress_ == nullptr && this->targetPort_ == nullptr && this->targetType_ == nullptr; };
    // protocol Field Functions 
    bool hasProtocol() const { return this->protocol_ != nullptr;};
    void deleteProtocol() { this->protocol_ = nullptr;};
    inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // sourceId Field Functions 
    bool hasSourceId() const { return this->sourceId_ != nullptr;};
    void deleteSourceId() { this->sourceId_ = nullptr;};
    inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


    // sourceIpAddress Field Functions 
    bool hasSourceIpAddress() const { return this->sourceIpAddress_ != nullptr;};
    void deleteSourceIpAddress() { this->sourceIpAddress_ = nullptr;};
    inline string getSourceIpAddress() const { DARABONBA_PTR_GET_DEFAULT(sourceIpAddress_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setSourceIpAddress(string sourceIpAddress) { DARABONBA_PTR_SET_VALUE(sourceIpAddress_, sourceIpAddress) };


    // sourcePort Field Functions 
    bool hasSourcePort() const { return this->sourcePort_ != nullptr;};
    void deleteSourcePort() { this->sourcePort_ = nullptr;};
    inline int32_t getSourcePort() const { DARABONBA_PTR_GET_DEFAULT(sourcePort_, 0) };
    inline CreateAndAnalyzeNetworkPathRequest& setSourcePort(int32_t sourcePort) { DARABONBA_PTR_SET_VALUE(sourcePort_, sourcePort) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // targetId Field Functions 
    bool hasTargetId() const { return this->targetId_ != nullptr;};
    void deleteTargetId() { this->targetId_ = nullptr;};
    inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


    // targetIpAddress Field Functions 
    bool hasTargetIpAddress() const { return this->targetIpAddress_ != nullptr;};
    void deleteTargetIpAddress() { this->targetIpAddress_ = nullptr;};
    inline string getTargetIpAddress() const { DARABONBA_PTR_GET_DEFAULT(targetIpAddress_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setTargetIpAddress(string targetIpAddress) { DARABONBA_PTR_SET_VALUE(targetIpAddress_, targetIpAddress) };


    // targetPort Field Functions 
    bool hasTargetPort() const { return this->targetPort_ != nullptr;};
    void deleteTargetPort() { this->targetPort_ = nullptr;};
    inline int32_t getTargetPort() const { DARABONBA_PTR_GET_DEFAULT(targetPort_, 0) };
    inline CreateAndAnalyzeNetworkPathRequest& setTargetPort(int32_t targetPort) { DARABONBA_PTR_SET_VALUE(targetPort_, targetPort) };


    // targetType Field Functions 
    bool hasTargetType() const { return this->targetType_ != nullptr;};
    void deleteTargetType() { this->targetType_ = nullptr;};
    inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
    inline CreateAndAnalyzeNetworkPathRequest& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


  protected:
    // The protocol type. Valid values:
    // - **tcp**: Transmission Control Protocol (TCP).
    // - **udp**: User Datagram Protocol (UDP).
    // - **icmp**: Internet Control Message Protocol (ICMP).
    // 
    // > The Protocol parameter is required when you call this operation.
    shared_ptr<string> protocol_ {};
    // The ID of the region where you want to initiate the network reachability analysis task.
    shared_ptr<string> regionId_ {};
    // The ID of the source resource.
    // 
    // This parameter is required.
    shared_ptr<string> sourceId_ {};
    // The source IP address.
    shared_ptr<string> sourceIpAddress_ {};
    // The source port.
    shared_ptr<int32_t> sourcePort_ {};
    // The source resource type. Valid values:
    // - **ecs**: Elastic Compute Service (ECS) instance.
    // - **internetIp**: public IP address.
    // - **vsw**: vSwitch.
    // - **vpn**: VPN gateway.
    // - **vbr**: virtual border router (VBR).
    // 
    // This parameter is required.
    shared_ptr<string> sourceType_ {};
    // The ID of the destination resource.
    // 
    // > The TargetId parameter is required when you call this operation.
    shared_ptr<string> targetId_ {};
    // The destination IP address.
    shared_ptr<string> targetIpAddress_ {};
    // The destination port.
    shared_ptr<int32_t> targetPort_ {};
    // The destination resource type. Valid values:
    // - **ecs**: Elastic Compute Service (ECS) instance. 
    // - **internetIp**: public IP address.
    // - **vsw**: vSwitch.
    // - **vpn**: VPN gateway.
    // - **vbr**: virtual border router (VBR).
    // - **clb**: Classic Load Balancer (CLB).
    // 
    // > The TargetType parameter is required when you call this operation.
    shared_ptr<string> targetType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif
