// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTVPCRELATEDTRANSITROUTERATTACHMENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTVPCRELATEDTRANSITROUTERATTACHMENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cbn20170912
{
namespace Models
{
  class ListVpcRelatedTransitRouterAttachmentsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListVpcRelatedTransitRouterAttachmentsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RelatedTransitRouterAttachments, relatedTransitRouterAttachments_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListVpcRelatedTransitRouterAttachmentsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RelatedTransitRouterAttachments, relatedTransitRouterAttachments_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListVpcRelatedTransitRouterAttachmentsResponseBody() = default ;
    ListVpcRelatedTransitRouterAttachmentsResponseBody(const ListVpcRelatedTransitRouterAttachmentsResponseBody &) = default ;
    ListVpcRelatedTransitRouterAttachmentsResponseBody(ListVpcRelatedTransitRouterAttachmentsResponseBody &&) = default ;
    ListVpcRelatedTransitRouterAttachmentsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListVpcRelatedTransitRouterAttachmentsResponseBody() = default ;
    ListVpcRelatedTransitRouterAttachmentsResponseBody& operator=(const ListVpcRelatedTransitRouterAttachmentsResponseBody &) = default ;
    ListVpcRelatedTransitRouterAttachmentsResponseBody& operator=(ListVpcRelatedTransitRouterAttachmentsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RelatedTransitRouterAttachments : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RelatedTransitRouterAttachments& obj) { 
        DARABONBA_PTR_TO_JSON(CenId, cenId_);
        DARABONBA_PTR_TO_JSON(CenOwnerId, cenOwnerId_);
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TransitRouterAttachmentDescription, transitRouterAttachmentDescription_);
        DARABONBA_PTR_TO_JSON(TransitRouterAttachmentId, transitRouterAttachmentId_);
        DARABONBA_PTR_TO_JSON(TransitRouterAttachmentName, transitRouterAttachmentName_);
        DARABONBA_PTR_TO_JSON(TransitRouterId, transitRouterId_);
      };
      friend void from_json(const Darabonba::Json& j, RelatedTransitRouterAttachments& obj) { 
        DARABONBA_PTR_FROM_JSON(CenId, cenId_);
        DARABONBA_PTR_FROM_JSON(CenOwnerId, cenOwnerId_);
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TransitRouterAttachmentDescription, transitRouterAttachmentDescription_);
        DARABONBA_PTR_FROM_JSON(TransitRouterAttachmentId, transitRouterAttachmentId_);
        DARABONBA_PTR_FROM_JSON(TransitRouterAttachmentName, transitRouterAttachmentName_);
        DARABONBA_PTR_FROM_JSON(TransitRouterId, transitRouterId_);
      };
      RelatedTransitRouterAttachments() = default ;
      RelatedTransitRouterAttachments(const RelatedTransitRouterAttachments &) = default ;
      RelatedTransitRouterAttachments(RelatedTransitRouterAttachments &&) = default ;
      RelatedTransitRouterAttachments(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RelatedTransitRouterAttachments() = default ;
      RelatedTransitRouterAttachments& operator=(const RelatedTransitRouterAttachments &) = default ;
      RelatedTransitRouterAttachments& operator=(RelatedTransitRouterAttachments &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cenId_ == nullptr
        && this->cenOwnerId_ == nullptr && this->creationTime_ == nullptr && this->resourceType_ == nullptr && this->status_ == nullptr && this->transitRouterAttachmentDescription_ == nullptr
        && this->transitRouterAttachmentId_ == nullptr && this->transitRouterAttachmentName_ == nullptr && this->transitRouterId_ == nullptr; };
      // cenId Field Functions 
      bool hasCenId() const { return this->cenId_ != nullptr;};
      void deleteCenId() { this->cenId_ = nullptr;};
      inline string getCenId() const { DARABONBA_PTR_GET_DEFAULT(cenId_, "") };
      inline RelatedTransitRouterAttachments& setCenId(string cenId) { DARABONBA_PTR_SET_VALUE(cenId_, cenId) };


      // cenOwnerId Field Functions 
      bool hasCenOwnerId() const { return this->cenOwnerId_ != nullptr;};
      void deleteCenOwnerId() { this->cenOwnerId_ = nullptr;};
      inline int64_t getCenOwnerId() const { DARABONBA_PTR_GET_DEFAULT(cenOwnerId_, 0L) };
      inline RelatedTransitRouterAttachments& setCenOwnerId(int64_t cenOwnerId) { DARABONBA_PTR_SET_VALUE(cenOwnerId_, cenOwnerId) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
      inline RelatedTransitRouterAttachments& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline RelatedTransitRouterAttachments& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline RelatedTransitRouterAttachments& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // transitRouterAttachmentDescription Field Functions 
      bool hasTransitRouterAttachmentDescription() const { return this->transitRouterAttachmentDescription_ != nullptr;};
      void deleteTransitRouterAttachmentDescription() { this->transitRouterAttachmentDescription_ = nullptr;};
      inline string getTransitRouterAttachmentDescription() const { DARABONBA_PTR_GET_DEFAULT(transitRouterAttachmentDescription_, "") };
      inline RelatedTransitRouterAttachments& setTransitRouterAttachmentDescription(string transitRouterAttachmentDescription) { DARABONBA_PTR_SET_VALUE(transitRouterAttachmentDescription_, transitRouterAttachmentDescription) };


      // transitRouterAttachmentId Field Functions 
      bool hasTransitRouterAttachmentId() const { return this->transitRouterAttachmentId_ != nullptr;};
      void deleteTransitRouterAttachmentId() { this->transitRouterAttachmentId_ = nullptr;};
      inline string getTransitRouterAttachmentId() const { DARABONBA_PTR_GET_DEFAULT(transitRouterAttachmentId_, "") };
      inline RelatedTransitRouterAttachments& setTransitRouterAttachmentId(string transitRouterAttachmentId) { DARABONBA_PTR_SET_VALUE(transitRouterAttachmentId_, transitRouterAttachmentId) };


      // transitRouterAttachmentName Field Functions 
      bool hasTransitRouterAttachmentName() const { return this->transitRouterAttachmentName_ != nullptr;};
      void deleteTransitRouterAttachmentName() { this->transitRouterAttachmentName_ = nullptr;};
      inline string getTransitRouterAttachmentName() const { DARABONBA_PTR_GET_DEFAULT(transitRouterAttachmentName_, "") };
      inline RelatedTransitRouterAttachments& setTransitRouterAttachmentName(string transitRouterAttachmentName) { DARABONBA_PTR_SET_VALUE(transitRouterAttachmentName_, transitRouterAttachmentName) };


      // transitRouterId Field Functions 
      bool hasTransitRouterId() const { return this->transitRouterId_ != nullptr;};
      void deleteTransitRouterId() { this->transitRouterId_ = nullptr;};
      inline string getTransitRouterId() const { DARABONBA_PTR_GET_DEFAULT(transitRouterId_, "") };
      inline RelatedTransitRouterAttachments& setTransitRouterId(string transitRouterId) { DARABONBA_PTR_SET_VALUE(transitRouterId_, transitRouterId) };


    protected:
      // The ID of the CEN instance to which the connection belongs.
      shared_ptr<string> cenId_ {};
      // The ID of the Alibaba Cloud account to which the Cloud Enterprise Network (CEN) instance of the connection belongs. This account may be different from the account to which the VPC belongs or the account of the caller.
      shared_ptr<int64_t> cenOwnerId_ {};
      // The time when the transit router connection was created. The time is displayed in ISO 8601 standard format and in UTC. Format: YYYY-MM-DDThh:mmZ.
      shared_ptr<string> creationTime_ {};
      // The type of the resource associated with the connection. For example, VPC indicates a virtual private cloud.
      shared_ptr<string> resourceType_ {};
      // The status of the transit router connection.
      shared_ptr<string> status_ {};
      // The description of the transit router connection.
      shared_ptr<string> transitRouterAttachmentDescription_ {};
      // The ID of the transit router connection.
      shared_ptr<string> transitRouterAttachmentId_ {};
      // The name of the transit router connection.
      shared_ptr<string> transitRouterAttachmentName_ {};
      // The ID of the transit router instance to which the connection belongs.
      shared_ptr<string> transitRouterId_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->relatedTransitRouterAttachments_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListVpcRelatedTransitRouterAttachmentsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListVpcRelatedTransitRouterAttachmentsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // relatedTransitRouterAttachments Field Functions 
    bool hasRelatedTransitRouterAttachments() const { return this->relatedTransitRouterAttachments_ != nullptr;};
    void deleteRelatedTransitRouterAttachments() { this->relatedTransitRouterAttachments_ = nullptr;};
    inline const vector<ListVpcRelatedTransitRouterAttachmentsResponseBody::RelatedTransitRouterAttachments> & getRelatedTransitRouterAttachments() const { DARABONBA_PTR_GET_CONST(relatedTransitRouterAttachments_, vector<ListVpcRelatedTransitRouterAttachmentsResponseBody::RelatedTransitRouterAttachments>) };
    inline vector<ListVpcRelatedTransitRouterAttachmentsResponseBody::RelatedTransitRouterAttachments> getRelatedTransitRouterAttachments() { DARABONBA_PTR_GET(relatedTransitRouterAttachments_, vector<ListVpcRelatedTransitRouterAttachmentsResponseBody::RelatedTransitRouterAttachments>) };
    inline ListVpcRelatedTransitRouterAttachmentsResponseBody& setRelatedTransitRouterAttachments(const vector<ListVpcRelatedTransitRouterAttachmentsResponseBody::RelatedTransitRouterAttachments> & relatedTransitRouterAttachments) { DARABONBA_PTR_SET_VALUE(relatedTransitRouterAttachments_, relatedTransitRouterAttachments) };
    inline ListVpcRelatedTransitRouterAttachmentsResponseBody& setRelatedTransitRouterAttachments(vector<ListVpcRelatedTransitRouterAttachmentsResponseBody::RelatedTransitRouterAttachments> && relatedTransitRouterAttachments) { DARABONBA_PTR_SET_RVALUE(relatedTransitRouterAttachments_, relatedTransitRouterAttachments) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListVpcRelatedTransitRouterAttachmentsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListVpcRelatedTransitRouterAttachmentsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of entries per page used in this query. This value is consistent with the pagination limit in the request and does not represent the actual number of entries returned on the current page. The number of entries on the current page is the length of the RelatedTransitRouterAttachments array.
    shared_ptr<int32_t> maxResults_ {};
    // The token for querying the next page. A non-empty string indicates that there is a next page, and this value should be passed as is in the next request. An empty string indicates that the query is complete.
    shared_ptr<string> nextToken_ {};
    // The list of transit router connections associated with the specified VPC.
    shared_ptr<vector<ListVpcRelatedTransitRouterAttachmentsResponseBody::RelatedTransitRouterAttachments>> relatedTransitRouterAttachments_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of connections that meet the query conditions. This value does not change with the current page size.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cbn20170912
#endif
