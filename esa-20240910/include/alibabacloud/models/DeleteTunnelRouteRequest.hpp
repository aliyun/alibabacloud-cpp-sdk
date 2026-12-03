// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETETUNNELROUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETETUNNELROUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class DeleteTunnelRouteRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteTunnelRouteRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TunnelRouteId, tunnelRouteId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteTunnelRouteRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TunnelRouteId, tunnelRouteId_);
    };
    DeleteTunnelRouteRequest() = default ;
    DeleteTunnelRouteRequest(const DeleteTunnelRouteRequest &) = default ;
    DeleteTunnelRouteRequest(DeleteTunnelRouteRequest &&) = default ;
    DeleteTunnelRouteRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteTunnelRouteRequest() = default ;
    DeleteTunnelRouteRequest& operator=(const DeleteTunnelRouteRequest &) = default ;
    DeleteTunnelRouteRequest& operator=(DeleteTunnelRouteRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->tunnelRouteId_ == nullptr; };
    // tunnelRouteId Field Functions 
    bool hasTunnelRouteId() const { return this->tunnelRouteId_ != nullptr;};
    void deleteTunnelRouteId() { this->tunnelRouteId_ = nullptr;};
    inline int64_t getTunnelRouteId() const { DARABONBA_PTR_GET_DEFAULT(tunnelRouteId_, 0L) };
    inline DeleteTunnelRouteRequest& setTunnelRouteId(int64_t tunnelRouteId) { DARABONBA_PTR_SET_VALUE(tunnelRouteId_, tunnelRouteId) };


  protected:
    // The ID of the tunnel route. Both the route and its parent tunnel must be in the active state, and the route must not be referenced.
    // 
    // This parameter is required.
    shared_ptr<int64_t> tunnelRouteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
