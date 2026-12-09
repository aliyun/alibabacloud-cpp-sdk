// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSPLITDETAILSUMMARYSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSPLITDETAILSUMMARYSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BssOpenApi20230930
{
namespace Models
{
  class ListSplitDetailSummaryShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSplitDetailSummaryShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CommonFilters, commonFiltersShrink_);
      DARABONBA_PTR_TO_JSON(CostCategoriesFilters, costCategoriesFiltersShrink_);
      DARABONBA_PTR_TO_JSON(EcIdAccountIds, ecIdAccountIdsShrink_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Nbid, nbid_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Period, periodShrink_);
      DARABONBA_PTR_TO_JSON(TagFilters, tagFiltersShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ListSplitDetailSummaryShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CommonFilters, commonFiltersShrink_);
      DARABONBA_PTR_FROM_JSON(CostCategoriesFilters, costCategoriesFiltersShrink_);
      DARABONBA_PTR_FROM_JSON(EcIdAccountIds, ecIdAccountIdsShrink_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Nbid, nbid_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Period, periodShrink_);
      DARABONBA_PTR_FROM_JSON(TagFilters, tagFiltersShrink_);
    };
    ListSplitDetailSummaryShrinkRequest() = default ;
    ListSplitDetailSummaryShrinkRequest(const ListSplitDetailSummaryShrinkRequest &) = default ;
    ListSplitDetailSummaryShrinkRequest(ListSplitDetailSummaryShrinkRequest &&) = default ;
    ListSplitDetailSummaryShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSplitDetailSummaryShrinkRequest() = default ;
    ListSplitDetailSummaryShrinkRequest& operator=(const ListSplitDetailSummaryShrinkRequest &) = default ;
    ListSplitDetailSummaryShrinkRequest& operator=(ListSplitDetailSummaryShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonFiltersShrink_ == nullptr
        && this->costCategoriesFiltersShrink_ == nullptr && this->ecIdAccountIdsShrink_ == nullptr && this->maxResults_ == nullptr && this->nbid_ == nullptr && this->nextToken_ == nullptr
        && this->periodShrink_ == nullptr && this->tagFiltersShrink_ == nullptr; };
    // commonFiltersShrink Field Functions 
    bool hasCommonFiltersShrink() const { return this->commonFiltersShrink_ != nullptr;};
    void deleteCommonFiltersShrink() { this->commonFiltersShrink_ = nullptr;};
    inline string getCommonFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(commonFiltersShrink_, "") };
    inline ListSplitDetailSummaryShrinkRequest& setCommonFiltersShrink(string commonFiltersShrink) { DARABONBA_PTR_SET_VALUE(commonFiltersShrink_, commonFiltersShrink) };


    // costCategoriesFiltersShrink Field Functions 
    bool hasCostCategoriesFiltersShrink() const { return this->costCategoriesFiltersShrink_ != nullptr;};
    void deleteCostCategoriesFiltersShrink() { this->costCategoriesFiltersShrink_ = nullptr;};
    inline string getCostCategoriesFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(costCategoriesFiltersShrink_, "") };
    inline ListSplitDetailSummaryShrinkRequest& setCostCategoriesFiltersShrink(string costCategoriesFiltersShrink) { DARABONBA_PTR_SET_VALUE(costCategoriesFiltersShrink_, costCategoriesFiltersShrink) };


    // ecIdAccountIdsShrink Field Functions 
    bool hasEcIdAccountIdsShrink() const { return this->ecIdAccountIdsShrink_ != nullptr;};
    void deleteEcIdAccountIdsShrink() { this->ecIdAccountIdsShrink_ = nullptr;};
    inline string getEcIdAccountIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(ecIdAccountIdsShrink_, "") };
    inline ListSplitDetailSummaryShrinkRequest& setEcIdAccountIdsShrink(string ecIdAccountIdsShrink) { DARABONBA_PTR_SET_VALUE(ecIdAccountIdsShrink_, ecIdAccountIdsShrink) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSplitDetailSummaryShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nbid Field Functions 
    bool hasNbid() const { return this->nbid_ != nullptr;};
    void deleteNbid() { this->nbid_ = nullptr;};
    inline string getNbid() const { DARABONBA_PTR_GET_DEFAULT(nbid_, "") };
    inline ListSplitDetailSummaryShrinkRequest& setNbid(string nbid) { DARABONBA_PTR_SET_VALUE(nbid_, nbid) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSplitDetailSummaryShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // periodShrink Field Functions 
    bool hasPeriodShrink() const { return this->periodShrink_ != nullptr;};
    void deletePeriodShrink() { this->periodShrink_ = nullptr;};
    inline string getPeriodShrink() const { DARABONBA_PTR_GET_DEFAULT(periodShrink_, "") };
    inline ListSplitDetailSummaryShrinkRequest& setPeriodShrink(string periodShrink) { DARABONBA_PTR_SET_VALUE(periodShrink_, periodShrink) };


    // tagFiltersShrink Field Functions 
    bool hasTagFiltersShrink() const { return this->tagFiltersShrink_ != nullptr;};
    void deleteTagFiltersShrink() { this->tagFiltersShrink_ = nullptr;};
    inline string getTagFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(tagFiltersShrink_, "") };
    inline ListSplitDetailSummaryShrinkRequest& setTagFiltersShrink(string tagFiltersShrink) { DARABONBA_PTR_SET_VALUE(tagFiltersShrink_, tagFiltersShrink) };


  protected:
    // The list of common filter conditions. Each item specifies the filter field, matching operation, and values through FilterField, Operation, and Values. For supported combinations, refer to the supplementary description of request parameters below.
    shared_ptr<string> commonFiltersShrink_ {};
    // Filters results by cost category. Each condition specifies a cost category name and the category values to match.
    shared_ptr<string> costCategoriesFiltersShrink_ {};
    // The list of enterprises and accounts. If this parameter is empty, the current account is queried.
    shared_ptr<string> ecIdAccountIdsShrink_ {};
    // The maximum number of split bill summary records returned per page.
    shared_ptr<int32_t> maxResults_ {};
    // The ID of the primary sales site. If this parameter is empty, the ID of the sales site to which the current user belongs is used by default.
    shared_ptr<string> nbid_ {};
    // The pagination cursor. Omit this parameter for the first query. To query the next page, pass the NextToken returned from the previous page as is, and keep the billing cycle and filter conditions consistent.
    shared_ptr<string> nextToken_ {};
    // The billing cycle and time granularity for the query. For daily queries, specify a date range within the same billing month. For monthly queries, specify a single billing month.
    // 
    // This parameter is required.
    shared_ptr<string> periodShrink_ {};
    // Filters results by custom tags on cloud resources. Each condition specifies a tag key and the values to match.
    shared_ptr<string> tagFiltersShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BssOpenApi20230930
#endif
