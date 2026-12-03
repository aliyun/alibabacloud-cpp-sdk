// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDRSITEPAIRSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDRSITEPAIRSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeDrSitePairsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDrSitePairsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SitePairIds, sitePairIds_);
      DARABONBA_PTR_TO_JSON(SitePairType, sitePairType_);
      DARABONBA_PTR_TO_JSON(Statistics, statistics_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDrSitePairsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SitePairIds, sitePairIds_);
      DARABONBA_PTR_FROM_JSON(SitePairType, sitePairType_);
      DARABONBA_PTR_FROM_JSON(Statistics, statistics_);
    };
    DescribeDrSitePairsRequest() = default ;
    DescribeDrSitePairsRequest(const DescribeDrSitePairsRequest &) = default ;
    DescribeDrSitePairsRequest(DescribeDrSitePairsRequest &&) = default ;
    DescribeDrSitePairsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDrSitePairsRequest() = default ;
    DescribeDrSitePairsRequest& operator=(const DescribeDrSitePairsRequest &) = default ;
    DescribeDrSitePairsRequest& operator=(DescribeDrSitePairsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->sitePairIds_ == nullptr && this->sitePairType_ == nullptr && this->statistics_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeDrSitePairsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeDrSitePairsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // sitePairIds Field Functions 
    bool hasSitePairIds() const { return this->sitePairIds_ != nullptr;};
    void deleteSitePairIds() { this->sitePairIds_ = nullptr;};
    inline string getSitePairIds() const { DARABONBA_PTR_GET_DEFAULT(sitePairIds_, "") };
    inline DescribeDrSitePairsRequest& setSitePairIds(string sitePairIds) { DARABONBA_PTR_SET_VALUE(sitePairIds_, sitePairIds) };


    // sitePairType Field Functions 
    bool hasSitePairType() const { return this->sitePairType_ != nullptr;};
    void deleteSitePairType() { this->sitePairType_ = nullptr;};
    inline string getSitePairType() const { DARABONBA_PTR_GET_DEFAULT(sitePairType_, "") };
    inline DescribeDrSitePairsRequest& setSitePairType(string sitePairType) { DARABONBA_PTR_SET_VALUE(sitePairType_, sitePairType) };


    // statistics Field Functions 
    bool hasStatistics() const { return this->statistics_ != nullptr;};
    void deleteStatistics() { this->statistics_ = nullptr;};
    inline bool getStatistics() const { DARABONBA_PTR_GET_DEFAULT(statistics_, false) };
    inline DescribeDrSitePairsRequest& setStatistics(bool statistics) { DARABONBA_PTR_SET_VALUE(statistics_, statistics) };


  protected:
    // The page number of the current page in a paged query. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page in a paged query. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The list of site pair IDs. Separate multiple IDs with commas (,). JSON array strings enclosed in square brackets are also supported.
    shared_ptr<string> sitePairIds_ {};
    // Filters site pairs by disaster recovery type. Separate multiple values with commas (,). JSON array strings are also supported. Valid values:
    // - zone2zone: cross-zone disaster recovery
    // - cloud2cloud: cross-region disaster recovery
    // - cross2cloud: cross-cloud disaster recovery
    // - onpremise2cloud: on-premises to Alibaba Cloud
    shared_ptr<string> sitePairType_ {};
    // Specifies whether to return statistics information. Valid values:
    // - true: returns statistics information such as the number of protection groups
    // - false: does not return statistics information
    shared_ptr<bool> statistics_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
