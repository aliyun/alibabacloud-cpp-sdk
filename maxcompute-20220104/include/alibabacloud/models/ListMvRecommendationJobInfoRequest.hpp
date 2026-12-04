// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMVRECOMMENDATIONJOBINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMVRECOMMENDATIONJOBINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListMvRecommendationJobInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMvRecommendationJobInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, ListMvRecommendationJobInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
    };
    ListMvRecommendationJobInfoRequest() = default ;
    ListMvRecommendationJobInfoRequest(const ListMvRecommendationJobInfoRequest &) = default ;
    ListMvRecommendationJobInfoRequest(ListMvRecommendationJobInfoRequest &&) = default ;
    ListMvRecommendationJobInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMvRecommendationJobInfoRequest() = default ;
    ListMvRecommendationJobInfoRequest& operator=(const ListMvRecommendationJobInfoRequest &) = default ;
    ListMvRecommendationJobInfoRequest& operator=(ListMvRecommendationJobInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->from_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr; };
    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline ListMvRecommendationJobInfoRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListMvRecommendationJobInfoRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListMvRecommendationJobInfoRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // The start date for job statistics, inclusive. If this parameter is not specified, the query starts from 5 days before the current date. The format is yyyyMMdd.
    shared_ptr<string> from_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries per page. The value must be a positive integer. Default value: 10.
    shared_ptr<int64_t> pageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
