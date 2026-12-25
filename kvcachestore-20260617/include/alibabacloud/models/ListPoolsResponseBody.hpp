// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPOOLSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPOOLSRESPONSEBODY_HPP_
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
  class ListPoolsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPoolsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PageTotal, pageTotal_);
      DARABONBA_PTR_TO_JSON(Pools, pools_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListPoolsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PageTotal, pageTotal_);
      DARABONBA_PTR_FROM_JSON(Pools, pools_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListPoolsResponseBody() = default ;
    ListPoolsResponseBody(const ListPoolsResponseBody &) = default ;
    ListPoolsResponseBody(ListPoolsResponseBody &&) = default ;
    ListPoolsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPoolsResponseBody() = default ;
    ListPoolsResponseBody& operator=(const ListPoolsResponseBody &) = default ;
    ListPoolsResponseBody& operator=(ListPoolsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Pools : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Pools& obj) { 
        DARABONBA_PTR_TO_JSON(AccessEndpoint, accessEndpoint_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(PoolId, poolId_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, Pools& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessEndpoint, accessEndpoint_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      Pools() = default ;
      Pools(const Pools &) = default ;
      Pools(Pools &&) = default ;
      Pools(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Pools() = default ;
      Pools& operator=(const Pools &) = default ;
      Pools& operator=(Pools &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessEndpoint_ == nullptr
        && this->createTime_ == nullptr && this->description_ == nullptr && this->name_ == nullptr && this->poolId_ == nullptr && this->regionId_ == nullptr
        && this->status_ == nullptr && this->zoneId_ == nullptr; };
      // accessEndpoint Field Functions 
      bool hasAccessEndpoint() const { return this->accessEndpoint_ != nullptr;};
      void deleteAccessEndpoint() { this->accessEndpoint_ = nullptr;};
      inline string getAccessEndpoint() const { DARABONBA_PTR_GET_DEFAULT(accessEndpoint_, "") };
      inline Pools& setAccessEndpoint(string accessEndpoint) { DARABONBA_PTR_SET_VALUE(accessEndpoint_, accessEndpoint) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Pools& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Pools& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Pools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // poolId Field Functions 
      bool hasPoolId() const { return this->poolId_ != nullptr;};
      void deletePoolId() { this->poolId_ = nullptr;};
      inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
      inline Pools& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Pools& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Pools& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline Pools& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The access endpoint, which is the user-side endpoint domain name. This parameter is returned only when the access link is active.
      shared_ptr<string> accessEndpoint_ {};
      // The creation time in ISO 8601 format.
      shared_ptr<string> createTime_ {};
      // The pool description.
      shared_ptr<string> description_ {};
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

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->pageTotal_ == nullptr && this->pools_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListPoolsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListPoolsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListPoolsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListPoolsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // pageTotal Field Functions 
    bool hasPageTotal() const { return this->pageTotal_ != nullptr;};
    void deletePageTotal() { this->pageTotal_ = nullptr;};
    inline int32_t getPageTotal() const { DARABONBA_PTR_GET_DEFAULT(pageTotal_, 0) };
    inline ListPoolsResponseBody& setPageTotal(int32_t pageTotal) { DARABONBA_PTR_SET_VALUE(pageTotal_, pageTotal) };


    // pools Field Functions 
    bool hasPools() const { return this->pools_ != nullptr;};
    void deletePools() { this->pools_ = nullptr;};
    inline const vector<ListPoolsResponseBody::Pools> & getPools() const { DARABONBA_PTR_GET_CONST(pools_, vector<ListPoolsResponseBody::Pools>) };
    inline vector<ListPoolsResponseBody::Pools> getPools() { DARABONBA_PTR_GET(pools_, vector<ListPoolsResponseBody::Pools>) };
    inline ListPoolsResponseBody& setPools(const vector<ListPoolsResponseBody::Pools> & pools) { DARABONBA_PTR_SET_VALUE(pools_, pools) };
    inline ListPoolsResponseBody& setPools(vector<ListPoolsResponseBody::Pools> && pools) { DARABONBA_PTR_SET_RVALUE(pools_, pools) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListPoolsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListPoolsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of entries returned for a single pagination request.
    shared_ptr<int32_t> maxResults_ {};
    // The cursor for the next page. This parameter is empty when no more data is available. This parameter is returned for cursor-based and default pagination, but is not returned when PageNumber and PageSize are explicitly specified.
    shared_ptr<string> nextToken_ {};
    // The current page number. This parameter is valid only when page number-based pagination is used.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. This parameter is valid only when page number-based pagination is used.
    shared_ptr<int32_t> pageSize_ {};
    // The total number of pages. This parameter is returned only when page number-based pagination is used.
    shared_ptr<int32_t> pageTotal_ {};
    // The list of pools.
    shared_ptr<vector<ListPoolsResponseBody::Pools>> pools_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of pools. This parameter is returned only when page number-based pagination is used or no pagination parameters are specified. The value is -1 when cursor-based pagination is used.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
