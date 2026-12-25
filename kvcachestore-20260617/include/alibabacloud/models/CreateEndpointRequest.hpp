// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEENDPOINTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEENDPOINTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class CreateEndpointRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateEndpointRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Arns, arns_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(PoolId, poolId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SecurityGroupIds, securityGroupIds_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateEndpointRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Arns, arns_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupIds, securityGroupIds_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    CreateEndpointRequest() = default ;
    CreateEndpointRequest(const CreateEndpointRequest &) = default ;
    CreateEndpointRequest(CreateEndpointRequest &&) = default ;
    CreateEndpointRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateEndpointRequest() = default ;
    CreateEndpointRequest& operator=(const CreateEndpointRequest &) = default ;
    CreateEndpointRequest& operator=(CreateEndpointRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Arns : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Arns& obj) { 
        DARABONBA_PTR_TO_JSON(AssumeRoleFor, assumeRoleFor_);
        DARABONBA_PTR_TO_JSON(RoleArn, roleArn_);
        DARABONBA_PTR_TO_JSON(RoleType, roleType_);
      };
      friend void from_json(const Darabonba::Json& j, Arns& obj) { 
        DARABONBA_PTR_FROM_JSON(AssumeRoleFor, assumeRoleFor_);
        DARABONBA_PTR_FROM_JSON(RoleArn, roleArn_);
        DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
      };
      Arns() = default ;
      Arns(const Arns &) = default ;
      Arns(Arns &&) = default ;
      Arns(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Arns() = default ;
      Arns& operator=(const Arns &) = default ;
      Arns& operator=(Arns &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->assumeRoleFor_ == nullptr
        && this->roleArn_ == nullptr && this->roleType_ == nullptr; };
      // assumeRoleFor Field Functions 
      bool hasAssumeRoleFor() const { return this->assumeRoleFor_ != nullptr;};
      void deleteAssumeRoleFor() { this->assumeRoleFor_ = nullptr;};
      inline string getAssumeRoleFor() const { DARABONBA_PTR_GET_DEFAULT(assumeRoleFor_, "") };
      inline Arns& setAssumeRoleFor(string assumeRoleFor) { DARABONBA_PTR_SET_VALUE(assumeRoleFor_, assumeRoleFor) };


      // roleArn Field Functions 
      bool hasRoleArn() const { return this->roleArn_ != nullptr;};
      void deleteRoleArn() { this->roleArn_ = nullptr;};
      inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
      inline Arns& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


      // roleType Field Functions 
      bool hasRoleType() const { return this->roleType_ != nullptr;};
      void deleteRoleType() { this->roleType_ = nullptr;};
      inline string getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, "") };
      inline Arns& setRoleType(string roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    protected:
      // The target UID for role assumption. It must match the UID in the RoleArn. The first element in the chain must equal the requester\"s UID.
      // 
      // This parameter is required.
      shared_ptr<string> assumeRoleFor_ {};
      // The ARN of the RAM role. Format: acs:ram::{uid}:role/{roleName}.
      // 
      // This parameter is required.
      shared_ptr<string> roleArn_ {};
      // The role type. The first element in the chain is service, and the remaining elements are user.
      // 
      // This parameter is required.
      shared_ptr<string> roleType_ {};
    };

    virtual bool empty() const override { return this->arns_ == nullptr
        && this->clientToken_ == nullptr && this->poolId_ == nullptr && this->regionId_ == nullptr && this->securityGroupIds_ == nullptr && this->vSwitchId_ == nullptr
        && this->vpcId_ == nullptr; };
    // arns Field Functions 
    bool hasArns() const { return this->arns_ != nullptr;};
    void deleteArns() { this->arns_ = nullptr;};
    inline const vector<CreateEndpointRequest::Arns> & getArns() const { DARABONBA_PTR_GET_CONST(arns_, vector<CreateEndpointRequest::Arns>) };
    inline vector<CreateEndpointRequest::Arns> getArns() { DARABONBA_PTR_GET(arns_, vector<CreateEndpointRequest::Arns>) };
    inline CreateEndpointRequest& setArns(const vector<CreateEndpointRequest::Arns> & arns) { DARABONBA_PTR_SET_VALUE(arns_, arns) };
    inline CreateEndpointRequest& setArns(vector<CreateEndpointRequest::Arns> && arns) { DARABONBA_PTR_SET_RVALUE(arns_, arns) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateEndpointRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // poolId Field Functions 
    bool hasPoolId() const { return this->poolId_ != nullptr;};
    void deletePoolId() { this->poolId_ = nullptr;};
    inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
    inline CreateEndpointRequest& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateEndpointRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // securityGroupIds Field Functions 
    bool hasSecurityGroupIds() const { return this->securityGroupIds_ != nullptr;};
    void deleteSecurityGroupIds() { this->securityGroupIds_ = nullptr;};
    inline const vector<string> & getSecurityGroupIds() const { DARABONBA_PTR_GET_CONST(securityGroupIds_, vector<string>) };
    inline vector<string> getSecurityGroupIds() { DARABONBA_PTR_GET(securityGroupIds_, vector<string>) };
    inline CreateEndpointRequest& setSecurityGroupIds(const vector<string> & securityGroupIds) { DARABONBA_PTR_SET_VALUE(securityGroupIds_, securityGroupIds) };
    inline CreateEndpointRequest& setSecurityGroupIds(vector<string> && securityGroupIds) { DARABONBA_PTR_SET_RVALUE(securityGroupIds_, securityGroupIds) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateEndpointRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateEndpointRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The cross-account authorization role chain, which contains 2 to 5 elements. This parameter is required for cross-account access. For same-account access, leave this parameter empty to use the service-linked role (SLR). The target account is the AssumeRoleFor value at the end of the chain.
    shared_ptr<vector<CreateEndpointRequest::Arns>> arns_ {};
    // The client token used as an identifier for the request.
    shared_ptr<string> clientToken_ {};
    // The pool ID.
    // 
    // This parameter is required.
    shared_ptr<string> poolId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The list of security group IDs in your VPC. You can specify 1 to 16 security groups. These security groups are used to attach the endpoint elastic network interface controllers (NICs).
    // 
    // This parameter is required.
    shared_ptr<vector<string>> securityGroupIds_ {};
    // The ID of the vSwitch in your VPC. The vSwitch must belong to the specified VpcId, and its zone should match the zone ID of the pool. The endpoint elastic network interface (ENI) is created in this subnet.
    // 
    // This parameter is required.
    shared_ptr<string> vSwitchId_ {};
    // The ID of the VPC where your compute instance resides. The user-side PrivateLink endpoint is created in this VPC.
    // 
    // This parameter is required.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
