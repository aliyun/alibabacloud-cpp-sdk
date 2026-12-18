// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTREPLICAEDGESUPPORTEDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTREPLICAEDGESUPPORTEDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class ListReplicaEdgeSupportedRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListReplicaEdgeSupportedRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Azone, azone_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ListReplicaEdgeSupportedRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Azone, azone_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ListReplicaEdgeSupportedRequest() = default ;
    ListReplicaEdgeSupportedRequest(const ListReplicaEdgeSupportedRequest &) = default ;
    ListReplicaEdgeSupportedRequest(ListReplicaEdgeSupportedRequest &&) = default ;
    ListReplicaEdgeSupportedRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListReplicaEdgeSupportedRequest() = default ;
    ListReplicaEdgeSupportedRequest& operator=(const ListReplicaEdgeSupportedRequest &) = default ;
    ListReplicaEdgeSupportedRequest& operator=(ListReplicaEdgeSupportedRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->azone_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->regionId_ == nullptr; };
    // azone Field Functions 
    bool hasAzone() const { return this->azone_ != nullptr;};
    void deleteAzone() { this->azone_ = nullptr;};
    inline string getAzone() const { DARABONBA_PTR_GET_DEFAULT(azone_, "") };
    inline ListReplicaEdgeSupportedRequest& setAzone(string azone) { DARABONBA_PTR_SET_VALUE(azone_, azone) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListReplicaEdgeSupportedRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListReplicaEdgeSupportedRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListReplicaEdgeSupportedRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The zone ID.
    // 
    // This parameter is required.
    shared_ptr<string> azone_ {};
    // The maximum number of entries per page for a paged query. Valid values: 1 to 500. This parameter is not enabled.
    // 
    // Default value: 10.
    shared_ptr<int32_t> maxResults_ {};
    // The query token. Set this parameter to the value of NextToken returned from the previous call. You do not need to specify this parameter for the first call. If you specify NextToken, the PageSize and PageNumber request parameters become invalid, and the TotalCount response parameter is invalid. This parameter is not enabled.
    shared_ptr<string> nextToken_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
