// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDPOOLENDPOINTSERVICEWHITELISTUIDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDPOOLENDPOINTSERVICEWHITELISTUIDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class AddPoolEndpointServiceWhitelistUidsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddPoolEndpointServiceWhitelistUidsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PoolId, poolId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, AddPoolEndpointServiceWhitelistUidsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    AddPoolEndpointServiceWhitelistUidsResponseBody() = default ;
    AddPoolEndpointServiceWhitelistUidsResponseBody(const AddPoolEndpointServiceWhitelistUidsResponseBody &) = default ;
    AddPoolEndpointServiceWhitelistUidsResponseBody(AddPoolEndpointServiceWhitelistUidsResponseBody &&) = default ;
    AddPoolEndpointServiceWhitelistUidsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddPoolEndpointServiceWhitelistUidsResponseBody() = default ;
    AddPoolEndpointServiceWhitelistUidsResponseBody& operator=(const AddPoolEndpointServiceWhitelistUidsResponseBody &) = default ;
    AddPoolEndpointServiceWhitelistUidsResponseBody& operator=(AddPoolEndpointServiceWhitelistUidsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->poolId_ == nullptr
        && this->requestId_ == nullptr; };
    // poolId Field Functions 
    bool hasPoolId() const { return this->poolId_ != nullptr;};
    void deletePoolId() { this->poolId_ = nullptr;};
    inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
    inline AddPoolEndpointServiceWhitelistUidsResponseBody& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddPoolEndpointServiceWhitelistUidsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the pool to which the whitelist is added.
    shared_ptr<string> poolId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
