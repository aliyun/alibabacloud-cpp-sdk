// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPOOLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPOOLRESPONSEBODY_HPP_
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
  class GetPoolResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPoolResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Pool, pool_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetPoolResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Pool, pool_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetPoolResponseBody() = default ;
    GetPoolResponseBody(const GetPoolResponseBody &) = default ;
    GetPoolResponseBody(GetPoolResponseBody &&) = default ;
    GetPoolResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPoolResponseBody() = default ;
    GetPoolResponseBody& operator=(const GetPoolResponseBody &) = default ;
    GetPoolResponseBody& operator=(GetPoolResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Pool : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Pool& obj) { 
        DARABONBA_PTR_TO_JSON(AccessEndpoint, accessEndpoint_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(EndpointServiceWhitelist, endpointServiceWhitelist_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(PoolId, poolId_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, Pool& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessEndpoint, accessEndpoint_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(EndpointServiceWhitelist, endpointServiceWhitelist_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      Pool() = default ;
      Pool(const Pool &) = default ;
      Pool(Pool &&) = default ;
      Pool(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Pool() = default ;
      Pool& operator=(const Pool &) = default ;
      Pool& operator=(Pool &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessEndpoint_ == nullptr
        && this->createTime_ == nullptr && this->description_ == nullptr && this->endpointServiceWhitelist_ == nullptr && this->name_ == nullptr && this->poolId_ == nullptr
        && this->regionId_ == nullptr && this->status_ == nullptr && this->zoneId_ == nullptr; };
      // accessEndpoint Field Functions 
      bool hasAccessEndpoint() const { return this->accessEndpoint_ != nullptr;};
      void deleteAccessEndpoint() { this->accessEndpoint_ = nullptr;};
      inline string getAccessEndpoint() const { DARABONBA_PTR_GET_DEFAULT(accessEndpoint_, "") };
      inline Pool& setAccessEndpoint(string accessEndpoint) { DARABONBA_PTR_SET_VALUE(accessEndpoint_, accessEndpoint) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Pool& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Pool& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpointServiceWhitelist Field Functions 
      bool hasEndpointServiceWhitelist() const { return this->endpointServiceWhitelist_ != nullptr;};
      void deleteEndpointServiceWhitelist() { this->endpointServiceWhitelist_ = nullptr;};
      inline const vector<string> & getEndpointServiceWhitelist() const { DARABONBA_PTR_GET_CONST(endpointServiceWhitelist_, vector<string>) };
      inline vector<string> getEndpointServiceWhitelist() { DARABONBA_PTR_GET(endpointServiceWhitelist_, vector<string>) };
      inline Pool& setEndpointServiceWhitelist(const vector<string> & endpointServiceWhitelist) { DARABONBA_PTR_SET_VALUE(endpointServiceWhitelist_, endpointServiceWhitelist) };
      inline Pool& setEndpointServiceWhitelist(vector<string> && endpointServiceWhitelist) { DARABONBA_PTR_SET_RVALUE(endpointServiceWhitelist_, endpointServiceWhitelist) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Pool& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // poolId Field Functions 
      bool hasPoolId() const { return this->poolId_ != nullptr;};
      void deletePoolId() { this->poolId_ = nullptr;};
      inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
      inline Pool& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Pool& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Pool& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline Pool& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The access endpoint, which is the user-side endpoint domain name. This parameter is returned only when the access link is Active.
      shared_ptr<string> accessEndpoint_ {};
      // The creation time in ISO 8601 format.
      shared_ptr<string> createTime_ {};
      // The pool description.
      shared_ptr<string> description_ {};
      // The list of account UIDs in the endpoint service whitelist.
      shared_ptr<vector<string>> endpointServiceWhitelist_ {};
      // The pool name.
      shared_ptr<string> name_ {};
      // Pool ID
      shared_ptr<string> poolId_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The pool status. Valid values: Creating, Created, Stopping, Stopped, Resuming, and Deleting.
      shared_ptr<string> status_ {};
      // The zone ID.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->pool_ == nullptr
        && this->requestId_ == nullptr; };
    // pool Field Functions 
    bool hasPool() const { return this->pool_ != nullptr;};
    void deletePool() { this->pool_ = nullptr;};
    inline const GetPoolResponseBody::Pool & getPool() const { DARABONBA_PTR_GET_CONST(pool_, GetPoolResponseBody::Pool) };
    inline GetPoolResponseBody::Pool getPool() { DARABONBA_PTR_GET(pool_, GetPoolResponseBody::Pool) };
    inline GetPoolResponseBody& setPool(const GetPoolResponseBody::Pool & pool) { DARABONBA_PTR_SET_VALUE(pool_, pool) };
    inline GetPoolResponseBody& setPool(GetPoolResponseBody::Pool && pool) { DARABONBA_PTR_SET_RVALUE(pool_, pool) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPoolResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The pool details.
    shared_ptr<GetPoolResponseBody::Pool> pool_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
