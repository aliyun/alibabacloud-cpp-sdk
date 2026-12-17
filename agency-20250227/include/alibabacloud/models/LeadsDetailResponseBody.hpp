// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LEADSDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LEADSDETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class LeadsDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LeadsDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, LeadsDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    LeadsDetailResponseBody() = default ;
    LeadsDetailResponseBody(const LeadsDetailResponseBody &) = default ;
    LeadsDetailResponseBody(LeadsDetailResponseBody &&) = default ;
    LeadsDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LeadsDetailResponseBody() = default ;
    LeadsDetailResponseBody& operator=(const LeadsDetailResponseBody &) = default ;
    LeadsDetailResponseBody& operator=(LeadsDetailResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AssignedEmpId, assignedEmpId_);
        DARABONBA_PTR_TO_JSON(AssignedEmpName, assignedEmpName_);
        DARABONBA_PTR_TO_JSON(Cid, cid_);
        DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtLastOperate, gmtLastOperate_);
        DARABONBA_PTR_TO_JSON(GmtProtectionEnd, gmtProtectionEnd_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(LeadsName, leadsName_);
        DARABONBA_PTR_TO_JSON(LeadsStatus, leadsStatus_);
        DARABONBA_PTR_TO_JSON(LeadsTag, leadsTag_);
        DARABONBA_PTR_TO_JSON(LeadsType, leadsType_);
        DARABONBA_PTR_TO_JSON(OperatorName, operatorName_);
        DARABONBA_PTR_TO_JSON(RecommendReason, recommendReason_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AssignedEmpId, assignedEmpId_);
        DARABONBA_PTR_FROM_JSON(AssignedEmpName, assignedEmpName_);
        DARABONBA_PTR_FROM_JSON(Cid, cid_);
        DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtLastOperate, gmtLastOperate_);
        DARABONBA_PTR_FROM_JSON(GmtProtectionEnd, gmtProtectionEnd_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(LeadsName, leadsName_);
        DARABONBA_PTR_FROM_JSON(LeadsStatus, leadsStatus_);
        DARABONBA_PTR_FROM_JSON(LeadsTag, leadsTag_);
        DARABONBA_PTR_FROM_JSON(LeadsType, leadsType_);
        DARABONBA_PTR_FROM_JSON(OperatorName, operatorName_);
        DARABONBA_PTR_FROM_JSON(RecommendReason, recommendReason_);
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
      virtual bool empty() const override { return this->assignedEmpId_ == nullptr
        && this->assignedEmpName_ == nullptr && this->cid_ == nullptr && this->customerName_ == nullptr && this->gmtCreate_ == nullptr && this->gmtLastOperate_ == nullptr
        && this->gmtProtectionEnd_ == nullptr && this->id_ == nullptr && this->leadsName_ == nullptr && this->leadsStatus_ == nullptr && this->leadsTag_ == nullptr
        && this->leadsType_ == nullptr && this->operatorName_ == nullptr && this->recommendReason_ == nullptr; };
      // assignedEmpId Field Functions 
      bool hasAssignedEmpId() const { return this->assignedEmpId_ != nullptr;};
      void deleteAssignedEmpId() { this->assignedEmpId_ = nullptr;};
      inline string getAssignedEmpId() const { DARABONBA_PTR_GET_DEFAULT(assignedEmpId_, "") };
      inline Data& setAssignedEmpId(string assignedEmpId) { DARABONBA_PTR_SET_VALUE(assignedEmpId_, assignedEmpId) };


      // assignedEmpName Field Functions 
      bool hasAssignedEmpName() const { return this->assignedEmpName_ != nullptr;};
      void deleteAssignedEmpName() { this->assignedEmpName_ = nullptr;};
      inline string getAssignedEmpName() const { DARABONBA_PTR_GET_DEFAULT(assignedEmpName_, "") };
      inline Data& setAssignedEmpName(string assignedEmpName) { DARABONBA_PTR_SET_VALUE(assignedEmpName_, assignedEmpName) };


      // cid Field Functions 
      bool hasCid() const { return this->cid_ != nullptr;};
      void deleteCid() { this->cid_ = nullptr;};
      inline int64_t getCid() const { DARABONBA_PTR_GET_DEFAULT(cid_, 0L) };
      inline Data& setCid(int64_t cid) { DARABONBA_PTR_SET_VALUE(cid_, cid) };


      // customerName Field Functions 
      bool hasCustomerName() const { return this->customerName_ != nullptr;};
      void deleteCustomerName() { this->customerName_ = nullptr;};
      inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
      inline Data& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Data& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtLastOperate Field Functions 
      bool hasGmtLastOperate() const { return this->gmtLastOperate_ != nullptr;};
      void deleteGmtLastOperate() { this->gmtLastOperate_ = nullptr;};
      inline int64_t getGmtLastOperate() const { DARABONBA_PTR_GET_DEFAULT(gmtLastOperate_, 0L) };
      inline Data& setGmtLastOperate(int64_t gmtLastOperate) { DARABONBA_PTR_SET_VALUE(gmtLastOperate_, gmtLastOperate) };


      // gmtProtectionEnd Field Functions 
      bool hasGmtProtectionEnd() const { return this->gmtProtectionEnd_ != nullptr;};
      void deleteGmtProtectionEnd() { this->gmtProtectionEnd_ = nullptr;};
      inline int64_t getGmtProtectionEnd() const { DARABONBA_PTR_GET_DEFAULT(gmtProtectionEnd_, 0L) };
      inline Data& setGmtProtectionEnd(int64_t gmtProtectionEnd) { DARABONBA_PTR_SET_VALUE(gmtProtectionEnd_, gmtProtectionEnd) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Data& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // leadsName Field Functions 
      bool hasLeadsName() const { return this->leadsName_ != nullptr;};
      void deleteLeadsName() { this->leadsName_ = nullptr;};
      inline string getLeadsName() const { DARABONBA_PTR_GET_DEFAULT(leadsName_, "") };
      inline Data& setLeadsName(string leadsName) { DARABONBA_PTR_SET_VALUE(leadsName_, leadsName) };


      // leadsStatus Field Functions 
      bool hasLeadsStatus() const { return this->leadsStatus_ != nullptr;};
      void deleteLeadsStatus() { this->leadsStatus_ = nullptr;};
      inline int32_t getLeadsStatus() const { DARABONBA_PTR_GET_DEFAULT(leadsStatus_, 0) };
      inline Data& setLeadsStatus(int32_t leadsStatus) { DARABONBA_PTR_SET_VALUE(leadsStatus_, leadsStatus) };


      // leadsTag Field Functions 
      bool hasLeadsTag() const { return this->leadsTag_ != nullptr;};
      void deleteLeadsTag() { this->leadsTag_ = nullptr;};
      inline string getLeadsTag() const { DARABONBA_PTR_GET_DEFAULT(leadsTag_, "") };
      inline Data& setLeadsTag(string leadsTag) { DARABONBA_PTR_SET_VALUE(leadsTag_, leadsTag) };


      // leadsType Field Functions 
      bool hasLeadsType() const { return this->leadsType_ != nullptr;};
      void deleteLeadsType() { this->leadsType_ = nullptr;};
      inline int32_t getLeadsType() const { DARABONBA_PTR_GET_DEFAULT(leadsType_, 0) };
      inline Data& setLeadsType(int32_t leadsType) { DARABONBA_PTR_SET_VALUE(leadsType_, leadsType) };


      // operatorName Field Functions 
      bool hasOperatorName() const { return this->operatorName_ != nullptr;};
      void deleteOperatorName() { this->operatorName_ = nullptr;};
      inline string getOperatorName() const { DARABONBA_PTR_GET_DEFAULT(operatorName_, "") };
      inline Data& setOperatorName(string operatorName) { DARABONBA_PTR_SET_VALUE(operatorName_, operatorName) };


      // recommendReason Field Functions 
      bool hasRecommendReason() const { return this->recommendReason_ != nullptr;};
      void deleteRecommendReason() { this->recommendReason_ = nullptr;};
      inline string getRecommendReason() const { DARABONBA_PTR_GET_DEFAULT(recommendReason_, "") };
      inline Data& setRecommendReason(string recommendReason) { DARABONBA_PTR_SET_VALUE(recommendReason_, recommendReason) };


    protected:
      // The ID of the assigned employee.
      shared_ptr<string> assignedEmpId_ {};
      // The name of the assigned employee.
      shared_ptr<string> assignedEmpName_ {};
      // The customer CID.
      shared_ptr<int64_t> cid_ {};
      // The customer name.
      shared_ptr<string> customerName_ {};
      // The creation time. The value is a millisecond timestamp.
      shared_ptr<int64_t> gmtCreate_ {};
      // The time of the last operation. The value is a millisecond timestamp.
      shared_ptr<int64_t> gmtLastOperate_ {};
      // The end time of the protection period. The value is a millisecond timestamp.
      shared_ptr<int64_t> gmtProtectionEnd_ {};
      // The lead ID.
      shared_ptr<int64_t> id_ {};
      // The lead name.
      shared_ptr<string> leadsName_ {};
      // The lead status. Valid values: 1: Pending. 2: Following up. 3: No interest. 4: Interested. 5: Expired.
      shared_ptr<int32_t> leadsStatus_ {};
      // The lead tag.
      shared_ptr<string> leadsTag_ {};
      // The lead type.
      shared_ptr<int32_t> leadsType_ {};
      // The name of the last operator.
      shared_ptr<string> operatorName_ {};
      // The recommendation reason.
      shared_ptr<string> recommendReason_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->requestId_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline LeadsDetailResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline LeadsDetailResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const LeadsDetailResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, LeadsDetailResponseBody::Data) };
    inline LeadsDetailResponseBody::Data getData() { DARABONBA_PTR_GET(data_, LeadsDetailResponseBody::Data) };
    inline LeadsDetailResponseBody& setData(const LeadsDetailResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline LeadsDetailResponseBody& setData(LeadsDetailResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline LeadsDetailResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline LeadsDetailResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline LeadsDetailResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline LeadsDetailResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The detailed information about the access denial when RAM permissions are missing.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<LeadsDetailResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The message.
    shared_ptr<string> message_ {};
    // The message. This parameter is the same as Message.
    shared_ptr<string> msg_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
