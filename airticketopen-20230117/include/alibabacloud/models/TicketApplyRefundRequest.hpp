// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TICKETAPPLYREFUNDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TICKETAPPLYREFUNDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TicketApplyRefundRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TicketApplyRefundRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountNo, accountNo_);
      DARABONBA_PTR_TO_JSON(DistributorOrderId, distributorOrderId_);
      DARABONBA_PTR_TO_JSON(RefundReason, refundReason_);
      DARABONBA_PTR_TO_JSON(RefundRemark, refundRemark_);
    };
    friend void from_json(const Darabonba::Json& j, TicketApplyRefundRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountNo, accountNo_);
      DARABONBA_PTR_FROM_JSON(DistributorOrderId, distributorOrderId_);
      DARABONBA_PTR_FROM_JSON(RefundReason, refundReason_);
      DARABONBA_PTR_FROM_JSON(RefundRemark, refundRemark_);
    };
    TicketApplyRefundRequest() = default ;
    TicketApplyRefundRequest(const TicketApplyRefundRequest &) = default ;
    TicketApplyRefundRequest(TicketApplyRefundRequest &&) = default ;
    TicketApplyRefundRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TicketApplyRefundRequest() = default ;
    TicketApplyRefundRequest& operator=(const TicketApplyRefundRequest &) = default ;
    TicketApplyRefundRequest& operator=(TicketApplyRefundRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountNo_ == nullptr
        && this->distributorOrderId_ == nullptr && this->refundReason_ == nullptr && this->refundRemark_ == nullptr; };
    // accountNo Field Functions 
    bool hasAccountNo() const { return this->accountNo_ != nullptr;};
    void deleteAccountNo() { this->accountNo_ = nullptr;};
    inline int64_t getAccountNo() const { DARABONBA_PTR_GET_DEFAULT(accountNo_, 0L) };
    inline TicketApplyRefundRequest& setAccountNo(int64_t accountNo) { DARABONBA_PTR_SET_VALUE(accountNo_, accountNo) };


    // distributorOrderId Field Functions 
    bool hasDistributorOrderId() const { return this->distributorOrderId_ != nullptr;};
    void deleteDistributorOrderId() { this->distributorOrderId_ = nullptr;};
    inline string getDistributorOrderId() const { DARABONBA_PTR_GET_DEFAULT(distributorOrderId_, "") };
    inline TicketApplyRefundRequest& setDistributorOrderId(string distributorOrderId) { DARABONBA_PTR_SET_VALUE(distributorOrderId_, distributorOrderId) };


    // refundReason Field Functions 
    bool hasRefundReason() const { return this->refundReason_ != nullptr;};
    void deleteRefundReason() { this->refundReason_ = nullptr;};
    inline string getRefundReason() const { DARABONBA_PTR_GET_DEFAULT(refundReason_, "") };
    inline TicketApplyRefundRequest& setRefundReason(string refundReason) { DARABONBA_PTR_SET_VALUE(refundReason_, refundReason) };


    // refundRemark Field Functions 
    bool hasRefundRemark() const { return this->refundRemark_ != nullptr;};
    void deleteRefundRemark() { this->refundRemark_ = nullptr;};
    inline string getRefundRemark() const { DARABONBA_PTR_GET_DEFAULT(refundRemark_, "") };
    inline TicketApplyRefundRequest& setRefundRemark(string refundRemark) { DARABONBA_PTR_SET_VALUE(refundRemark_, refundRemark) };


  protected:
    // The distributor account.
    // 
    // This parameter is required.
    shared_ptr<int64_t> accountNo_ {};
    // The distributor order ID.
    // 
    // This parameter is required.
    shared_ptr<string> distributorOrderId_ {};
    // The refund reason.
    // 
    // This parameter is required.
    shared_ptr<string> refundReason_ {};
    // The refund remark.
    shared_ptr<string> refundRemark_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
