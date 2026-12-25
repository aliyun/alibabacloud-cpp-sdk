// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEENDPOINTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEENDPOINTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class DeleteEndpointRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEndpointRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PoolId, poolId_);
      DARABONBA_PTR_TO_JSON(PrivatelinkEndpointId, privatelinkEndpointId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteEndpointRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
      DARABONBA_PTR_FROM_JSON(PrivatelinkEndpointId, privatelinkEndpointId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DeleteEndpointRequest() = default ;
    DeleteEndpointRequest(const DeleteEndpointRequest &) = default ;
    DeleteEndpointRequest(DeleteEndpointRequest &&) = default ;
    DeleteEndpointRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEndpointRequest() = default ;
    DeleteEndpointRequest& operator=(const DeleteEndpointRequest &) = default ;
    DeleteEndpointRequest& operator=(DeleteEndpointRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->poolId_ == nullptr
        && this->privatelinkEndpointId_ == nullptr && this->regionId_ == nullptr; };
    // poolId Field Functions 
    bool hasPoolId() const { return this->poolId_ != nullptr;};
    void deletePoolId() { this->poolId_ = nullptr;};
    inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
    inline DeleteEndpointRequest& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


    // privatelinkEndpointId Field Functions 
    bool hasPrivatelinkEndpointId() const { return this->privatelinkEndpointId_ != nullptr;};
    void deletePrivatelinkEndpointId() { this->privatelinkEndpointId_ = nullptr;};
    inline string getPrivatelinkEndpointId() const { DARABONBA_PTR_GET_DEFAULT(privatelinkEndpointId_, "") };
    inline DeleteEndpointRequest& setPrivatelinkEndpointId(string privatelinkEndpointId) { DARABONBA_PTR_SET_VALUE(privatelinkEndpointId_, privatelinkEndpointId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeleteEndpointRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The pool ID.
    // 
    // This parameter is required.
    shared_ptr<string> poolId_ {};
    // The user-side PrivateLink endpoint ID. If this parameter is omitted, the latest record in the pool is located, including deleted records. An idempotent success response is returned for already deleted records. This covers scenarios where creation failed and no ID was generated.
    shared_ptr<string> privatelinkEndpointId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
