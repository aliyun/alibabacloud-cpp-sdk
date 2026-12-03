// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEVPCTUNNELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEVPCTUNNELREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class DeleteVpcTunnelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteVpcTunnelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(VpcTunnelId, vpcTunnelId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteVpcTunnelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(VpcTunnelId, vpcTunnelId_);
    };
    DeleteVpcTunnelRequest() = default ;
    DeleteVpcTunnelRequest(const DeleteVpcTunnelRequest &) = default ;
    DeleteVpcTunnelRequest(DeleteVpcTunnelRequest &&) = default ;
    DeleteVpcTunnelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteVpcTunnelRequest() = default ;
    DeleteVpcTunnelRequest& operator=(const DeleteVpcTunnelRequest &) = default ;
    DeleteVpcTunnelRequest& operator=(DeleteVpcTunnelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->vpcTunnelId_ == nullptr; };
    // vpcTunnelId Field Functions 
    bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
    void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
    inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
    inline DeleteVpcTunnelRequest& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


  protected:
    // The ID of the VPC tunnel. The tunnel must be in the active state, and its routes must not be referenced by DNS records or source address pools.
    // 
    // This parameter is required.
    shared_ptr<int64_t> vpcTunnelId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
