// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETETUNNELROUTERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETETUNNELROUTERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class DeleteTunnelRouteResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteTunnelRouteResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TunnelRouteId, tunnelRouteId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteTunnelRouteResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TunnelRouteId, tunnelRouteId_);
    };
    DeleteTunnelRouteResponseBody() = default ;
    DeleteTunnelRouteResponseBody(const DeleteTunnelRouteResponseBody &) = default ;
    DeleteTunnelRouteResponseBody(DeleteTunnelRouteResponseBody &&) = default ;
    DeleteTunnelRouteResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteTunnelRouteResponseBody() = default ;
    DeleteTunnelRouteResponseBody& operator=(const DeleteTunnelRouteResponseBody &) = default ;
    DeleteTunnelRouteResponseBody& operator=(DeleteTunnelRouteResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->status_ == nullptr && this->tunnelRouteId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteTunnelRouteResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DeleteTunnelRouteResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tunnelRouteId Field Functions 
    bool hasTunnelRouteId() const { return this->tunnelRouteId_ != nullptr;};
    void deleteTunnelRouteId() { this->tunnelRouteId_ = nullptr;};
    inline int64_t getTunnelRouteId() const { DARABONBA_PTR_GET_DEFAULT(tunnelRouteId_, 0L) };
    inline DeleteTunnelRouteResponseBody& setTunnelRouteId(int64_t tunnelRouteId) { DARABONBA_PTR_SET_VALUE(tunnelRouteId_, tunnelRouteId) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The status of the tunnel route.
    shared_ptr<string> status_ {};
    // The ID of the tunnel route.
    shared_ptr<int64_t> tunnelRouteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
