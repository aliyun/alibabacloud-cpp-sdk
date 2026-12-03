// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEVPCTUNNELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEVPCTUNNELREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class CreateVpcTunnelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateVpcTunnelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Routes, routes_);
    };
    friend void from_json(const Darabonba::Json& j, CreateVpcTunnelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Routes, routes_);
    };
    CreateVpcTunnelRequest() = default ;
    CreateVpcTunnelRequest(const CreateVpcTunnelRequest &) = default ;
    CreateVpcTunnelRequest(CreateVpcTunnelRequest &&) = default ;
    CreateVpcTunnelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateVpcTunnelRequest() = default ;
    CreateVpcTunnelRequest& operator=(const CreateVpcTunnelRequest &) = default ;
    CreateVpcTunnelRequest& operator=(CreateVpcTunnelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Routes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Routes& obj) { 
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(Region, region_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      };
      friend void from_json(const Darabonba::Json& j, Routes& obj) { 
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(Region, region_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
      };
      Routes() = default ;
      Routes(const Routes &) = default ;
      Routes(Routes &&) = default ;
      Routes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Routes() = default ;
      Routes& operator=(const Routes &) = default ;
      Routes& operator=(Routes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->description_ == nullptr
        && this->endpoint_ == nullptr && this->region_ == nullptr && this->type_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Routes& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline Routes& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Routes& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Routes& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // vSwitchIds Field Functions 
      bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
      void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
      inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
      inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
      inline Routes& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
      inline Routes& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Routes& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    protected:
      // The description. The description can be up to 512 characters in length.
      shared_ptr<string> description_ {};
      // The identifier of the cloud resource. For ECS, ALB, NLB, CLB, and ENI, specify the instance ID, which can be up to 128 characters in length. For OSS, specify the bucket name, which can be up to 128 characters in length. For IpTarget, specify the destination IP address in the VPC, which can be up to 64 characters in length. For VpcDomain, specify the resolvable domain name in the VPC. For RDS, specify the internal network endpoint of ApsaraDB RDS, which can be up to 256 characters in length.
      // 
      // This parameter is required.
      shared_ptr<string> endpoint_ {};
      // The region where the cloud resource resides.
      // 
      // This parameter is required.
      shared_ptr<string> region_ {};
      // The type of the cloud resource.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
      // The list of vSwitch IDs. For IpTarget, VpcDomain, and RDS, you must specify 1 to 8 vSwitch IDs, each 1 to 64 characters in length. For other types, you can only omit this parameter or pass an empty array.
      shared_ptr<vector<string>> vSwitchIds_ {};
      // The VPC ID. This parameter is required only when Type is set to IpTarget, VpcDomain, or RDS.
      shared_ptr<string> vpcId_ {};
    };

    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->routes_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateVpcTunnelRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateVpcTunnelRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // routes Field Functions 
    bool hasRoutes() const { return this->routes_ != nullptr;};
    void deleteRoutes() { this->routes_ = nullptr;};
    inline const vector<CreateVpcTunnelRequest::Routes> & getRoutes() const { DARABONBA_PTR_GET_CONST(routes_, vector<CreateVpcTunnelRequest::Routes>) };
    inline vector<CreateVpcTunnelRequest::Routes> getRoutes() { DARABONBA_PTR_GET(routes_, vector<CreateVpcTunnelRequest::Routes>) };
    inline CreateVpcTunnelRequest& setRoutes(const vector<CreateVpcTunnelRequest::Routes> & routes) { DARABONBA_PTR_SET_VALUE(routes_, routes) };
    inline CreateVpcTunnelRequest& setRoutes(vector<CreateVpcTunnelRequest::Routes> && routes) { DARABONBA_PTR_SET_RVALUE(routes_, routes) };


  protected:
    // The description. The description can be up to 512 characters in length.
    shared_ptr<string> description_ {};
    // The name of the VPC tunnel. The name must be 1 to 128 characters in length, start with a letter, and contain only letters, digits, underscores, and hyphens.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The list of tunnel routes. You can specify 1 to 20 routes.
    // 
    // This parameter is required.
    shared_ptr<vector<CreateVpcTunnelRequest::Routes>> routes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
