// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEVPCTUNNELRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEVPCTUNNELRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class UpdateVpcTunnelResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateVpcTunnelResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(VpcTunnelId, vpcTunnelId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateVpcTunnelResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(VpcTunnelId, vpcTunnelId_);
    };
    UpdateVpcTunnelResponseBody() = default ;
    UpdateVpcTunnelResponseBody(const UpdateVpcTunnelResponseBody &) = default ;
    UpdateVpcTunnelResponseBody(UpdateVpcTunnelResponseBody &&) = default ;
    UpdateVpcTunnelResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateVpcTunnelResponseBody() = default ;
    UpdateVpcTunnelResponseBody& operator=(const UpdateVpcTunnelResponseBody &) = default ;
    UpdateVpcTunnelResponseBody& operator=(UpdateVpcTunnelResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->status_ == nullptr && this->vpcTunnelId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateVpcTunnelResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateVpcTunnelResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // vpcTunnelId Field Functions 
    bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
    void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
    inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
    inline UpdateVpcTunnelResponseBody& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The status of the VPC tunnel.
    shared_ptr<string> status_ {};
    // The ID of the VPC tunnel.
    shared_ptr<int64_t> vpcTunnelId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
