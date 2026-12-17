// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LEADSLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LEADSLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class LeadsListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LeadsListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssignedEmpId, assignedEmpId_);
      DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
      DARABONBA_PTR_TO_JSON(GmtCreateEnd, gmtCreateEnd_);
      DARABONBA_PTR_TO_JSON(GmtCreateStart, gmtCreateStart_);
      DARABONBA_PTR_TO_JSON(GmtProtectionEndEnd, gmtProtectionEndEnd_);
      DARABONBA_PTR_TO_JSON(GmtProtectionEndStart, gmtProtectionEndStart_);
      DARABONBA_PTR_TO_JSON(LeadsName, leadsName_);
      DARABONBA_PTR_TO_JSON(LeadsStatus, leadsStatus_);
      DARABONBA_PTR_TO_JSON(LeadsTag, leadsTag_);
      DARABONBA_PTR_TO_JSON(OrderDirection, orderDirection_);
      DARABONBA_PTR_TO_JSON(OrderField, orderField_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, LeadsListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssignedEmpId, assignedEmpId_);
      DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
      DARABONBA_PTR_FROM_JSON(GmtCreateEnd, gmtCreateEnd_);
      DARABONBA_PTR_FROM_JSON(GmtCreateStart, gmtCreateStart_);
      DARABONBA_PTR_FROM_JSON(GmtProtectionEndEnd, gmtProtectionEndEnd_);
      DARABONBA_PTR_FROM_JSON(GmtProtectionEndStart, gmtProtectionEndStart_);
      DARABONBA_PTR_FROM_JSON(LeadsName, leadsName_);
      DARABONBA_PTR_FROM_JSON(LeadsStatus, leadsStatus_);
      DARABONBA_PTR_FROM_JSON(LeadsTag, leadsTag_);
      DARABONBA_PTR_FROM_JSON(OrderDirection, orderDirection_);
      DARABONBA_PTR_FROM_JSON(OrderField, orderField_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
    };
    LeadsListRequest() = default ;
    LeadsListRequest(const LeadsListRequest &) = default ;
    LeadsListRequest(LeadsListRequest &&) = default ;
    LeadsListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LeadsListRequest() = default ;
    LeadsListRequest& operator=(const LeadsListRequest &) = default ;
    LeadsListRequest& operator=(LeadsListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assignedEmpId_ == nullptr
        && this->businessRelationType_ == nullptr && this->customerName_ == nullptr && this->gmtCreateEnd_ == nullptr && this->gmtCreateStart_ == nullptr && this->gmtProtectionEndEnd_ == nullptr
        && this->gmtProtectionEndStart_ == nullptr && this->leadsName_ == nullptr && this->leadsStatus_ == nullptr && this->leadsTag_ == nullptr && this->orderDirection_ == nullptr
        && this->orderField_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr; };
    // assignedEmpId Field Functions 
    bool hasAssignedEmpId() const { return this->assignedEmpId_ != nullptr;};
    void deleteAssignedEmpId() { this->assignedEmpId_ = nullptr;};
    inline string getAssignedEmpId() const { DARABONBA_PTR_GET_DEFAULT(assignedEmpId_, "") };
    inline LeadsListRequest& setAssignedEmpId(string assignedEmpId) { DARABONBA_PTR_SET_VALUE(assignedEmpId_, assignedEmpId) };


    // businessRelationType Field Functions 
    bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
    void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
    inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
    inline LeadsListRequest& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


    // customerName Field Functions 
    bool hasCustomerName() const { return this->customerName_ != nullptr;};
    void deleteCustomerName() { this->customerName_ = nullptr;};
    inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
    inline LeadsListRequest& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


    // gmtCreateEnd Field Functions 
    bool hasGmtCreateEnd() const { return this->gmtCreateEnd_ != nullptr;};
    void deleteGmtCreateEnd() { this->gmtCreateEnd_ = nullptr;};
    inline int64_t getGmtCreateEnd() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateEnd_, 0L) };
    inline LeadsListRequest& setGmtCreateEnd(int64_t gmtCreateEnd) { DARABONBA_PTR_SET_VALUE(gmtCreateEnd_, gmtCreateEnd) };


    // gmtCreateStart Field Functions 
    bool hasGmtCreateStart() const { return this->gmtCreateStart_ != nullptr;};
    void deleteGmtCreateStart() { this->gmtCreateStart_ = nullptr;};
    inline int64_t getGmtCreateStart() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateStart_, 0L) };
    inline LeadsListRequest& setGmtCreateStart(int64_t gmtCreateStart) { DARABONBA_PTR_SET_VALUE(gmtCreateStart_, gmtCreateStart) };


    // gmtProtectionEndEnd Field Functions 
    bool hasGmtProtectionEndEnd() const { return this->gmtProtectionEndEnd_ != nullptr;};
    void deleteGmtProtectionEndEnd() { this->gmtProtectionEndEnd_ = nullptr;};
    inline int64_t getGmtProtectionEndEnd() const { DARABONBA_PTR_GET_DEFAULT(gmtProtectionEndEnd_, 0L) };
    inline LeadsListRequest& setGmtProtectionEndEnd(int64_t gmtProtectionEndEnd) { DARABONBA_PTR_SET_VALUE(gmtProtectionEndEnd_, gmtProtectionEndEnd) };


    // gmtProtectionEndStart Field Functions 
    bool hasGmtProtectionEndStart() const { return this->gmtProtectionEndStart_ != nullptr;};
    void deleteGmtProtectionEndStart() { this->gmtProtectionEndStart_ = nullptr;};
    inline int64_t getGmtProtectionEndStart() const { DARABONBA_PTR_GET_DEFAULT(gmtProtectionEndStart_, 0L) };
    inline LeadsListRequest& setGmtProtectionEndStart(int64_t gmtProtectionEndStart) { DARABONBA_PTR_SET_VALUE(gmtProtectionEndStart_, gmtProtectionEndStart) };


    // leadsName Field Functions 
    bool hasLeadsName() const { return this->leadsName_ != nullptr;};
    void deleteLeadsName() { this->leadsName_ = nullptr;};
    inline string getLeadsName() const { DARABONBA_PTR_GET_DEFAULT(leadsName_, "") };
    inline LeadsListRequest& setLeadsName(string leadsName) { DARABONBA_PTR_SET_VALUE(leadsName_, leadsName) };


    // leadsStatus Field Functions 
    bool hasLeadsStatus() const { return this->leadsStatus_ != nullptr;};
    void deleteLeadsStatus() { this->leadsStatus_ = nullptr;};
    inline int32_t getLeadsStatus() const { DARABONBA_PTR_GET_DEFAULT(leadsStatus_, 0) };
    inline LeadsListRequest& setLeadsStatus(int32_t leadsStatus) { DARABONBA_PTR_SET_VALUE(leadsStatus_, leadsStatus) };


    // leadsTag Field Functions 
    bool hasLeadsTag() const { return this->leadsTag_ != nullptr;};
    void deleteLeadsTag() { this->leadsTag_ = nullptr;};
    inline string getLeadsTag() const { DARABONBA_PTR_GET_DEFAULT(leadsTag_, "") };
    inline LeadsListRequest& setLeadsTag(string leadsTag) { DARABONBA_PTR_SET_VALUE(leadsTag_, leadsTag) };


    // orderDirection Field Functions 
    bool hasOrderDirection() const { return this->orderDirection_ != nullptr;};
    void deleteOrderDirection() { this->orderDirection_ = nullptr;};
    inline string getOrderDirection() const { DARABONBA_PTR_GET_DEFAULT(orderDirection_, "") };
    inline LeadsListRequest& setOrderDirection(string orderDirection) { DARABONBA_PTR_SET_VALUE(orderDirection_, orderDirection) };


    // orderField Field Functions 
    bool hasOrderField() const { return this->orderField_ != nullptr;};
    void deleteOrderField() { this->orderField_ = nullptr;};
    inline string getOrderField() const { DARABONBA_PTR_GET_DEFAULT(orderField_, "") };
    inline LeadsListRequest& setOrderField(string orderField) { DARABONBA_PTR_SET_VALUE(orderField_, orderField) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline LeadsListRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline LeadsListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // The ID of the assigned employee. Only exact match is supported.
    shared_ptr<string> assignedEmpId_ {};
    // The account association type. Valid values:
    // - 1: Cloud lead
    // - 2: MaaS lead
    shared_ptr<int32_t> businessRelationType_ {};
    // The customer name. Fuzzy match is supported.
    shared_ptr<string> customerName_ {};
    // The end of the creation time range. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> gmtCreateEnd_ {};
    // The start of the creation time range. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> gmtCreateStart_ {};
    // The end of the protection period expiration time range. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> gmtProtectionEndEnd_ {};
    // The start of the protection period expiration time range. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> gmtProtectionEndStart_ {};
    // The lead name. Fuzzy match is supported.
    shared_ptr<string> leadsName_ {};
    // The lead status. Valid values:
    // - 1: Pending
    // - 2: Following up
    // - 3: Not interested
    // - 4: Interested
    shared_ptr<int32_t> leadsStatus_ {};
    // The lead tag. Only exact match is supported.
    shared_ptr<string> leadsTag_ {};
    // The sort order. Valid values: ASC and DESC.
    shared_ptr<string> orderDirection_ {};
    // The field used for sorting. Supported fields: gmtCreate, gmtProtectionEnd, and gmtLastOperate.
    shared_ptr<string> orderField_ {};
    // The page number. Pages start from 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNo_ {};
    // The number of entries per page. Default value: 20.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
