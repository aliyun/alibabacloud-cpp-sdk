// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFINDINGRECOMMENDATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETFINDINGRECOMMENDATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GetFindingRecommendationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFindingRecommendationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_TO_JSON(FindingId, findingId_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, GetFindingRecommendationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_FROM_JSON(FindingId, findingId_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
    };
    GetFindingRecommendationRequest() = default ;
    GetFindingRecommendationRequest(const GetFindingRecommendationRequest &) = default ;
    GetFindingRecommendationRequest(GetFindingRecommendationRequest &&) = default ;
    GetFindingRecommendationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFindingRecommendationRequest() = default ;
    GetFindingRecommendationRequest& operator=(const GetFindingRecommendationRequest &) = default ;
    GetFindingRecommendationRequest& operator=(GetFindingRecommendationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analyzerName_ == nullptr
        && this->findingId_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline GetFindingRecommendationRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


    // findingId Field Functions 
    bool hasFindingId() const { return this->findingId_ != nullptr;};
    void deleteFindingId() { this->findingId_ = nullptr;};
    inline string getFindingId() const { DARABONBA_PTR_GET_DEFAULT(findingId_, "") };
    inline GetFindingRecommendationRequest& setFindingId(string findingId) { DARABONBA_PTR_SET_VALUE(findingId_, findingId) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline GetFindingRecommendationRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetFindingRecommendationRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The analyzer name.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
    // The ID of the finding.
    // 
    // This parameter is required.
    shared_ptr<string> findingId_ {};
    // The maximum number of governance recommendations to return in a single request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page of data. If this parameter is empty, the first page is returned.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
