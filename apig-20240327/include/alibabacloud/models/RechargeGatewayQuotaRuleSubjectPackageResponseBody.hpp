// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECHARGEGATEWAYQUOTARULESUBJECTPACKAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RECHARGEGATEWAYQUOTARULESUBJECTPACKAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class RechargeGatewayQuotaRuleSubjectPackageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RechargeGatewayQuotaRuleSubjectPackageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, RechargeGatewayQuotaRuleSubjectPackageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    RechargeGatewayQuotaRuleSubjectPackageResponseBody() = default ;
    RechargeGatewayQuotaRuleSubjectPackageResponseBody(const RechargeGatewayQuotaRuleSubjectPackageResponseBody &) = default ;
    RechargeGatewayQuotaRuleSubjectPackageResponseBody(RechargeGatewayQuotaRuleSubjectPackageResponseBody &&) = default ;
    RechargeGatewayQuotaRuleSubjectPackageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RechargeGatewayQuotaRuleSubjectPackageResponseBody() = default ;
    RechargeGatewayQuotaRuleSubjectPackageResponseBody& operator=(const RechargeGatewayQuotaRuleSubjectPackageResponseBody &) = default ;
    RechargeGatewayQuotaRuleSubjectPackageResponseBody& operator=(RechargeGatewayQuotaRuleSubjectPackageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(afterQuota, afterQuota_);
        DARABONBA_PTR_TO_JSON(beforeQuota, beforeQuota_);
        DARABONBA_PTR_TO_JSON(delta, delta_);
        DARABONBA_PTR_TO_JSON(operationId, operationId_);
        DARABONBA_PTR_TO_JSON(operationTime, operationTime_);
        DARABONBA_PTR_TO_JSON(operationType, operationType_);
        DARABONBA_PTR_TO_JSON(operator, operator_);
        DARABONBA_PTR_TO_JSON(periodType, periodType_);
        DARABONBA_PTR_TO_JSON(previousPeriodType, previousPeriodType_);
        DARABONBA_PTR_TO_JSON(previousWindowEnd, previousWindowEnd_);
        DARABONBA_PTR_TO_JSON(previousWindowStart, previousWindowStart_);
        DARABONBA_PTR_TO_JSON(remark, remark_);
        DARABONBA_PTR_TO_JSON(resetReason, resetReason_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(windowEnd, windowEnd_);
        DARABONBA_PTR_TO_JSON(windowStart, windowStart_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(afterQuota, afterQuota_);
        DARABONBA_PTR_FROM_JSON(beforeQuota, beforeQuota_);
        DARABONBA_PTR_FROM_JSON(delta, delta_);
        DARABONBA_PTR_FROM_JSON(operationId, operationId_);
        DARABONBA_PTR_FROM_JSON(operationTime, operationTime_);
        DARABONBA_PTR_FROM_JSON(operationType, operationType_);
        DARABONBA_PTR_FROM_JSON(operator, operator_);
        DARABONBA_PTR_FROM_JSON(periodType, periodType_);
        DARABONBA_PTR_FROM_JSON(previousPeriodType, previousPeriodType_);
        DARABONBA_PTR_FROM_JSON(previousWindowEnd, previousWindowEnd_);
        DARABONBA_PTR_FROM_JSON(previousWindowStart, previousWindowStart_);
        DARABONBA_PTR_FROM_JSON(remark, remark_);
        DARABONBA_PTR_FROM_JSON(resetReason, resetReason_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(windowEnd, windowEnd_);
        DARABONBA_PTR_FROM_JSON(windowStart, windowStart_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->afterQuota_ == nullptr
        && this->beforeQuota_ == nullptr && this->delta_ == nullptr && this->operationId_ == nullptr && this->operationTime_ == nullptr && this->operationType_ == nullptr
        && this->operator_ == nullptr && this->periodType_ == nullptr && this->previousPeriodType_ == nullptr && this->previousWindowEnd_ == nullptr && this->previousWindowStart_ == nullptr
        && this->remark_ == nullptr && this->resetReason_ == nullptr && this->status_ == nullptr && this->windowEnd_ == nullptr && this->windowStart_ == nullptr; };
      // afterQuota Field Functions 
      bool hasAfterQuota() const { return this->afterQuota_ != nullptr;};
      void deleteAfterQuota() { this->afterQuota_ = nullptr;};
      inline string getAfterQuota() const { DARABONBA_PTR_GET_DEFAULT(afterQuota_, "") };
      inline Data& setAfterQuota(string afterQuota) { DARABONBA_PTR_SET_VALUE(afterQuota_, afterQuota) };


      // beforeQuota Field Functions 
      bool hasBeforeQuota() const { return this->beforeQuota_ != nullptr;};
      void deleteBeforeQuota() { this->beforeQuota_ = nullptr;};
      inline string getBeforeQuota() const { DARABONBA_PTR_GET_DEFAULT(beforeQuota_, "") };
      inline Data& setBeforeQuota(string beforeQuota) { DARABONBA_PTR_SET_VALUE(beforeQuota_, beforeQuota) };


      // delta Field Functions 
      bool hasDelta() const { return this->delta_ != nullptr;};
      void deleteDelta() { this->delta_ = nullptr;};
      inline string getDelta() const { DARABONBA_PTR_GET_DEFAULT(delta_, "") };
      inline Data& setDelta(string delta) { DARABONBA_PTR_SET_VALUE(delta_, delta) };


      // operationId Field Functions 
      bool hasOperationId() const { return this->operationId_ != nullptr;};
      void deleteOperationId() { this->operationId_ = nullptr;};
      inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
      inline Data& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


      // operationTime Field Functions 
      bool hasOperationTime() const { return this->operationTime_ != nullptr;};
      void deleteOperationTime() { this->operationTime_ = nullptr;};
      inline int64_t getOperationTime() const { DARABONBA_PTR_GET_DEFAULT(operationTime_, 0L) };
      inline Data& setOperationTime(int64_t operationTime) { DARABONBA_PTR_SET_VALUE(operationTime_, operationTime) };


      // operationType Field Functions 
      bool hasOperationType() const { return this->operationType_ != nullptr;};
      void deleteOperationType() { this->operationType_ = nullptr;};
      inline string getOperationType() const { DARABONBA_PTR_GET_DEFAULT(operationType_, "") };
      inline Data& setOperationType(string operationType) { DARABONBA_PTR_SET_VALUE(operationType_, operationType) };


      // operator Field Functions 
      bool hasOperator() const { return this->operator_ != nullptr;};
      void deleteOperator() { this->operator_ = nullptr;};
      inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
      inline Data& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


      // periodType Field Functions 
      bool hasPeriodType() const { return this->periodType_ != nullptr;};
      void deletePeriodType() { this->periodType_ = nullptr;};
      inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
      inline Data& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


      // previousPeriodType Field Functions 
      bool hasPreviousPeriodType() const { return this->previousPeriodType_ != nullptr;};
      void deletePreviousPeriodType() { this->previousPeriodType_ = nullptr;};
      inline string getPreviousPeriodType() const { DARABONBA_PTR_GET_DEFAULT(previousPeriodType_, "") };
      inline Data& setPreviousPeriodType(string previousPeriodType) { DARABONBA_PTR_SET_VALUE(previousPeriodType_, previousPeriodType) };


      // previousWindowEnd Field Functions 
      bool hasPreviousWindowEnd() const { return this->previousWindowEnd_ != nullptr;};
      void deletePreviousWindowEnd() { this->previousWindowEnd_ = nullptr;};
      inline int64_t getPreviousWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(previousWindowEnd_, 0L) };
      inline Data& setPreviousWindowEnd(int64_t previousWindowEnd) { DARABONBA_PTR_SET_VALUE(previousWindowEnd_, previousWindowEnd) };


      // previousWindowStart Field Functions 
      bool hasPreviousWindowStart() const { return this->previousWindowStart_ != nullptr;};
      void deletePreviousWindowStart() { this->previousWindowStart_ = nullptr;};
      inline int64_t getPreviousWindowStart() const { DARABONBA_PTR_GET_DEFAULT(previousWindowStart_, 0L) };
      inline Data& setPreviousWindowStart(int64_t previousWindowStart) { DARABONBA_PTR_SET_VALUE(previousWindowStart_, previousWindowStart) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Data& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


      // resetReason Field Functions 
      bool hasResetReason() const { return this->resetReason_ != nullptr;};
      void deleteResetReason() { this->resetReason_ = nullptr;};
      inline string getResetReason() const { DARABONBA_PTR_GET_DEFAULT(resetReason_, "") };
      inline Data& setResetReason(string resetReason) { DARABONBA_PTR_SET_VALUE(resetReason_, resetReason) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // windowEnd Field Functions 
      bool hasWindowEnd() const { return this->windowEnd_ != nullptr;};
      void deleteWindowEnd() { this->windowEnd_ = nullptr;};
      inline int64_t getWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(windowEnd_, 0L) };
      inline Data& setWindowEnd(int64_t windowEnd) { DARABONBA_PTR_SET_VALUE(windowEnd_, windowEnd) };


      // windowStart Field Functions 
      bool hasWindowStart() const { return this->windowStart_ != nullptr;};
      void deleteWindowStart() { this->windowStart_ = nullptr;};
      inline int64_t getWindowStart() const { DARABONBA_PTR_GET_DEFAULT(windowStart_, 0L) };
      inline Data& setWindowStart(int64_t windowStart) { DARABONBA_PTR_SET_VALUE(windowStart_, windowStart) };


    protected:
      // The configured quota of the supplemental package after the operation, in credits. This value includes the used quota.
      shared_ptr<string> afterQuota_ {};
      // The configured quota of the supplemental package before the operation, in credits.
      shared_ptr<string> beforeQuota_ {};
      // The number of credits added in this operation. The value is 0 for a reset.
      shared_ptr<string> delta_ {};
      // The ID of the operation record. Idempotent retries return the same ID.
      shared_ptr<string> operationId_ {};
      // The time when the operation was accepted. The value is a UNIX timestamp in seconds.
      shared_ptr<int64_t> operationTime_ {};
      // The operation type. RECHARGE indicates a recharge. RESET indicates a reset.
      shared_ptr<string> operationType_ {};
      // The ID of the operator. For Alibaba Cloud accounts and RAM users, the caller UID is returned. For STS calls, the role ID is returned.
      shared_ptr<string> operator_ {};
      // The period type to which this operation belongs.
      shared_ptr<string> periodType_ {};
      // The period type before the reset. This field is related to resets and is not returned for normal recharges.
      shared_ptr<string> previousPeriodType_ {};
      // The end time of the period before the reset. The value is a UNIX timestamp in seconds. This field is related to resets and is not returned for normal recharges.
      shared_ptr<int64_t> previousWindowEnd_ {};
      // The start time of the period before the reset. The value is a UNIX timestamp in seconds. This field is related to resets and is not returned for normal recharges.
      shared_ptr<int64_t> previousWindowStart_ {};
      // The remark for this recharge. The remark can be up to 100 characters in length.
      shared_ptr<string> remark_ {};
      // The source of the reset. MANUAL_RESET indicates a manual reset. ENABLE_CLEAR_HISTORY indicates that historical usage is cleared upon enabling. This field is related to resets and is not returned for normal recharges.
      shared_ptr<string> resetReason_ {};
      // The delivery status. Pending indicates pending delivery. Unknown indicates that the result is pending verification. Effective indicates that the delivery is confirmed. ExpiredBeforeApply indicates that the operation expired before taking effect.
      shared_ptr<string> status_ {};
      // The end time of the period to which the operation belongs. The value is a UNIX timestamp in seconds. After a reset changes the period, the original record still returns the original period.
      shared_ptr<int64_t> windowEnd_ {};
      // The start time of the period to which the operation belongs. The value is a UNIX timestamp in seconds.
      shared_ptr<int64_t> windowStart_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline RechargeGatewayQuotaRuleSubjectPackageResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const RechargeGatewayQuotaRuleSubjectPackageResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, RechargeGatewayQuotaRuleSubjectPackageResponseBody::Data) };
    inline RechargeGatewayQuotaRuleSubjectPackageResponseBody::Data getData() { DARABONBA_PTR_GET(data_, RechargeGatewayQuotaRuleSubjectPackageResponseBody::Data) };
    inline RechargeGatewayQuotaRuleSubjectPackageResponseBody& setData(const RechargeGatewayQuotaRuleSubjectPackageResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline RechargeGatewayQuotaRuleSubjectPackageResponseBody& setData(RechargeGatewayQuotaRuleSubjectPackageResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline RechargeGatewayQuotaRuleSubjectPackageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RechargeGatewayQuotaRuleSubjectPackageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The recharge operation record.
    shared_ptr<RechargeGatewayQuotaRuleSubjectPackageResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
