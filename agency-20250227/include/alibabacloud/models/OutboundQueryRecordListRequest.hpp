// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OUTBOUNDQUERYRECORDLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OUTBOUNDQUERYRECORDLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class OutboundQueryRecordListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OutboundQueryRecordListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CallStatus, callStatus_);
      DARABONBA_PTR_TO_JSON(CallTimeEnd, callTimeEnd_);
      DARABONBA_PTR_TO_JSON(CallTimeStart, callTimeStart_);
      DARABONBA_PTR_TO_JSON(CallerName, callerName_);
      DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
      DARABONBA_PTR_TO_JSON(Language, language_);
      DARABONBA_PTR_TO_JSON(LeadName, leadName_);
      DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PhoneLast4, phoneLast4_);
      DARABONBA_PTR_TO_JSON(SortField, sortField_);
      DARABONBA_PTR_TO_JSON(SortOrder, sortOrder_);
      DARABONBA_PTR_TO_JSON(ViewPartnerUid, viewPartnerUid_);
      DARABONBA_PTR_TO_JSON(ViewRamUid, viewRamUid_);
    };
    friend void from_json(const Darabonba::Json& j, OutboundQueryRecordListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CallStatus, callStatus_);
      DARABONBA_PTR_FROM_JSON(CallTimeEnd, callTimeEnd_);
      DARABONBA_PTR_FROM_JSON(CallTimeStart, callTimeStart_);
      DARABONBA_PTR_FROM_JSON(CallerName, callerName_);
      DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
      DARABONBA_PTR_FROM_JSON(Language, language_);
      DARABONBA_PTR_FROM_JSON(LeadName, leadName_);
      DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PhoneLast4, phoneLast4_);
      DARABONBA_PTR_FROM_JSON(SortField, sortField_);
      DARABONBA_PTR_FROM_JSON(SortOrder, sortOrder_);
      DARABONBA_PTR_FROM_JSON(ViewPartnerUid, viewPartnerUid_);
      DARABONBA_PTR_FROM_JSON(ViewRamUid, viewRamUid_);
    };
    OutboundQueryRecordListRequest() = default ;
    OutboundQueryRecordListRequest(const OutboundQueryRecordListRequest &) = default ;
    OutboundQueryRecordListRequest(OutboundQueryRecordListRequest &&) = default ;
    OutboundQueryRecordListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OutboundQueryRecordListRequest() = default ;
    OutboundQueryRecordListRequest& operator=(const OutboundQueryRecordListRequest &) = default ;
    OutboundQueryRecordListRequest& operator=(OutboundQueryRecordListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->callStatus_ == nullptr
        && this->callTimeEnd_ == nullptr && this->callTimeStart_ == nullptr && this->callerName_ == nullptr && this->customerName_ == nullptr && this->language_ == nullptr
        && this->leadName_ == nullptr && this->pageNum_ == nullptr && this->pageSize_ == nullptr && this->phoneLast4_ == nullptr && this->sortField_ == nullptr
        && this->sortOrder_ == nullptr && this->viewPartnerUid_ == nullptr && this->viewRamUid_ == nullptr; };
    // callStatus Field Functions 
    bool hasCallStatus() const { return this->callStatus_ != nullptr;};
    void deleteCallStatus() { this->callStatus_ = nullptr;};
    inline int32_t getCallStatus() const { DARABONBA_PTR_GET_DEFAULT(callStatus_, 0) };
    inline OutboundQueryRecordListRequest& setCallStatus(int32_t callStatus) { DARABONBA_PTR_SET_VALUE(callStatus_, callStatus) };


    // callTimeEnd Field Functions 
    bool hasCallTimeEnd() const { return this->callTimeEnd_ != nullptr;};
    void deleteCallTimeEnd() { this->callTimeEnd_ = nullptr;};
    inline string getCallTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(callTimeEnd_, "") };
    inline OutboundQueryRecordListRequest& setCallTimeEnd(string callTimeEnd) { DARABONBA_PTR_SET_VALUE(callTimeEnd_, callTimeEnd) };


    // callTimeStart Field Functions 
    bool hasCallTimeStart() const { return this->callTimeStart_ != nullptr;};
    void deleteCallTimeStart() { this->callTimeStart_ = nullptr;};
    inline string getCallTimeStart() const { DARABONBA_PTR_GET_DEFAULT(callTimeStart_, "") };
    inline OutboundQueryRecordListRequest& setCallTimeStart(string callTimeStart) { DARABONBA_PTR_SET_VALUE(callTimeStart_, callTimeStart) };


    // callerName Field Functions 
    bool hasCallerName() const { return this->callerName_ != nullptr;};
    void deleteCallerName() { this->callerName_ = nullptr;};
    inline string getCallerName() const { DARABONBA_PTR_GET_DEFAULT(callerName_, "") };
    inline OutboundQueryRecordListRequest& setCallerName(string callerName) { DARABONBA_PTR_SET_VALUE(callerName_, callerName) };


    // customerName Field Functions 
    bool hasCustomerName() const { return this->customerName_ != nullptr;};
    void deleteCustomerName() { this->customerName_ = nullptr;};
    inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
    inline OutboundQueryRecordListRequest& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


    // language Field Functions 
    bool hasLanguage() const { return this->language_ != nullptr;};
    void deleteLanguage() { this->language_ = nullptr;};
    inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
    inline OutboundQueryRecordListRequest& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


    // leadName Field Functions 
    bool hasLeadName() const { return this->leadName_ != nullptr;};
    void deleteLeadName() { this->leadName_ = nullptr;};
    inline string getLeadName() const { DARABONBA_PTR_GET_DEFAULT(leadName_, "") };
    inline OutboundQueryRecordListRequest& setLeadName(string leadName) { DARABONBA_PTR_SET_VALUE(leadName_, leadName) };


    // pageNum Field Functions 
    bool hasPageNum() const { return this->pageNum_ != nullptr;};
    void deletePageNum() { this->pageNum_ = nullptr;};
    inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
    inline OutboundQueryRecordListRequest& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline OutboundQueryRecordListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // phoneLast4 Field Functions 
    bool hasPhoneLast4() const { return this->phoneLast4_ != nullptr;};
    void deletePhoneLast4() { this->phoneLast4_ = nullptr;};
    inline string getPhoneLast4() const { DARABONBA_PTR_GET_DEFAULT(phoneLast4_, "") };
    inline OutboundQueryRecordListRequest& setPhoneLast4(string phoneLast4) { DARABONBA_PTR_SET_VALUE(phoneLast4_, phoneLast4) };


    // sortField Field Functions 
    bool hasSortField() const { return this->sortField_ != nullptr;};
    void deleteSortField() { this->sortField_ = nullptr;};
    inline string getSortField() const { DARABONBA_PTR_GET_DEFAULT(sortField_, "") };
    inline OutboundQueryRecordListRequest& setSortField(string sortField) { DARABONBA_PTR_SET_VALUE(sortField_, sortField) };


    // sortOrder Field Functions 
    bool hasSortOrder() const { return this->sortOrder_ != nullptr;};
    void deleteSortOrder() { this->sortOrder_ = nullptr;};
    inline string getSortOrder() const { DARABONBA_PTR_GET_DEFAULT(sortOrder_, "") };
    inline OutboundQueryRecordListRequest& setSortOrder(string sortOrder) { DARABONBA_PTR_SET_VALUE(sortOrder_, sortOrder) };


    // viewPartnerUid Field Functions 
    bool hasViewPartnerUid() const { return this->viewPartnerUid_ != nullptr;};
    void deleteViewPartnerUid() { this->viewPartnerUid_ = nullptr;};
    inline int64_t getViewPartnerUid() const { DARABONBA_PTR_GET_DEFAULT(viewPartnerUid_, 0L) };
    inline OutboundQueryRecordListRequest& setViewPartnerUid(int64_t viewPartnerUid) { DARABONBA_PTR_SET_VALUE(viewPartnerUid_, viewPartnerUid) };


    // viewRamUid Field Functions 
    bool hasViewRamUid() const { return this->viewRamUid_ != nullptr;};
    void deleteViewRamUid() { this->viewRamUid_ = nullptr;};
    inline int64_t getViewRamUid() const { DARABONBA_PTR_GET_DEFAULT(viewRamUid_, 0L) };
    inline OutboundQueryRecordListRequest& setViewRamUid(int64_t viewRamUid) { DARABONBA_PTR_SET_VALUE(viewRamUid_, viewRamUid) };


  protected:
    // The call status filter. Valid values:
    // - 1: Waiting for answer.
    // - 2: Connecting.
    // - 3: Call completed.
    // - 4: No answer.
    // - 5: Rejected.
    // - 6: Call failed.
    // - 7: Canceled by agent.
    shared_ptr<int32_t> callStatus_ {};
    // The end time of the outbound call, which is the record creation time. Format: yyyy-MM-dd HH:mm:ss.
    shared_ptr<string> callTimeEnd_ {};
    // The start time of the outbound call, which is the record creation time. Format: yyyy-MM-dd HH:mm:ss.
    shared_ptr<string> callTimeStart_ {};
    // The caller name for exact search.
    shared_ptr<string> callerName_ {};
    // The customer name for fuzzy search.
    shared_ptr<string> customerName_ {};
    // The language code for display.
    shared_ptr<string> language_ {};
    // The lead name for fuzzy search.
    shared_ptr<string> leadName_ {};
    // The page number. Pages start from 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNum_ {};
    // The number of entries per page. Minimum value: 1. Maximum value: 100. Default value: 50.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // The last four digits of the phone number.
    shared_ptr<string> phoneLast4_ {};
    // The field used for sorting. Valid value: callStartTime.
    shared_ptr<string> sortField_ {};
    // The sort order. Valid values: asc, desc.
    shared_ptr<string> sortOrder_ {};
    // The UID of the partner whose records you want to view. This parameter takes effect only when called by a primary account and must be consistent with the partner to which the caller belongs. Otherwise, the query is performed based on the caller identity.
    shared_ptr<int64_t> viewPartnerUid_ {};
    // The UID of the RAM user whose records you want to view. This parameter takes effect only when called by a RAM user and must be consistent with the caller. Otherwise, the query is performed based on the caller identity.
    shared_ptr<int64_t> viewRamUid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
