// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTUNNELROUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTUNNELROUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class GetTunnelRouteRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTunnelRouteRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TunnelRouteId, tunnelRouteId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTunnelRouteRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TunnelRouteId, tunnelRouteId_);
    };
    GetTunnelRouteRequest() = default ;
    GetTunnelRouteRequest(const GetTunnelRouteRequest &) = default ;
    GetTunnelRouteRequest(GetTunnelRouteRequest &&) = default ;
    GetTunnelRouteRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTunnelRouteRequest() = default ;
    GetTunnelRouteRequest& operator=(const GetTunnelRouteRequest &) = default ;
    GetTunnelRouteRequest& operator=(GetTunnelRouteRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->tunnelRouteId_ == nullptr; };
    // tunnelRouteId Field Functions 
    bool hasTunnelRouteId() const { return this->tunnelRouteId_ != nullptr;};
    void deleteTunnelRouteId() { this->tunnelRouteId_ = nullptr;};
    inline int64_t getTunnelRouteId() const { DARABONBA_PTR_GET_DEFAULT(tunnelRouteId_, 0L) };
    inline GetTunnelRouteRequest& setTunnelRouteId(int64_t tunnelRouteId) { DARABONBA_PTR_SET_VALUE(tunnelRouteId_, tunnelRouteId) };


  protected:
    // The tunnel route ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> tunnelRouteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
