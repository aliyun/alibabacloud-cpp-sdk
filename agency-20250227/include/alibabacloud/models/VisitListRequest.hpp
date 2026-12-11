// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VISITLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VISITLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class VisitListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VisitListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CreatorName, creatorName_);
      DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
      DARABONBA_PTR_TO_JSON(CustomerUid, customerUid_);
      DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(VisitBeginDate, visitBeginDate_);
      DARABONBA_PTR_TO_JSON(VisitEndDate, visitEndDate_);
      DARABONBA_PTR_TO_JSON(VisitId, visitId_);
    };
    friend void from_json(const Darabonba::Json& j, VisitListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CreatorName, creatorName_);
      DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
      DARABONBA_PTR_FROM_JSON(CustomerUid, customerUid_);
      DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(VisitBeginDate, visitBeginDate_);
      DARABONBA_PTR_FROM_JSON(VisitEndDate, visitEndDate_);
      DARABONBA_PTR_FROM_JSON(VisitId, visitId_);
    };
    VisitListRequest() = default ;
    VisitListRequest(const VisitListRequest &) = default ;
    VisitListRequest(VisitListRequest &&) = default ;
    VisitListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VisitListRequest() = default ;
    VisitListRequest& operator=(const VisitListRequest &) = default ;
    VisitListRequest& operator=(VisitListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->creatorName_ == nullptr
        && this->customerName_ == nullptr && this->customerUid_ == nullptr && this->pageNum_ == nullptr && this->pageSize_ == nullptr && this->status_ == nullptr
        && this->visitBeginDate_ == nullptr && this->visitEndDate_ == nullptr && this->visitId_ == nullptr; };
    // creatorName Field Functions 
    bool hasCreatorName() const { return this->creatorName_ != nullptr;};
    void deleteCreatorName() { this->creatorName_ = nullptr;};
    inline string getCreatorName() const { DARABONBA_PTR_GET_DEFAULT(creatorName_, "") };
    inline VisitListRequest& setCreatorName(string creatorName) { DARABONBA_PTR_SET_VALUE(creatorName_, creatorName) };


    // customerName Field Functions 
    bool hasCustomerName() const { return this->customerName_ != nullptr;};
    void deleteCustomerName() { this->customerName_ = nullptr;};
    inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
    inline VisitListRequest& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


    // customerUid Field Functions 
    bool hasCustomerUid() const { return this->customerUid_ != nullptr;};
    void deleteCustomerUid() { this->customerUid_ = nullptr;};
    inline int64_t getCustomerUid() const { DARABONBA_PTR_GET_DEFAULT(customerUid_, 0L) };
    inline VisitListRequest& setCustomerUid(int64_t customerUid) { DARABONBA_PTR_SET_VALUE(customerUid_, customerUid) };


    // pageNum Field Functions 
    bool hasPageNum() const { return this->pageNum_ != nullptr;};
    void deletePageNum() { this->pageNum_ = nullptr;};
    inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
    inline VisitListRequest& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline VisitListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline VisitListRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // visitBeginDate Field Functions 
    bool hasVisitBeginDate() const { return this->visitBeginDate_ != nullptr;};
    void deleteVisitBeginDate() { this->visitBeginDate_ = nullptr;};
    inline string getVisitBeginDate() const { DARABONBA_PTR_GET_DEFAULT(visitBeginDate_, "") };
    inline VisitListRequest& setVisitBeginDate(string visitBeginDate) { DARABONBA_PTR_SET_VALUE(visitBeginDate_, visitBeginDate) };


    // visitEndDate Field Functions 
    bool hasVisitEndDate() const { return this->visitEndDate_ != nullptr;};
    void deleteVisitEndDate() { this->visitEndDate_ = nullptr;};
    inline string getVisitEndDate() const { DARABONBA_PTR_GET_DEFAULT(visitEndDate_, "") };
    inline VisitListRequest& setVisitEndDate(string visitEndDate) { DARABONBA_PTR_SET_VALUE(visitEndDate_, visitEndDate) };


    // visitId Field Functions 
    bool hasVisitId() const { return this->visitId_ != nullptr;};
    void deleteVisitId() { this->visitId_ = nullptr;};
    inline int64_t getVisitId() const { DARABONBA_PTR_GET_DEFAULT(visitId_, 0L) };
    inline VisitListRequest& setVisitId(int64_t visitId) { DARABONBA_PTR_SET_VALUE(visitId_, visitId) };


  protected:
    // The name of the visitor.
    shared_ptr<string> creatorName_ {};
    // The customer name. Fuzzy match is supported. This parameter is optional.
    shared_ptr<string> customerName_ {};
    // The customer UID. This parameter is optional.
    shared_ptr<int64_t> customerUid_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNum_ {};
    // The number of entries per page. Default value: 20. Maximum value: 100.
    shared_ptr<int32_t> pageSize_ {};
    // The status of the visit note.
    // - 2: No note recorded.
    // - 3: Note recorded.
    shared_ptr<int32_t> status_ {};
    // The lower limit of the visit plan start date. Format: yyyy-MM-dd. This parameter is optional.
    shared_ptr<string> visitBeginDate_ {};
    // The upper limit of the visit plan start date. Format: yyyy-MM-dd. This parameter is optional.
    shared_ptr<string> visitEndDate_ {};
    // The visit ID. Exact match is supported. This parameter is optional.
    shared_ptr<int64_t> visitId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
