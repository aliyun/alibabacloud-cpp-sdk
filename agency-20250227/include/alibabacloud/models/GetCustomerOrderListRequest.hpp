// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERORDERLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERORDERLISTREQUEST_HPP_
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
  class GetCustomerOrderListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerOrderListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_TO_JSON(CustomerUid, customerUid_);
      DARABONBA_PTR_TO_JSON(OrderCreateAfter, orderCreateAfter_);
      DARABONBA_PTR_TO_JSON(OrderCreateBefore, orderCreateBefore_);
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
      DARABONBA_PTR_TO_JSON(OrderPayAfter, orderPayAfter_);
      DARABONBA_PTR_TO_JSON(OrderPayBefore, orderPayBefore_);
      DARABONBA_PTR_TO_JSON(OrderStatus, orderStatus_);
      DARABONBA_PTR_TO_JSON(OrderTypeList, orderTypeList_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PayAmountAfter, payAmountAfter_);
      DARABONBA_PTR_TO_JSON(PayAmountBefore, payAmountBefore_);
      DARABONBA_PTR_TO_JSON(PayType, payType_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
      DARABONBA_PTR_TO_JSON(ProductName, productName_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(RamAccountForCustomerManager, ramAccountForCustomerManager_);
      DARABONBA_PTR_TO_JSON(RebateType, rebateType_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerOrderListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_FROM_JSON(CustomerUid, customerUid_);
      DARABONBA_PTR_FROM_JSON(OrderCreateAfter, orderCreateAfter_);
      DARABONBA_PTR_FROM_JSON(OrderCreateBefore, orderCreateBefore_);
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
      DARABONBA_PTR_FROM_JSON(OrderPayAfter, orderPayAfter_);
      DARABONBA_PTR_FROM_JSON(OrderPayBefore, orderPayBefore_);
      DARABONBA_PTR_FROM_JSON(OrderStatus, orderStatus_);
      DARABONBA_PTR_FROM_JSON(OrderTypeList, orderTypeList_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PayAmountAfter, payAmountAfter_);
      DARABONBA_PTR_FROM_JSON(PayAmountBefore, payAmountBefore_);
      DARABONBA_PTR_FROM_JSON(PayType, payType_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
      DARABONBA_PTR_FROM_JSON(ProductName, productName_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(RamAccountForCustomerManager, ramAccountForCustomerManager_);
      DARABONBA_PTR_FROM_JSON(RebateType, rebateType_);
    };
    GetCustomerOrderListRequest() = default ;
    GetCustomerOrderListRequest(const GetCustomerOrderListRequest &) = default ;
    GetCustomerOrderListRequest(GetCustomerOrderListRequest &&) = default ;
    GetCustomerOrderListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerOrderListRequest() = default ;
    GetCustomerOrderListRequest& operator=(const GetCustomerOrderListRequest &) = default ;
    GetCustomerOrderListRequest& operator=(GetCustomerOrderListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customerAccount_ == nullptr
        && this->customerUid_ == nullptr && this->orderCreateAfter_ == nullptr && this->orderCreateBefore_ == nullptr && this->orderId_ == nullptr && this->orderPayAfter_ == nullptr
        && this->orderPayBefore_ == nullptr && this->orderStatus_ == nullptr && this->orderTypeList_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr
        && this->payAmountAfter_ == nullptr && this->payAmountBefore_ == nullptr && this->payType_ == nullptr && this->productCode_ == nullptr && this->productName_ == nullptr
        && this->projectId_ == nullptr && this->ramAccountForCustomerManager_ == nullptr && this->rebateType_ == nullptr; };
    // customerAccount Field Functions 
    bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
    void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
    inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
    inline GetCustomerOrderListRequest& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


    // customerUid Field Functions 
    bool hasCustomerUid() const { return this->customerUid_ != nullptr;};
    void deleteCustomerUid() { this->customerUid_ = nullptr;};
    inline int64_t getCustomerUid() const { DARABONBA_PTR_GET_DEFAULT(customerUid_, 0L) };
    inline GetCustomerOrderListRequest& setCustomerUid(int64_t customerUid) { DARABONBA_PTR_SET_VALUE(customerUid_, customerUid) };


    // orderCreateAfter Field Functions 
    bool hasOrderCreateAfter() const { return this->orderCreateAfter_ != nullptr;};
    void deleteOrderCreateAfter() { this->orderCreateAfter_ = nullptr;};
    inline int64_t getOrderCreateAfter() const { DARABONBA_PTR_GET_DEFAULT(orderCreateAfter_, 0L) };
    inline GetCustomerOrderListRequest& setOrderCreateAfter(int64_t orderCreateAfter) { DARABONBA_PTR_SET_VALUE(orderCreateAfter_, orderCreateAfter) };


    // orderCreateBefore Field Functions 
    bool hasOrderCreateBefore() const { return this->orderCreateBefore_ != nullptr;};
    void deleteOrderCreateBefore() { this->orderCreateBefore_ = nullptr;};
    inline int64_t getOrderCreateBefore() const { DARABONBA_PTR_GET_DEFAULT(orderCreateBefore_, 0L) };
    inline GetCustomerOrderListRequest& setOrderCreateBefore(int64_t orderCreateBefore) { DARABONBA_PTR_SET_VALUE(orderCreateBefore_, orderCreateBefore) };


    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline int64_t getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, 0L) };
    inline GetCustomerOrderListRequest& setOrderId(int64_t orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    // orderPayAfter Field Functions 
    bool hasOrderPayAfter() const { return this->orderPayAfter_ != nullptr;};
    void deleteOrderPayAfter() { this->orderPayAfter_ = nullptr;};
    inline int64_t getOrderPayAfter() const { DARABONBA_PTR_GET_DEFAULT(orderPayAfter_, 0L) };
    inline GetCustomerOrderListRequest& setOrderPayAfter(int64_t orderPayAfter) { DARABONBA_PTR_SET_VALUE(orderPayAfter_, orderPayAfter) };


    // orderPayBefore Field Functions 
    bool hasOrderPayBefore() const { return this->orderPayBefore_ != nullptr;};
    void deleteOrderPayBefore() { this->orderPayBefore_ = nullptr;};
    inline int64_t getOrderPayBefore() const { DARABONBA_PTR_GET_DEFAULT(orderPayBefore_, 0L) };
    inline GetCustomerOrderListRequest& setOrderPayBefore(int64_t orderPayBefore) { DARABONBA_PTR_SET_VALUE(orderPayBefore_, orderPayBefore) };


    // orderStatus Field Functions 
    bool hasOrderStatus() const { return this->orderStatus_ != nullptr;};
    void deleteOrderStatus() { this->orderStatus_ = nullptr;};
    inline int32_t getOrderStatus() const { DARABONBA_PTR_GET_DEFAULT(orderStatus_, 0) };
    inline GetCustomerOrderListRequest& setOrderStatus(int32_t orderStatus) { DARABONBA_PTR_SET_VALUE(orderStatus_, orderStatus) };


    // orderTypeList Field Functions 
    bool hasOrderTypeList() const { return this->orderTypeList_ != nullptr;};
    void deleteOrderTypeList() { this->orderTypeList_ = nullptr;};
    inline const vector<string> & getOrderTypeList() const { DARABONBA_PTR_GET_CONST(orderTypeList_, vector<string>) };
    inline vector<string> getOrderTypeList() { DARABONBA_PTR_GET(orderTypeList_, vector<string>) };
    inline GetCustomerOrderListRequest& setOrderTypeList(const vector<string> & orderTypeList) { DARABONBA_PTR_SET_VALUE(orderTypeList_, orderTypeList) };
    inline GetCustomerOrderListRequest& setOrderTypeList(vector<string> && orderTypeList) { DARABONBA_PTR_SET_RVALUE(orderTypeList_, orderTypeList) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline GetCustomerOrderListRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline GetCustomerOrderListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // payAmountAfter Field Functions 
    bool hasPayAmountAfter() const { return this->payAmountAfter_ != nullptr;};
    void deletePayAmountAfter() { this->payAmountAfter_ = nullptr;};
    inline double getPayAmountAfter() const { DARABONBA_PTR_GET_DEFAULT(payAmountAfter_, 0.0) };
    inline GetCustomerOrderListRequest& setPayAmountAfter(double payAmountAfter) { DARABONBA_PTR_SET_VALUE(payAmountAfter_, payAmountAfter) };


    // payAmountBefore Field Functions 
    bool hasPayAmountBefore() const { return this->payAmountBefore_ != nullptr;};
    void deletePayAmountBefore() { this->payAmountBefore_ = nullptr;};
    inline double getPayAmountBefore() const { DARABONBA_PTR_GET_DEFAULT(payAmountBefore_, 0.0) };
    inline GetCustomerOrderListRequest& setPayAmountBefore(double payAmountBefore) { DARABONBA_PTR_SET_VALUE(payAmountBefore_, payAmountBefore) };


    // payType Field Functions 
    bool hasPayType() const { return this->payType_ != nullptr;};
    void deletePayType() { this->payType_ = nullptr;};
    inline int32_t getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, 0) };
    inline GetCustomerOrderListRequest& setPayType(int32_t payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline GetCustomerOrderListRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    // productName Field Functions 
    bool hasProductName() const { return this->productName_ != nullptr;};
    void deleteProductName() { this->productName_ = nullptr;};
    inline string getProductName() const { DARABONBA_PTR_GET_DEFAULT(productName_, "") };
    inline GetCustomerOrderListRequest& setProductName(string productName) { DARABONBA_PTR_SET_VALUE(productName_, productName) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetCustomerOrderListRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // ramAccountForCustomerManager Field Functions 
    bool hasRamAccountForCustomerManager() const { return this->ramAccountForCustomerManager_ != nullptr;};
    void deleteRamAccountForCustomerManager() { this->ramAccountForCustomerManager_ = nullptr;};
    inline string getRamAccountForCustomerManager() const { DARABONBA_PTR_GET_DEFAULT(ramAccountForCustomerManager_, "") };
    inline GetCustomerOrderListRequest& setRamAccountForCustomerManager(string ramAccountForCustomerManager) { DARABONBA_PTR_SET_VALUE(ramAccountForCustomerManager_, ramAccountForCustomerManager) };


    // rebateType Field Functions 
    bool hasRebateType() const { return this->rebateType_ != nullptr;};
    void deleteRebateType() { this->rebateType_ = nullptr;};
    inline int32_t getRebateType() const { DARABONBA_PTR_GET_DEFAULT(rebateType_, 0) };
    inline GetCustomerOrderListRequest& setRebateType(int32_t rebateType) { DARABONBA_PTR_SET_VALUE(rebateType_, rebateType) };


  protected:
    // The customer account.
    shared_ptr<string> customerAccount_ {};
    // The UID of the customer.
    shared_ptr<int64_t> customerUid_ {};
    // The start timestamp for order creation. The time range cannot exceed 6 months. The order creation time range and the order payment time range cannot be empty at the same time.
    shared_ptr<int64_t> orderCreateAfter_ {};
    // The end timestamp for order creation. The time range cannot exceed 6 months. The order creation time range and the order payment time range cannot be empty at the same time.
    shared_ptr<int64_t> orderCreateBefore_ {};
    // The order ID.
    shared_ptr<int64_t> orderId_ {};
    // The start timestamp for order payment. The time range cannot exceed 6 months. The order creation time range and the order payment time range cannot be empty at the same time.
    shared_ptr<int64_t> orderPayAfter_ {};
    // The end timestamp for order payment. The time range cannot exceed 6 months. The order creation time range and the order payment time range cannot be empty at the same time.
    shared_ptr<int64_t> orderPayBefore_ {};
    // The order status. Valid values:
    // - 1: Unpaid.
    // - 2: Canceled.
    // - 3: Paid.
    shared_ptr<int32_t> orderStatus_ {};
    // The list of order types.
    shared_ptr<vector<string>> orderTypeList_ {};
    // The page number.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNo_ {};
    // The page size.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // The minimum actual payment amount.
    shared_ptr<double> payAmountAfter_ {};
    // The maximum actual payment amount.
    shared_ptr<double> payAmountBefore_ {};
    // The payment method. Valid values:
    // - 1: Self-paid.
    // - 2: Paid on behalf.
    shared_ptr<int32_t> payType_ {};
    // The product code.
    shared_ptr<string> productCode_ {};
    // The product name.
    shared_ptr<string> productName_ {};
    // The opportunity ID.
    shared_ptr<int64_t> projectId_ {};
    // The RAM account of the customer manager.
    shared_ptr<string> ramAccountForCustomerManager_ {};
    // The transaction mode.
    shared_ptr<int32_t> rebateType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
