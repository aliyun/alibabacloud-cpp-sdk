// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERECOVERYPLANSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERECOVERYPLANSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeRecoveryPlansResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRecoveryPlansResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RecoveryPlans, recoveryPlans_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRecoveryPlansResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RecoveryPlans, recoveryPlans_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeRecoveryPlansResponseBody() = default ;
    DescribeRecoveryPlansResponseBody(const DescribeRecoveryPlansResponseBody &) = default ;
    DescribeRecoveryPlansResponseBody(DescribeRecoveryPlansResponseBody &&) = default ;
    DescribeRecoveryPlansResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRecoveryPlansResponseBody() = default ;
    DescribeRecoveryPlansResponseBody& operator=(const DescribeRecoveryPlansResponseBody &) = default ;
    DescribeRecoveryPlansResponseBody& operator=(DescribeRecoveryPlansResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RecoveryPlans : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RecoveryPlans& obj) { 
        DARABONBA_PTR_TO_JSON(recoveryPlan, recoveryPlan_);
      };
      friend void from_json(const Darabonba::Json& j, RecoveryPlans& obj) { 
        DARABONBA_PTR_FROM_JSON(recoveryPlan, recoveryPlan_);
      };
      RecoveryPlans() = default ;
      RecoveryPlans(const RecoveryPlans &) = default ;
      RecoveryPlans(RecoveryPlans &&) = default ;
      RecoveryPlans(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RecoveryPlans() = default ;
      RecoveryPlans& operator=(const RecoveryPlans &) = default ;
      RecoveryPlans& operator=(RecoveryPlans &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RecoveryPlan : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RecoveryPlan& obj) { 
          DARABONBA_PTR_TO_JSON(Direction, direction_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(RecoveryPlanId, recoveryPlanId_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, RecoveryPlan& obj) { 
          DARABONBA_PTR_FROM_JSON(Direction, direction_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(RecoveryPlanId, recoveryPlanId_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        RecoveryPlan() = default ;
        RecoveryPlan(const RecoveryPlan &) = default ;
        RecoveryPlan(RecoveryPlan &&) = default ;
        RecoveryPlan(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RecoveryPlan() = default ;
        RecoveryPlan& operator=(const RecoveryPlan &) = default ;
        RecoveryPlan& operator=(RecoveryPlan &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->direction_ == nullptr
        && this->name_ == nullptr && this->recoveryPlanId_ == nullptr && this->status_ == nullptr; };
        // direction Field Functions 
        bool hasDirection() const { return this->direction_ != nullptr;};
        void deleteDirection() { this->direction_ = nullptr;};
        inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
        inline RecoveryPlan& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline RecoveryPlan& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // recoveryPlanId Field Functions 
        bool hasRecoveryPlanId() const { return this->recoveryPlanId_ != nullptr;};
        void deleteRecoveryPlanId() { this->recoveryPlanId_ = nullptr;};
        inline string getRecoveryPlanId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPlanId_, "") };
        inline RecoveryPlan& setRecoveryPlanId(string recoveryPlanId) { DARABONBA_PTR_SET_VALUE(recoveryPlanId_, recoveryPlanId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline RecoveryPlan& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        shared_ptr<string> direction_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> recoveryPlanId_ {};
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->recoveryPlan_ == nullptr; };
      // recoveryPlan Field Functions 
      bool hasRecoveryPlan() const { return this->recoveryPlan_ != nullptr;};
      void deleteRecoveryPlan() { this->recoveryPlan_ = nullptr;};
      inline const vector<RecoveryPlans::RecoveryPlan> & getRecoveryPlan() const { DARABONBA_PTR_GET_CONST(recoveryPlan_, vector<RecoveryPlans::RecoveryPlan>) };
      inline vector<RecoveryPlans::RecoveryPlan> getRecoveryPlan() { DARABONBA_PTR_GET(recoveryPlan_, vector<RecoveryPlans::RecoveryPlan>) };
      inline RecoveryPlans& setRecoveryPlan(const vector<RecoveryPlans::RecoveryPlan> & recoveryPlan) { DARABONBA_PTR_SET_VALUE(recoveryPlan_, recoveryPlan) };
      inline RecoveryPlans& setRecoveryPlan(vector<RecoveryPlans::RecoveryPlan> && recoveryPlan) { DARABONBA_PTR_SET_RVALUE(recoveryPlan_, recoveryPlan) };


    protected:
      shared_ptr<vector<RecoveryPlans::RecoveryPlan>> recoveryPlan_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->recoveryPlans_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeRecoveryPlansResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeRecoveryPlansResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeRecoveryPlansResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeRecoveryPlansResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // recoveryPlans Field Functions 
    bool hasRecoveryPlans() const { return this->recoveryPlans_ != nullptr;};
    void deleteRecoveryPlans() { this->recoveryPlans_ = nullptr;};
    inline const DescribeRecoveryPlansResponseBody::RecoveryPlans & getRecoveryPlans() const { DARABONBA_PTR_GET_CONST(recoveryPlans_, DescribeRecoveryPlansResponseBody::RecoveryPlans) };
    inline DescribeRecoveryPlansResponseBody::RecoveryPlans getRecoveryPlans() { DARABONBA_PTR_GET(recoveryPlans_, DescribeRecoveryPlansResponseBody::RecoveryPlans) };
    inline DescribeRecoveryPlansResponseBody& setRecoveryPlans(const DescribeRecoveryPlansResponseBody::RecoveryPlans & recoveryPlans) { DARABONBA_PTR_SET_VALUE(recoveryPlans_, recoveryPlans) };
    inline DescribeRecoveryPlansResponseBody& setRecoveryPlans(DescribeRecoveryPlansResponseBody::RecoveryPlans && recoveryPlans) { DARABONBA_PTR_SET_RVALUE(recoveryPlans_, recoveryPlans) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeRecoveryPlansResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeRecoveryPlansResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeRecoveryPlansResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The response code.
    shared_ptr<string> code_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The current page number for paging in a paged query.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page for paging in a paged query. Maximum value: 100. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<DescribeRecoveryPlansResponseBody::RecoveryPlans> recoveryPlans_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of recovery plans.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
