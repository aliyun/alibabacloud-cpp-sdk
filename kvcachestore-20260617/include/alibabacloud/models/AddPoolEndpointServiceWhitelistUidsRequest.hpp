// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDPOOLENDPOINTSERVICEWHITELISTUIDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDPOOLENDPOINTSERVICEWHITELISTUIDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class AddPoolEndpointServiceWhitelistUidsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddPoolEndpointServiceWhitelistUidsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndpointServiceWhitelistUids, endpointServiceWhitelistUids_);
      DARABONBA_PTR_TO_JSON(PoolId, poolId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, AddPoolEndpointServiceWhitelistUidsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndpointServiceWhitelistUids, endpointServiceWhitelistUids_);
      DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    AddPoolEndpointServiceWhitelistUidsRequest() = default ;
    AddPoolEndpointServiceWhitelistUidsRequest(const AddPoolEndpointServiceWhitelistUidsRequest &) = default ;
    AddPoolEndpointServiceWhitelistUidsRequest(AddPoolEndpointServiceWhitelistUidsRequest &&) = default ;
    AddPoolEndpointServiceWhitelistUidsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddPoolEndpointServiceWhitelistUidsRequest() = default ;
    AddPoolEndpointServiceWhitelistUidsRequest& operator=(const AddPoolEndpointServiceWhitelistUidsRequest &) = default ;
    AddPoolEndpointServiceWhitelistUidsRequest& operator=(AddPoolEndpointServiceWhitelistUidsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endpointServiceWhitelistUids_ == nullptr
        && this->poolId_ == nullptr && this->regionId_ == nullptr; };
    // endpointServiceWhitelistUids Field Functions 
    bool hasEndpointServiceWhitelistUids() const { return this->endpointServiceWhitelistUids_ != nullptr;};
    void deleteEndpointServiceWhitelistUids() { this->endpointServiceWhitelistUids_ = nullptr;};
    inline const vector<string> & getEndpointServiceWhitelistUids() const { DARABONBA_PTR_GET_CONST(endpointServiceWhitelistUids_, vector<string>) };
    inline vector<string> getEndpointServiceWhitelistUids() { DARABONBA_PTR_GET(endpointServiceWhitelistUids_, vector<string>) };
    inline AddPoolEndpointServiceWhitelistUidsRequest& setEndpointServiceWhitelistUids(const vector<string> & endpointServiceWhitelistUids) { DARABONBA_PTR_SET_VALUE(endpointServiceWhitelistUids_, endpointServiceWhitelistUids) };
    inline AddPoolEndpointServiceWhitelistUidsRequest& setEndpointServiceWhitelistUids(vector<string> && endpointServiceWhitelistUids) { DARABONBA_PTR_SET_RVALUE(endpointServiceWhitelistUids_, endpointServiceWhitelistUids) };


    // poolId Field Functions 
    bool hasPoolId() const { return this->poolId_ != nullptr;};
    void deletePoolId() { this->poolId_ = nullptr;};
    inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
    inline AddPoolEndpointServiceWhitelistUidsRequest& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline AddPoolEndpointServiceWhitelistUidsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The list of user account UIDs to add to the endpoint service whitelist. You can specify up to 19 UIDs, and the total number of UIDs in the whitelist cannot exceed 19 after you deduplicate and merge them. This operation uses append semantics (not overwrite): UIDs that are already in the whitelist are idempotently skipped. For cross-account access, add the UID of the target computing account. After the configuration takes effect, the user account can create an endpoint for this pool. The acceptance is returned via synchronization, and the actual effect converges through asynchronous orchestration.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> endpointServiceWhitelistUids_ {};
    // The ID of the pool to which you want to add the whitelist.
    // 
    // This parameter is required.
    shared_ptr<string> poolId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
