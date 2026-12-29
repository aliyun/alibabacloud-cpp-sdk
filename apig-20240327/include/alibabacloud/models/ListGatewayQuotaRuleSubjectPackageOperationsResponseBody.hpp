// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGATEWAYQUOTARULESUBJECTPACKAGEOPERATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTGATEWAYQUOTARULESUBJECTPACKAGEOPERATIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ListGatewayQuotaRuleSubjectPackageOperationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListGatewayQuotaRuleSubjectPackageOperationsResponseBody() = default ;
    ListGatewayQuotaRuleSubjectPackageOperationsResponseBody(const ListGatewayQuotaRuleSubjectPackageOperationsResponseBody &) = default ;
    ListGatewayQuotaRuleSubjectPackageOperationsResponseBody(ListGatewayQuotaRuleSubjectPackageOperationsResponseBody &&) = default ;
    ListGatewayQuotaRuleSubjectPackageOperationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGatewayQuotaRuleSubjectPackageOperationsResponseBody() = default ;
    ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& operator=(const ListGatewayQuotaRuleSubjectPackageOperationsResponseBody &) = default ;
    ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& operator=(ListGatewayQuotaRuleSubjectPackageOperationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(items, items_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalSize, totalSize_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(items, items_);
        DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(totalSize, totalSize_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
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
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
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
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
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
        inline Items& setAfterQuota(string afterQuota) { DARABONBA_PTR_SET_VALUE(afterQuota_, afterQuota) };


        // beforeQuota Field Functions 
        bool hasBeforeQuota() const { return this->beforeQuota_ != nullptr;};
        void deleteBeforeQuota() { this->beforeQuota_ = nullptr;};
        inline string getBeforeQuota() const { DARABONBA_PTR_GET_DEFAULT(beforeQuota_, "") };
        inline Items& setBeforeQuota(string beforeQuota) { DARABONBA_PTR_SET_VALUE(beforeQuota_, beforeQuota) };


        // delta Field Functions 
        bool hasDelta() const { return this->delta_ != nullptr;};
        void deleteDelta() { this->delta_ = nullptr;};
        inline string getDelta() const { DARABONBA_PTR_GET_DEFAULT(delta_, "") };
        inline Items& setDelta(string delta) { DARABONBA_PTR_SET_VALUE(delta_, delta) };


        // operationId Field Functions 
        bool hasOperationId() const { return this->operationId_ != nullptr;};
        void deleteOperationId() { this->operationId_ = nullptr;};
        inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
        inline Items& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


        // operationTime Field Functions 
        bool hasOperationTime() const { return this->operationTime_ != nullptr;};
        void deleteOperationTime() { this->operationTime_ = nullptr;};
        inline int64_t getOperationTime() const { DARABONBA_PTR_GET_DEFAULT(operationTime_, 0L) };
        inline Items& setOperationTime(int64_t operationTime) { DARABONBA_PTR_SET_VALUE(operationTime_, operationTime) };


        // operationType Field Functions 
        bool hasOperationType() const { return this->operationType_ != nullptr;};
        void deleteOperationType() { this->operationType_ = nullptr;};
        inline string getOperationType() const { DARABONBA_PTR_GET_DEFAULT(operationType_, "") };
        inline Items& setOperationType(string operationType) { DARABONBA_PTR_SET_VALUE(operationType_, operationType) };


        // operator Field Functions 
        bool hasOperator() const { return this->operator_ != nullptr;};
        void deleteOperator() { this->operator_ = nullptr;};
        inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
        inline Items& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
        inline Items& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // previousPeriodType Field Functions 
        bool hasPreviousPeriodType() const { return this->previousPeriodType_ != nullptr;};
        void deletePreviousPeriodType() { this->previousPeriodType_ = nullptr;};
        inline string getPreviousPeriodType() const { DARABONBA_PTR_GET_DEFAULT(previousPeriodType_, "") };
        inline Items& setPreviousPeriodType(string previousPeriodType) { DARABONBA_PTR_SET_VALUE(previousPeriodType_, previousPeriodType) };


        // previousWindowEnd Field Functions 
        bool hasPreviousWindowEnd() const { return this->previousWindowEnd_ != nullptr;};
        void deletePreviousWindowEnd() { this->previousWindowEnd_ = nullptr;};
        inline int64_t getPreviousWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(previousWindowEnd_, 0L) };
        inline Items& setPreviousWindowEnd(int64_t previousWindowEnd) { DARABONBA_PTR_SET_VALUE(previousWindowEnd_, previousWindowEnd) };


        // previousWindowStart Field Functions 
        bool hasPreviousWindowStart() const { return this->previousWindowStart_ != nullptr;};
        void deletePreviousWindowStart() { this->previousWindowStart_ = nullptr;};
        inline int64_t getPreviousWindowStart() const { DARABONBA_PTR_GET_DEFAULT(previousWindowStart_, 0L) };
        inline Items& setPreviousWindowStart(int64_t previousWindowStart) { DARABONBA_PTR_SET_VALUE(previousWindowStart_, previousWindowStart) };


        // remark Field Functions 
        bool hasRemark() const { return this->remark_ != nullptr;};
        void deleteRemark() { this->remark_ = nullptr;};
        inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
        inline Items& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


        // resetReason Field Functions 
        bool hasResetReason() const { return this->resetReason_ != nullptr;};
        void deleteResetReason() { this->resetReason_ = nullptr;};
        inline string getResetReason() const { DARABONBA_PTR_GET_DEFAULT(resetReason_, "") };
        inline Items& setResetReason(string resetReason) { DARABONBA_PTR_SET_VALUE(resetReason_, resetReason) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // windowEnd Field Functions 
        bool hasWindowEnd() const { return this->windowEnd_ != nullptr;};
        void deleteWindowEnd() { this->windowEnd_ = nullptr;};
        inline int64_t getWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(windowEnd_, 0L) };
        inline Items& setWindowEnd(int64_t windowEnd) { DARABONBA_PTR_SET_VALUE(windowEnd_, windowEnd) };


        // windowStart Field Functions 
        bool hasWindowStart() const { return this->windowStart_ != nullptr;};
        void deleteWindowStart() { this->windowStart_ = nullptr;};
        inline int64_t getWindowStart() const { DARABONBA_PTR_GET_DEFAULT(windowStart_, 0L) };
        inline Items& setWindowStart(int64_t windowStart) { DARABONBA_PTR_SET_VALUE(windowStart_, windowStart) };


      protected:
        // The configured quota of the add-on package after the operation, in credits. This value includes the used quota.
        shared_ptr<string> afterQuota_ {};
        // The configured quota of the add-on package before the operation, in credits.
        shared_ptr<string> beforeQuota_ {};
        // The number of credits added in this operation. The value is 0 for a reset.
        shared_ptr<string> delta_ {};
        // The operation record ID. Idempotent retries return the same ID.
        shared_ptr<string> operationId_ {};
        // The time when the operation was accepted. The value is a UNIX timestamp in seconds.
        shared_ptr<int64_t> operationTime_ {};
        // The operation type. RECHARGE indicates a top-up. RESET indicates a reset.
        shared_ptr<string> operationType_ {};
        // The ID of the operator. The caller UID is returned for Alibaba Cloud accounts and RAM users. The role ID is returned for STS calls.
        shared_ptr<string> operator_ {};
        // The cycle type to which the operation belongs.
        shared_ptr<string> periodType_ {};
        // The cycle type before the reset. This parameter is returned only when the operation type is RESET.
        shared_ptr<string> previousPeriodType_ {};
        // The end time of the cycle before the reset. The value is a UNIX timestamp in seconds. This parameter is returned only when the operation type is RESET.
        shared_ptr<int64_t> previousWindowEnd_ {};
        // The start time of the cycle before the reset. The value is a UNIX timestamp in seconds. This parameter is returned only when the operation type is RESET.
        shared_ptr<int64_t> previousWindowStart_ {};
        // The top-up remark.
        shared_ptr<string> remark_ {};
        // The reset source. MANUAL_RESET indicates a manual reset. ENABLE_CLEAR_HISTORY indicates that historical usage is cleared upon enabling. This parameter is returned only when the operation type is RESET.
        shared_ptr<string> resetReason_ {};
        // The delivery status. Pending indicates that the operation is to be delivered. Unknown indicates that the result is to be verified. Effective indicates that the operation is delivered and confirmed. ExpiredBeforeApply indicates that the operation expired before taking effect.
        shared_ptr<string> status_ {};
        // The end time of the cycle to which the operation belongs. The value is a UNIX timestamp in seconds. After the cycle is reset, the original record still returns the original cycle.
        shared_ptr<int64_t> windowEnd_ {};
        // The start time of the cycle to which the operation belongs. The value is a UNIX timestamp in seconds.
        shared_ptr<int64_t> windowStart_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalSize_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
      inline Data& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalSize Field Functions 
      bool hasTotalSize() const { return this->totalSize_ != nullptr;};
      void deleteTotalSize() { this->totalSize_ = nullptr;};
      inline int64_t getTotalSize() const { DARABONBA_PTR_GET_DEFAULT(totalSize_, 0L) };
      inline Data& setTotalSize(int64_t totalSize) { DARABONBA_PTR_SET_VALUE(totalSize_, totalSize) };


    protected:
      // The operation records on the current page.
      shared_ptr<vector<Data::Items>> items_ {};
      // The current page number.
      shared_ptr<int32_t> pageNumber_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of operation records for the current package.
      shared_ptr<int64_t> totalSize_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListGatewayQuotaRuleSubjectPackageOperationsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListGatewayQuotaRuleSubjectPackageOperationsResponseBody::Data) };
    inline ListGatewayQuotaRuleSubjectPackageOperationsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListGatewayQuotaRuleSubjectPackageOperationsResponseBody::Data) };
    inline ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& setData(const ListGatewayQuotaRuleSubjectPackageOperationsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& setData(ListGatewayQuotaRuleSubjectPackageOperationsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListGatewayQuotaRuleSubjectPackageOperationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The paginated results of add-on package operation records.
    shared_ptr<ListGatewayQuotaRuleSubjectPackageOperationsResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
