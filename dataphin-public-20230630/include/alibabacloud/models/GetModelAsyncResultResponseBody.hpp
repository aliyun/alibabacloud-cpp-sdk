// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMODELASYNCRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMODELASYNCRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetModelAsyncResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetModelAsyncResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetModelAsyncResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetModelAsyncResultResponseBody() = default ;
    GetModelAsyncResultResponseBody(const GetModelAsyncResultResponseBody &) = default ;
    GetModelAsyncResultResponseBody(GetModelAsyncResultResponseBody &&) = default ;
    GetModelAsyncResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetModelAsyncResultResponseBody() = default ;
    GetModelAsyncResultResponseBody& operator=(const GetModelAsyncResultResponseBody &) = default ;
    GetModelAsyncResultResponseBody& operator=(GetModelAsyncResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ApprovalInfo, approvalInfo_);
        DARABONBA_PTR_TO_JSON(FailedCount, failedCount_);
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(PublishRequired, publishRequired_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SuccessCount, successCount_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ApprovalInfo, approvalInfo_);
        DARABONBA_PTR_FROM_JSON(FailedCount, failedCount_);
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(PublishRequired, publishRequired_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SuccessCount, successCount_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
          DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
          DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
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
        virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->modelId_ == nullptr && this->objectId_ == nullptr && this->objectType_ == nullptr && this->status_ == nullptr; };
        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline Items& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline Items& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline Items& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // objectId Field Functions 
        bool hasObjectId() const { return this->objectId_ != nullptr;};
        void deleteObjectId() { this->objectId_ = nullptr;};
        inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
        inline Items& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


        // objectType Field Functions 
        bool hasObjectType() const { return this->objectType_ != nullptr;};
        void deleteObjectType() { this->objectType_ = nullptr;};
        inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
        inline Items& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The error code for the item. If the value is NONE_DEPENDENCY, NODE_NOT_FOUND, or LACK_DEPENDENCY, check the upstream nodes and dependency configurations. For other errors, troubleshoot based on ErrorMessage.
        shared_ptr<string> errorCode_ {};
        // The details of the failure, interruption, or warning for the object. After fixing the issue, retry only for the objects that need processing.
        shared_ptr<string> errorMessage_ {};
        // The original object ID of the current operation. When operating on metrics or business filters, this is the corresponding metric or filter ID. For batch operations, use this field to match the input.
        shared_ptr<int64_t> modelId_ {};
        // The ID string of the published object. This may be empty during submission, and multiple metrics may share the same published object. For offline or deletion operations, this corresponds to the model ID. Use ModelId to match the original input.
        shared_ptr<string> objectId_ {};
        // The object type. Valid values: DIM_LOGICAL_TABLE (dimension table), FCT_LOGICAL_TABLE (fact table), SUMMARY_LOGICAL_TABLE (aggregate table), ATOM_INDEX (atomic metric), BIZ_CONDITION (business filter), and DERIVED_INDEX (derived metric). Submitting an existing calculated metric may return CALC_DERIVED_INDEX. Submitting an existing expert mode metric may return DOMAIN_SUMMARY_TABLE or UNIT_SUMMARY_TABLE. Automatically calculated metrics created in batches are processed as DERIVED_INDEX.
        shared_ptr<string> objectType_ {};
        // For offline, deletion, enumeration or virtual dimension submission, and derived metric submission, only RUNNING, SUCCESS, and FAILED are returned. Other submissions may also return WARNING or INTERRUPTED. Table submissions that involve approval may also return WAITING_APPROVAL, REJECTED, and REVOKED.
        shared_ptr<string> status_ {};
      };

      class ApprovalInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ApprovalInfo& obj) { 
          DARABONBA_PTR_TO_JSON(ApplyId, applyId_);
          DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_TO_JSON(ApprovalType, approvalType_);
          DARABONBA_PTR_TO_JSON(FlowId, flowId_);
        };
        friend void from_json(const Darabonba::Json& j, ApprovalInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(ApplyId, applyId_);
          DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_FROM_JSON(ApprovalType, approvalType_);
          DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
        };
        ApprovalInfo() = default ;
        ApprovalInfo(const ApprovalInfo &) = default ;
        ApprovalInfo(ApprovalInfo &&) = default ;
        ApprovalInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ApprovalInfo() = default ;
        ApprovalInfo& operator=(const ApprovalInfo &) = default ;
        ApprovalInfo& operator=(ApprovalInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->applyId_ == nullptr
        && this->approvalStatus_ == nullptr && this->approvalType_ == nullptr && this->flowId_ == nullptr; };
        // applyId Field Functions 
        bool hasApplyId() const { return this->applyId_ != nullptr;};
        void deleteApplyId() { this->applyId_ = nullptr;};
        inline int64_t getApplyId() const { DARABONBA_PTR_GET_DEFAULT(applyId_, 0L) };
        inline ApprovalInfo& setApplyId(int64_t applyId) { DARABONBA_PTR_SET_VALUE(applyId_, applyId) };


        // approvalStatus Field Functions 
        bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
        void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
        inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
        inline ApprovalInfo& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


        // approvalType Field Functions 
        bool hasApprovalType() const { return this->approvalType_ != nullptr;};
        void deleteApprovalType() { this->approvalType_ = nullptr;};
        inline string getApprovalType() const { DARABONBA_PTR_GET_DEFAULT(approvalType_, "") };
        inline ApprovalInfo& setApprovalType(string approvalType) { DARABONBA_PTR_SET_VALUE(approvalType_, approvalType) };


        // flowId Field Functions 
        bool hasFlowId() const { return this->flowId_ != nullptr;};
        void deleteFlowId() { this->flowId_ = nullptr;};
        inline int64_t getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, 0L) };
        inline ApprovalInfo& setFlowId(int64_t flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


      protected:
        // The ID of the current approval application, used to locate the approval ticket. Do not use it as SubmissionId.
        shared_ptr<int64_t> applyId_ {};
        // The approval status. Valid values:
        // - WAITING_APPROVAL: Pending approval.
        // - APPROVED: Approved.
        // - REJECTED: Rejected.
        // - REVOKED: Revoked.
        // - FAILED: Approval failed.
        shared_ptr<string> approvalStatus_ {};
        // The approval type. A value of OBJECT_CODE_REVIEW indicates object code review.
        shared_ptr<string> approvalType_ {};
        // The ID of the approval flow, used to locate the review process. To query the current operation, pass the original SubmissionId.
        shared_ptr<int64_t> flowId_ {};
      };

      virtual bool empty() const override { return this->approvalInfo_ == nullptr
        && this->failedCount_ == nullptr && this->items_ == nullptr && this->publishRequired_ == nullptr && this->status_ == nullptr && this->successCount_ == nullptr
        && this->totalCount_ == nullptr; };
      // approvalInfo Field Functions 
      bool hasApprovalInfo() const { return this->approvalInfo_ != nullptr;};
      void deleteApprovalInfo() { this->approvalInfo_ = nullptr;};
      inline const Data::ApprovalInfo & getApprovalInfo() const { DARABONBA_PTR_GET_CONST(approvalInfo_, Data::ApprovalInfo) };
      inline Data::ApprovalInfo getApprovalInfo() { DARABONBA_PTR_GET(approvalInfo_, Data::ApprovalInfo) };
      inline Data& setApprovalInfo(const Data::ApprovalInfo & approvalInfo) { DARABONBA_PTR_SET_VALUE(approvalInfo_, approvalInfo) };
      inline Data& setApprovalInfo(Data::ApprovalInfo && approvalInfo) { DARABONBA_PTR_SET_RVALUE(approvalInfo_, approvalInfo) };


      // failedCount Field Functions 
      bool hasFailedCount() const { return this->failedCount_ != nullptr;};
      void deleteFailedCount() { this->failedCount_ = nullptr;};
      inline int32_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0) };
      inline Data& setFailedCount(int32_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // publishRequired Field Functions 
      bool hasPublishRequired() const { return this->publishRequired_ != nullptr;};
      void deletePublishRequired() { this->publishRequired_ = nullptr;};
      inline bool getPublishRequired() const { DARABONBA_PTR_GET_DEFAULT(publishRequired_, false) };
      inline Data& setPublishRequired(bool publishRequired) { DARABONBA_PTR_SET_VALUE(publishRequired_, publishRequired) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // successCount Field Functions 
      bool hasSuccessCount() const { return this->successCount_ != nullptr;};
      void deleteSuccessCount() { this->successCount_ = nullptr;};
      inline int32_t getSuccessCount() const { DARABONBA_PTR_GET_DEFAULT(successCount_, 0) };
      inline Data& setSuccessCount(int32_t successCount) { DARABONBA_PTR_SET_VALUE(successCount_, successCount) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // Returned when a common dimension or fact table submission involves code review. Submissions of metrics and business filters, as well as offline and deletion operations, do not require approval. After approval is granted, you must still query the final status of the operation.
      shared_ptr<Data::ApprovalInfo> approvalInfo_ {};
      // The number of failed objects, including those with FAILED, REJECTED, and REVOKED statuses. If the operation is not complete, the sum of successful and failed objects may be less than the total count.
      shared_ptr<int32_t> failedCount_ {};
      // The details returned by operation object. For batch operations, match the input IDs by ModelId and check the status and errors item by item.
      shared_ptr<vector<Data::Items>> items_ {};
      // Returned only for submission operations. A value of true indicates that the submission must still be published to the production environment after it succeeds. A value of false indicates that no separate publishing is required. Omitted for offline and deletion operations.
      shared_ptr<bool> publishRequired_ {};
      // For a single object, this is consistent with the Status of the item in Items. Valid values: RUNNING, SUCCESS, and FAILED. Depending on the submission scenario, WARNING and INTERRUPTED may also be returned. For table submissions that involve approval, WAITING_APPROVAL, REJECTED, and REVOKED may also be returned. For multiple objects, only RUNNING (processing), SUCCESS (all successful), FAILED (all failed), or PARTIAL_SUCCESS (partially successful) is returned. Check the details by ModelId.
      shared_ptr<string> status_ {};
      // The number of successful objects, including those with SUCCESS and WARNING statuses. Check the warning messages.
      shared_ptr<int32_t> successCount_ {};
      // The number of objects involved in the current operation, including objects that have not finished processing.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetModelAsyncResultResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetModelAsyncResultResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetModelAsyncResultResponseBody::Data) };
    inline GetModelAsyncResultResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetModelAsyncResultResponseBody::Data) };
    inline GetModelAsyncResultResponseBody& setData(const GetModelAsyncResultResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetModelAsyncResultResponseBody& setData(GetModelAsyncResultResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetModelAsyncResultResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetModelAsyncResultResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetModelAsyncResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetModelAsyncResultResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, check this code together with Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The overall and itemized results of the operation. A successful request does not mean the original operation succeeded. Check Status first.
    shared_ptr<GetModelAsyncResultResponseBody::Data> data_ {};
    // The HTTP status code of the current request. The success of the business operation depends on Success and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result description of the request. If the request fails, check this message together with Code and RequestId to locate the issue.
    shared_ptr<string> message_ {};
    // The tracking ID of the current request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the current request is successful. If the value is false, check Code and Message. If the value is true, you must still check Data.Status to determine the result of the original operation.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
