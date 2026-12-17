// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTELLIGENCELISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INTELLIGENCELISTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class IntelligenceListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IntelligenceListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountName, accountName_);
      DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
      DARABONBA_PTR_TO_JSON(EmployeeAccountName, employeeAccountName_);
      DARABONBA_PTR_TO_JSON(FollowDaysMax, followDaysMax_);
      DARABONBA_PTR_TO_JSON(FollowDaysMin, followDaysMin_);
      DARABONBA_PTR_TO_JSON(GmtCreateEnd, gmtCreateEnd_);
      DARABONBA_PTR_TO_JSON(GmtCreateStart, gmtCreateStart_);
      DARABONBA_PTR_TO_JSON(IntelligenceName, intelligenceName_);
      DARABONBA_PTR_TO_JSON(IntelligenceStatusList, intelligenceStatusList_);
      DARABONBA_PTR_TO_JSON(OrderDirection, orderDirection_);
      DARABONBA_PTR_TO_JSON(OrderField, orderField_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, IntelligenceListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountName, accountName_);
      DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
      DARABONBA_PTR_FROM_JSON(EmployeeAccountName, employeeAccountName_);
      DARABONBA_PTR_FROM_JSON(FollowDaysMax, followDaysMax_);
      DARABONBA_PTR_FROM_JSON(FollowDaysMin, followDaysMin_);
      DARABONBA_PTR_FROM_JSON(GmtCreateEnd, gmtCreateEnd_);
      DARABONBA_PTR_FROM_JSON(GmtCreateStart, gmtCreateStart_);
      DARABONBA_PTR_FROM_JSON(IntelligenceName, intelligenceName_);
      DARABONBA_PTR_FROM_JSON(IntelligenceStatusList, intelligenceStatusList_);
      DARABONBA_PTR_FROM_JSON(OrderDirection, orderDirection_);
      DARABONBA_PTR_FROM_JSON(OrderField, orderField_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
    };
    IntelligenceListRequest() = default ;
    IntelligenceListRequest(const IntelligenceListRequest &) = default ;
    IntelligenceListRequest(IntelligenceListRequest &&) = default ;
    IntelligenceListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IntelligenceListRequest() = default ;
    IntelligenceListRequest& operator=(const IntelligenceListRequest &) = default ;
    IntelligenceListRequest& operator=(IntelligenceListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountName_ == nullptr
        && this->businessRelationType_ == nullptr && this->customerName_ == nullptr && this->employeeAccountName_ == nullptr && this->followDaysMax_ == nullptr && this->followDaysMin_ == nullptr
        && this->gmtCreateEnd_ == nullptr && this->gmtCreateStart_ == nullptr && this->intelligenceName_ == nullptr && this->intelligenceStatusList_ == nullptr && this->orderDirection_ == nullptr
        && this->orderField_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr; };
    // accountName Field Functions 
    bool hasAccountName() const { return this->accountName_ != nullptr;};
    void deleteAccountName() { this->accountName_ = nullptr;};
    inline string getAccountName() const { DARABONBA_PTR_GET_DEFAULT(accountName_, "") };
    inline IntelligenceListRequest& setAccountName(string accountName) { DARABONBA_PTR_SET_VALUE(accountName_, accountName) };


    // businessRelationType Field Functions 
    bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
    void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
    inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
    inline IntelligenceListRequest& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


    // customerName Field Functions 
    bool hasCustomerName() const { return this->customerName_ != nullptr;};
    void deleteCustomerName() { this->customerName_ = nullptr;};
    inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
    inline IntelligenceListRequest& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


    // employeeAccountName Field Functions 
    bool hasEmployeeAccountName() const { return this->employeeAccountName_ != nullptr;};
    void deleteEmployeeAccountName() { this->employeeAccountName_ = nullptr;};
    inline string getEmployeeAccountName() const { DARABONBA_PTR_GET_DEFAULT(employeeAccountName_, "") };
    inline IntelligenceListRequest& setEmployeeAccountName(string employeeAccountName) { DARABONBA_PTR_SET_VALUE(employeeAccountName_, employeeAccountName) };


    // followDaysMax Field Functions 
    bool hasFollowDaysMax() const { return this->followDaysMax_ != nullptr;};
    void deleteFollowDaysMax() { this->followDaysMax_ = nullptr;};
    inline int32_t getFollowDaysMax() const { DARABONBA_PTR_GET_DEFAULT(followDaysMax_, 0) };
    inline IntelligenceListRequest& setFollowDaysMax(int32_t followDaysMax) { DARABONBA_PTR_SET_VALUE(followDaysMax_, followDaysMax) };


    // followDaysMin Field Functions 
    bool hasFollowDaysMin() const { return this->followDaysMin_ != nullptr;};
    void deleteFollowDaysMin() { this->followDaysMin_ = nullptr;};
    inline int32_t getFollowDaysMin() const { DARABONBA_PTR_GET_DEFAULT(followDaysMin_, 0) };
    inline IntelligenceListRequest& setFollowDaysMin(int32_t followDaysMin) { DARABONBA_PTR_SET_VALUE(followDaysMin_, followDaysMin) };


    // gmtCreateEnd Field Functions 
    bool hasGmtCreateEnd() const { return this->gmtCreateEnd_ != nullptr;};
    void deleteGmtCreateEnd() { this->gmtCreateEnd_ = nullptr;};
    inline string getGmtCreateEnd() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateEnd_, "") };
    inline IntelligenceListRequest& setGmtCreateEnd(string gmtCreateEnd) { DARABONBA_PTR_SET_VALUE(gmtCreateEnd_, gmtCreateEnd) };


    // gmtCreateStart Field Functions 
    bool hasGmtCreateStart() const { return this->gmtCreateStart_ != nullptr;};
    void deleteGmtCreateStart() { this->gmtCreateStart_ = nullptr;};
    inline string getGmtCreateStart() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateStart_, "") };
    inline IntelligenceListRequest& setGmtCreateStart(string gmtCreateStart) { DARABONBA_PTR_SET_VALUE(gmtCreateStart_, gmtCreateStart) };


    // intelligenceName Field Functions 
    bool hasIntelligenceName() const { return this->intelligenceName_ != nullptr;};
    void deleteIntelligenceName() { this->intelligenceName_ = nullptr;};
    inline string getIntelligenceName() const { DARABONBA_PTR_GET_DEFAULT(intelligenceName_, "") };
    inline IntelligenceListRequest& setIntelligenceName(string intelligenceName) { DARABONBA_PTR_SET_VALUE(intelligenceName_, intelligenceName) };


    // intelligenceStatusList Field Functions 
    bool hasIntelligenceStatusList() const { return this->intelligenceStatusList_ != nullptr;};
    void deleteIntelligenceStatusList() { this->intelligenceStatusList_ = nullptr;};
    inline const vector<int32_t> & getIntelligenceStatusList() const { DARABONBA_PTR_GET_CONST(intelligenceStatusList_, vector<int32_t>) };
    inline vector<int32_t> getIntelligenceStatusList() { DARABONBA_PTR_GET(intelligenceStatusList_, vector<int32_t>) };
    inline IntelligenceListRequest& setIntelligenceStatusList(const vector<int32_t> & intelligenceStatusList) { DARABONBA_PTR_SET_VALUE(intelligenceStatusList_, intelligenceStatusList) };
    inline IntelligenceListRequest& setIntelligenceStatusList(vector<int32_t> && intelligenceStatusList) { DARABONBA_PTR_SET_RVALUE(intelligenceStatusList_, intelligenceStatusList) };


    // orderDirection Field Functions 
    bool hasOrderDirection() const { return this->orderDirection_ != nullptr;};
    void deleteOrderDirection() { this->orderDirection_ = nullptr;};
    inline string getOrderDirection() const { DARABONBA_PTR_GET_DEFAULT(orderDirection_, "") };
    inline IntelligenceListRequest& setOrderDirection(string orderDirection) { DARABONBA_PTR_SET_VALUE(orderDirection_, orderDirection) };


    // orderField Field Functions 
    bool hasOrderField() const { return this->orderField_ != nullptr;};
    void deleteOrderField() { this->orderField_ = nullptr;};
    inline string getOrderField() const { DARABONBA_PTR_GET_DEFAULT(orderField_, "") };
    inline IntelligenceListRequest& setOrderField(string orderField) { DARABONBA_PTR_SET_VALUE(orderField_, orderField) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline IntelligenceListRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline IntelligenceListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // The customer logon name. Exact match is supported. The system first queries the corresponding UID based on the logon name and then filters the list based on the UID.
    shared_ptr<string> accountName_ {};
    // The account relation type filter. Valid values: 1 (Cloud relation) and 2 (MaaS relation).
    shared_ptr<int32_t> businessRelationType_ {};
    // The customer name. Fuzzy match is supported.
    shared_ptr<string> customerName_ {};
    // The account name of the follow-up employee. Exact match is supported. Returns customers directly followed up by this employee and that the caller has permission to view.
    shared_ptr<string> employeeAccountName_ {};
    // The maximum follow-up duration in business days. This parameter takes effect only for groups that are being followed up. Only groups with a follow-up duration less than or equal to this value are returned.
    shared_ptr<int32_t> followDaysMax_ {};
    // The minimum follow-up duration in business days. This parameter takes effect only for groups that are being followed up. Only groups with a follow-up duration greater than or equal to this value are returned.
    shared_ptr<int32_t> followDaysMin_ {};
    // The end time of the group creation time range. The value is inclusive. Format: yyyy-MM-dd.
    shared_ptr<string> gmtCreateEnd_ {};
    // The start time of the group creation time range. The value is inclusive. Format: yyyy-MM-dd.
    shared_ptr<string> gmtCreateStart_ {};
    // The intelligence name. Fuzzy match is supported. If any intelligence name in a group matches, the group is returned.
    shared_ptr<string> intelligenceName_ {};
    // The group status filter. Multiple values are supported and evaluated as a union. Valid values: 1 (Unprocessed), 2 (Following up), 3 (No intention), 4 (Interested), and 5 (Invalid).
    shared_ptr<vector<int32_t>> intelligenceStatusList_ {};
    // The sort direction. This parameter takes effect only when OrderField is set to followDays. Valid value: asc (ascending order of follow-up duration, with the shortest duration first).
    shared_ptr<string> orderDirection_ {};
    // The sort field. Default value: latest (descending order of the latest intelligence time). You can also sort by follow-up duration by setting this parameter to followDays.
    shared_ptr<string> orderField_ {};
    // The page number. Pages start from 1. Default value: 1.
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
