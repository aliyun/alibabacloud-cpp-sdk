// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEVPCTUNNELRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEVPCTUNNELRESPONSEBODY_HPP_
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
  class CreateVpcTunnelResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateVpcTunnelResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TunnelRouteIds, tunnelRouteIds_);
      DARABONBA_PTR_TO_JSON(VpcTunnelId, vpcTunnelId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateVpcTunnelResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TunnelRouteIds, tunnelRouteIds_);
      DARABONBA_PTR_FROM_JSON(VpcTunnelId, vpcTunnelId_);
    };
    CreateVpcTunnelResponseBody() = default ;
    CreateVpcTunnelResponseBody(const CreateVpcTunnelResponseBody &) = default ;
    CreateVpcTunnelResponseBody(CreateVpcTunnelResponseBody &&) = default ;
    CreateVpcTunnelResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateVpcTunnelResponseBody() = default ;
    CreateVpcTunnelResponseBody& operator=(const CreateVpcTunnelResponseBody &) = default ;
    CreateVpcTunnelResponseBody& operator=(CreateVpcTunnelResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->status_ == nullptr && this->tunnelRouteIds_ == nullptr && this->vpcTunnelId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateVpcTunnelResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CreateVpcTunnelResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tunnelRouteIds Field Functions 
    bool hasTunnelRouteIds() const { return this->tunnelRouteIds_ != nullptr;};
    void deleteTunnelRouteIds() { this->tunnelRouteIds_ = nullptr;};
    inline const vector<int64_t> & getTunnelRouteIds() const { DARABONBA_PTR_GET_CONST(tunnelRouteIds_, vector<int64_t>) };
    inline vector<int64_t> getTunnelRouteIds() { DARABONBA_PTR_GET(tunnelRouteIds_, vector<int64_t>) };
    inline CreateVpcTunnelResponseBody& setTunnelRouteIds(const vector<int64_t> & tunnelRouteIds) { DARABONBA_PTR_SET_VALUE(tunnelRouteIds_, tunnelRouteIds) };
    inline CreateVpcTunnelResponseBody& setTunnelRouteIds(vector<int64_t> && tunnelRouteIds) { DARABONBA_PTR_SET_RVALUE(tunnelRouteIds_, tunnelRouteIds) };


    // vpcTunnelId Field Functions 
    bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
    void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
    inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
    inline CreateVpcTunnelResponseBody& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The VPC tunnel status.
    shared_ptr<string> status_ {};
    // The list of tunnel route IDs.
    shared_ptr<vector<int64_t>> tunnelRouteIds_ {};
    // The VPC tunnel ID.
    shared_ptr<int64_t> vpcTunnelId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
