// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETUNNELROUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETUNNELROUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class UpdateTunnelRouteRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTunnelRouteRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(TunnelRouteId, tunnelRouteId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTunnelRouteRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(TunnelRouteId, tunnelRouteId_);
    };
    UpdateTunnelRouteRequest() = default ;
    UpdateTunnelRouteRequest(const UpdateTunnelRouteRequest &) = default ;
    UpdateTunnelRouteRequest(UpdateTunnelRouteRequest &&) = default ;
    UpdateTunnelRouteRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTunnelRouteRequest() = default ;
    UpdateTunnelRouteRequest& operator=(const UpdateTunnelRouteRequest &) = default ;
    UpdateTunnelRouteRequest& operator=(UpdateTunnelRouteRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->tunnelRouteId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateTunnelRouteRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // tunnelRouteId Field Functions 
    bool hasTunnelRouteId() const { return this->tunnelRouteId_ != nullptr;};
    void deleteTunnelRouteId() { this->tunnelRouteId_ = nullptr;};
    inline int64_t getTunnelRouteId() const { DARABONBA_PTR_GET_DEFAULT(tunnelRouteId_, 0L) };
    inline UpdateTunnelRouteRequest& setTunnelRouteId(int64_t tunnelRouteId) { DARABONBA_PTR_SET_VALUE(tunnelRouteId_, tunnelRouteId) };


  protected:
    // The description of the tunnel route. The description can be up to 512 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> description_ {};
    // The ID of the tunnel route. Both the route and its parent tunnel must be in the active state.
    // 
    // This parameter is required.
    shared_ptr<int64_t> tunnelRouteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
