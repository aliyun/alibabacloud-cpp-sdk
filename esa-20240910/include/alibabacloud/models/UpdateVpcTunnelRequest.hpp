// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEVPCTUNNELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEVPCTUNNELREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class UpdateVpcTunnelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateVpcTunnelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(VpcTunnelId, vpcTunnelId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateVpcTunnelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(VpcTunnelId, vpcTunnelId_);
    };
    UpdateVpcTunnelRequest() = default ;
    UpdateVpcTunnelRequest(const UpdateVpcTunnelRequest &) = default ;
    UpdateVpcTunnelRequest(UpdateVpcTunnelRequest &&) = default ;
    UpdateVpcTunnelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateVpcTunnelRequest() = default ;
    UpdateVpcTunnelRequest& operator=(const UpdateVpcTunnelRequest &) = default ;
    UpdateVpcTunnelRequest& operator=(UpdateVpcTunnelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->vpcTunnelId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateVpcTunnelRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // vpcTunnelId Field Functions 
    bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
    void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
    inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
    inline UpdateVpcTunnelRequest& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


  protected:
    // The description of the VPC tunnel. The description can be up to 512 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> description_ {};
    // The ID of the VPC tunnel.
    // 
    // This parameter is required.
    shared_ptr<int64_t> vpcTunnelId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
