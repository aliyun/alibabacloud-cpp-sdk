// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERECOVERYPLANSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERECOVERYPLANSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeRecoveryPlansRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRecoveryPlansRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRecoveryPlansRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    DescribeRecoveryPlansRequest() = default ;
    DescribeRecoveryPlansRequest(const DescribeRecoveryPlansRequest &) = default ;
    DescribeRecoveryPlansRequest(DescribeRecoveryPlansRequest &&) = default ;
    DescribeRecoveryPlansRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRecoveryPlansRequest() = default ;
    DescribeRecoveryPlansRequest& operator=(const DescribeRecoveryPlansRequest &) = default ;
    DescribeRecoveryPlansRequest& operator=(DescribeRecoveryPlansRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->sitePairId_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeRecoveryPlansRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeRecoveryPlansRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DescribeRecoveryPlansRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    // The page number settings for paging in a paged query. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page settings for paging in a paged query. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The site pair ID.
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
