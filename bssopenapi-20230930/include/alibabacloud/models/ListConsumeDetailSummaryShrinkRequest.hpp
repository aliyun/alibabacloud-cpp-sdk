// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONSUMEDETAILSUMMARYSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCONSUMEDETAILSUMMARYSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BssOpenApi20230930
{
namespace Models
{
  class ListConsumeDetailSummaryShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConsumeDetailSummaryShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CommonFilters, commonFiltersShrink_);
      DARABONBA_PTR_TO_JSON(DimensionType, dimensionType_);
      DARABONBA_PTR_TO_JSON(EcIdAccountIds, ecIdAccountIdsShrink_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Nbid, nbid_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Period, periodShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ListConsumeDetailSummaryShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CommonFilters, commonFiltersShrink_);
      DARABONBA_PTR_FROM_JSON(DimensionType, dimensionType_);
      DARABONBA_PTR_FROM_JSON(EcIdAccountIds, ecIdAccountIdsShrink_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Nbid, nbid_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Period, periodShrink_);
    };
    ListConsumeDetailSummaryShrinkRequest() = default ;
    ListConsumeDetailSummaryShrinkRequest(const ListConsumeDetailSummaryShrinkRequest &) = default ;
    ListConsumeDetailSummaryShrinkRequest(ListConsumeDetailSummaryShrinkRequest &&) = default ;
    ListConsumeDetailSummaryShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConsumeDetailSummaryShrinkRequest() = default ;
    ListConsumeDetailSummaryShrinkRequest& operator=(const ListConsumeDetailSummaryShrinkRequest &) = default ;
    ListConsumeDetailSummaryShrinkRequest& operator=(ListConsumeDetailSummaryShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonFiltersShrink_ == nullptr
        && this->dimensionType_ == nullptr && this->ecIdAccountIdsShrink_ == nullptr && this->maxResults_ == nullptr && this->nbid_ == nullptr && this->nextToken_ == nullptr
        && this->periodShrink_ == nullptr; };
    // commonFiltersShrink Field Functions 
    bool hasCommonFiltersShrink() const { return this->commonFiltersShrink_ != nullptr;};
    void deleteCommonFiltersShrink() { this->commonFiltersShrink_ = nullptr;};
    inline string getCommonFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(commonFiltersShrink_, "") };
    inline ListConsumeDetailSummaryShrinkRequest& setCommonFiltersShrink(string commonFiltersShrink) { DARABONBA_PTR_SET_VALUE(commonFiltersShrink_, commonFiltersShrink) };


    // dimensionType Field Functions 
    bool hasDimensionType() const { return this->dimensionType_ != nullptr;};
    void deleteDimensionType() { this->dimensionType_ = nullptr;};
    inline string getDimensionType() const { DARABONBA_PTR_GET_DEFAULT(dimensionType_, "") };
    inline ListConsumeDetailSummaryShrinkRequest& setDimensionType(string dimensionType) { DARABONBA_PTR_SET_VALUE(dimensionType_, dimensionType) };


    // ecIdAccountIdsShrink Field Functions 
    bool hasEcIdAccountIdsShrink() const { return this->ecIdAccountIdsShrink_ != nullptr;};
    void deleteEcIdAccountIdsShrink() { this->ecIdAccountIdsShrink_ = nullptr;};
    inline string getEcIdAccountIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(ecIdAccountIdsShrink_, "") };
    inline ListConsumeDetailSummaryShrinkRequest& setEcIdAccountIdsShrink(string ecIdAccountIdsShrink) { DARABONBA_PTR_SET_VALUE(ecIdAccountIdsShrink_, ecIdAccountIdsShrink) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListConsumeDetailSummaryShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nbid Field Functions 
    bool hasNbid() const { return this->nbid_ != nullptr;};
    void deleteNbid() { this->nbid_ = nullptr;};
    inline string getNbid() const { DARABONBA_PTR_GET_DEFAULT(nbid_, "") };
    inline ListConsumeDetailSummaryShrinkRequest& setNbid(string nbid) { DARABONBA_PTR_SET_VALUE(nbid_, nbid) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListConsumeDetailSummaryShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // periodShrink Field Functions 
    bool hasPeriodShrink() const { return this->periodShrink_ != nullptr;};
    void deletePeriodShrink() { this->periodShrink_ = nullptr;};
    inline string getPeriodShrink() const { DARABONBA_PTR_GET_DEFAULT(periodShrink_, "") };
    inline ListConsumeDetailSummaryShrinkRequest& setPeriodShrink(string periodShrink) { DARABONBA_PTR_SET_VALUE(periodShrink_, periodShrink) };


  protected:
    // The list of billing filter conditions. Each item specifies a field, a matching method, and candidate values. Multiple fields can be combined for filtering.
    shared_ptr<string> commonFiltersShrink_ {};
    // The aggregation dimension. BILLING_ITEM aggregates by billing item, which is the default value. RESOURCE aggregates by resource. PRODUCT aggregates by product. ACCOUNT aggregates by account.
    shared_ptr<string> dimensionType_ {};
    // The enterprises and their accounts to query. If omitted or an empty list is passed, the current account is queried.
    shared_ptr<string> ecIdAccountIdsShrink_ {};
    // The maximum number of summary records to return per page. Specify a positive integer.
    shared_ptr<int32_t> maxResults_ {};
    // The ID of the primary sales site. If omitted, the sales site to which the current user belongs is used.
    shared_ptr<string> nbid_ {};
    // The pagination token. Omit this parameter for the first query. For subsequent queries, pass the NextToken returned in the previous response.
    shared_ptr<string> nextToken_ {};
    // The billing period and time granularity for the query. Specify a date range within the same billing month for daily queries, or a single billing month for monthly queries.
    // 
    // This parameter is required.
    shared_ptr<string> periodShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BssOpenApi20230930
#endif
