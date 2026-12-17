// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERINVITATIONLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERINVITATIONLISTRESPONSEBODY_HPP_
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
  class GetCustomerInvitationListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerInvitationListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerInvitationListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetCustomerInvitationListResponseBody() = default ;
    GetCustomerInvitationListResponseBody(const GetCustomerInvitationListResponseBody &) = default ;
    GetCustomerInvitationListResponseBody(GetCustomerInvitationListResponseBody &&) = default ;
    GetCustomerInvitationListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerInvitationListResponseBody() = default ;
    GetCustomerInvitationListResponseBody& operator=(const GetCustomerInvitationListResponseBody &) = default ;
    GetCustomerInvitationListResponseBody& operator=(GetCustomerInvitationListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CancellationTime, cancellationTime_);
        DARABONBA_PTR_TO_JSON(CancelledBy, cancelledBy_);
        DARABONBA_PTR_TO_JSON(CustomerRebateType, customerRebateType_);
        DARABONBA_PTR_TO_JSON(InvitationEmail, invitationEmail_);
        DARABONBA_PTR_TO_JSON(InvitationId, invitationId_);
        DARABONBA_PTR_TO_JSON(InvitationStatus, invitationStatus_);
        DARABONBA_PTR_TO_JSON(Nickname, nickname_);
        DARABONBA_PTR_TO_JSON(RecordId, recordId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CancellationTime, cancellationTime_);
        DARABONBA_PTR_FROM_JSON(CancelledBy, cancelledBy_);
        DARABONBA_PTR_FROM_JSON(CustomerRebateType, customerRebateType_);
        DARABONBA_PTR_FROM_JSON(InvitationEmail, invitationEmail_);
        DARABONBA_PTR_FROM_JSON(InvitationId, invitationId_);
        DARABONBA_PTR_FROM_JSON(InvitationStatus, invitationStatus_);
        DARABONBA_PTR_FROM_JSON(Nickname, nickname_);
        DARABONBA_PTR_FROM_JSON(RecordId, recordId_);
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
      virtual bool empty() const override { return this->cancellationTime_ == nullptr
        && this->cancelledBy_ == nullptr && this->customerRebateType_ == nullptr && this->invitationEmail_ == nullptr && this->invitationId_ == nullptr && this->invitationStatus_ == nullptr
        && this->nickname_ == nullptr && this->recordId_ == nullptr; };
      // cancellationTime Field Functions 
      bool hasCancellationTime() const { return this->cancellationTime_ != nullptr;};
      void deleteCancellationTime() { this->cancellationTime_ = nullptr;};
      inline int64_t getCancellationTime() const { DARABONBA_PTR_GET_DEFAULT(cancellationTime_, 0L) };
      inline Data& setCancellationTime(int64_t cancellationTime) { DARABONBA_PTR_SET_VALUE(cancellationTime_, cancellationTime) };


      // cancelledBy Field Functions 
      bool hasCancelledBy() const { return this->cancelledBy_ != nullptr;};
      void deleteCancelledBy() { this->cancelledBy_ = nullptr;};
      inline string getCancelledBy() const { DARABONBA_PTR_GET_DEFAULT(cancelledBy_, "") };
      inline Data& setCancelledBy(string cancelledBy) { DARABONBA_PTR_SET_VALUE(cancelledBy_, cancelledBy) };


      // customerRebateType Field Functions 
      bool hasCustomerRebateType() const { return this->customerRebateType_ != nullptr;};
      void deleteCustomerRebateType() { this->customerRebateType_ = nullptr;};
      inline int32_t getCustomerRebateType() const { DARABONBA_PTR_GET_DEFAULT(customerRebateType_, 0) };
      inline Data& setCustomerRebateType(int32_t customerRebateType) { DARABONBA_PTR_SET_VALUE(customerRebateType_, customerRebateType) };


      // invitationEmail Field Functions 
      bool hasInvitationEmail() const { return this->invitationEmail_ != nullptr;};
      void deleteInvitationEmail() { this->invitationEmail_ = nullptr;};
      inline string getInvitationEmail() const { DARABONBA_PTR_GET_DEFAULT(invitationEmail_, "") };
      inline Data& setInvitationEmail(string invitationEmail) { DARABONBA_PTR_SET_VALUE(invitationEmail_, invitationEmail) };


      // invitationId Field Functions 
      bool hasInvitationId() const { return this->invitationId_ != nullptr;};
      void deleteInvitationId() { this->invitationId_ = nullptr;};
      inline int64_t getInvitationId() const { DARABONBA_PTR_GET_DEFAULT(invitationId_, 0L) };
      inline Data& setInvitationId(int64_t invitationId) { DARABONBA_PTR_SET_VALUE(invitationId_, invitationId) };


      // invitationStatus Field Functions 
      bool hasInvitationStatus() const { return this->invitationStatus_ != nullptr;};
      void deleteInvitationStatus() { this->invitationStatus_ = nullptr;};
      inline int32_t getInvitationStatus() const { DARABONBA_PTR_GET_DEFAULT(invitationStatus_, 0) };
      inline Data& setInvitationStatus(int32_t invitationStatus) { DARABONBA_PTR_SET_VALUE(invitationStatus_, invitationStatus) };


      // nickname Field Functions 
      bool hasNickname() const { return this->nickname_ != nullptr;};
      void deleteNickname() { this->nickname_ = nullptr;};
      inline string getNickname() const { DARABONBA_PTR_GET_DEFAULT(nickname_, "") };
      inline Data& setNickname(string nickname) { DARABONBA_PTR_SET_VALUE(nickname_, nickname) };


      // recordId Field Functions 
      bool hasRecordId() const { return this->recordId_ != nullptr;};
      void deleteRecordId() { this->recordId_ = nullptr;};
      inline int64_t getRecordId() const { DARABONBA_PTR_GET_DEFAULT(recordId_, 0L) };
      inline Data& setRecordId(int64_t recordId) { DARABONBA_PTR_SET_VALUE(recordId_, recordId) };


    protected:
      // The time when the invitation was canceled. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> cancellationTime_ {};
      // The user who canceled the invitation. The value can be the logon name of the Alibaba Cloud account or the name of a RAM user.
      shared_ptr<string> cancelledBy_ {};
      // The transaction mode. Valid values:
      // - 1: Domestic agency.
      // - 2: Domestic payment on behalf.
      shared_ptr<int32_t> customerRebateType_ {};
      // The invitation email address.
      shared_ptr<string> invitationEmail_ {};
      // The ID of the invitation record.
      shared_ptr<int64_t> invitationId_ {};
      // The invitation status. Valid values:
      // - 0: Pending registration.
      // - 2: Registered.
      // - 5: Canceled.
      // - 9: Associated.
      shared_ptr<int32_t> invitationStatus_ {};
      // The nickname.
      shared_ptr<string> nickname_ {};
      // The ID of the registration record.
      shared_ptr<int64_t> recordId_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline GetCustomerInvitationListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetCustomerInvitationListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<GetCustomerInvitationListResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<GetCustomerInvitationListResponseBody::Data>) };
    inline vector<GetCustomerInvitationListResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<GetCustomerInvitationListResponseBody::Data>) };
    inline GetCustomerInvitationListResponseBody& setData(const vector<GetCustomerInvitationListResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetCustomerInvitationListResponseBody& setData(vector<GetCustomerInvitationListResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetCustomerInvitationListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCustomerInvitationListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCustomerInvitationListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetCustomerInvitationListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the RAM permission denial.
    shared_ptr<string> accessDeniedDetail_ {};
    // The result code.
    shared_ptr<string> code_ {};
    // The list of invitation records.
    shared_ptr<vector<GetCustomerInvitationListResponseBody::Data>> data_ {};
    // The HTTP status code. This parameter is returned when permission verification fails.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message.
    shared_ptr<string> message_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
