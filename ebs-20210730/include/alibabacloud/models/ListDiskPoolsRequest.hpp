// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISKPOOLSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDISKPOOLSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class ListDiskPoolsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDiskPoolsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DiskPoolIds, diskPoolIds_);
      DARABONBA_PTR_TO_JSON(DiskPoolName, diskPoolName_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDiskPoolsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DiskPoolIds, diskPoolIds_);
      DARABONBA_PTR_FROM_JSON(DiskPoolName, diskPoolName_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    ListDiskPoolsRequest() = default ;
    ListDiskPoolsRequest(const ListDiskPoolsRequest &) = default ;
    ListDiskPoolsRequest(ListDiskPoolsRequest &&) = default ;
    ListDiskPoolsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDiskPoolsRequest() = default ;
    ListDiskPoolsRequest& operator=(const ListDiskPoolsRequest &) = default ;
    ListDiskPoolsRequest& operator=(ListDiskPoolsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->diskPoolIds_ == nullptr && this->diskPoolName_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->regionId_ == nullptr && this->status_ == nullptr && this->zoneId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ListDiskPoolsRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // diskPoolIds Field Functions 
    bool hasDiskPoolIds() const { return this->diskPoolIds_ != nullptr;};
    void deleteDiskPoolIds() { this->diskPoolIds_ = nullptr;};
    inline const vector<string> & getDiskPoolIds() const { DARABONBA_PTR_GET_CONST(diskPoolIds_, vector<string>) };
    inline vector<string> getDiskPoolIds() { DARABONBA_PTR_GET(diskPoolIds_, vector<string>) };
    inline ListDiskPoolsRequest& setDiskPoolIds(const vector<string> & diskPoolIds) { DARABONBA_PTR_SET_VALUE(diskPoolIds_, diskPoolIds) };
    inline ListDiskPoolsRequest& setDiskPoolIds(vector<string> && diskPoolIds) { DARABONBA_PTR_SET_RVALUE(diskPoolIds_, diskPoolIds) };


    // diskPoolName Field Functions 
    bool hasDiskPoolName() const { return this->diskPoolName_ != nullptr;};
    void deleteDiskPoolName() { this->diskPoolName_ = nullptr;};
    inline string getDiskPoolName() const { DARABONBA_PTR_GET_DEFAULT(diskPoolName_, "") };
    inline ListDiskPoolsRequest& setDiskPoolName(string diskPoolName) { DARABONBA_PTR_SET_VALUE(diskPoolName_, diskPoolName) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDiskPoolsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDiskPoolsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListDiskPoolsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListDiskPoolsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListDiskPoolsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline const vector<string> & getStatus() const { DARABONBA_PTR_GET_CONST(status_, vector<string>) };
    inline vector<string> getStatus() { DARABONBA_PTR_GET(status_, vector<string>) };
    inline ListDiskPoolsRequest& setStatus(const vector<string> & status) { DARABONBA_PTR_SET_VALUE(status_, status) };
    inline ListDiskPoolsRequest& setStatus(vector<string> && status) { DARABONBA_PTR_SET_RVALUE(status_, status) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline ListDiskPoolsRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The client token, which is a string used as an identifier for the client request.
    shared_ptr<string> clientToken_ {};
    // The IDs of the DiskPool instances.
    shared_ptr<vector<string>> diskPoolIds_ {};
    // The name of the DiskPool.
    shared_ptr<string> diskPoolName_ {};
    // The maximum number of results to return for a token-based query.
    shared_ptr<int32_t> maxResults_ {};
    // The query token. The value is the NextToken value returned by the previous API call.
    shared_ptr<string> nextToken_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The paging settings for the number of entries per page in a paged query.
    shared_ptr<int32_t> pageSize_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The statuses of the DiskPool instances.
    shared_ptr<vector<string>> status_ {};
    // The zone ID.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
