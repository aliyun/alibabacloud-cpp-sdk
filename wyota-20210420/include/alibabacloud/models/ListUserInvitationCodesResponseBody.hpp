// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUSERINVITATIONCODESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTUSERINVITATIONCODESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class ListUserInvitationCodesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUserInvitationCodesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(IsVip, isVip_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListUserInvitationCodesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(IsVip, isVip_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListUserInvitationCodesResponseBody() = default ;
    ListUserInvitationCodesResponseBody(const ListUserInvitationCodesResponseBody &) = default ;
    ListUserInvitationCodesResponseBody(ListUserInvitationCodesResponseBody &&) = default ;
    ListUserInvitationCodesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUserInvitationCodesResponseBody() = default ;
    ListUserInvitationCodesResponseBody& operator=(const ListUserInvitationCodesResponseBody &) = default ;
    ListUserInvitationCodesResponseBody& operator=(ListUserInvitationCodesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AdDomain, adDomain_);
        DARABONBA_PTR_TO_JSON(BindTime, bindTime_);
        DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(Expired, expired_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(InvitationCode, invitationCode_);
        DARABONBA_PTR_TO_JSON(Platform, platform_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TerminalGroupId, terminalGroupId_);
        DARABONBA_PTR_TO_JSON(TerminalGroupName, terminalGroupName_);
        DARABONBA_PTR_TO_JSON(UserName, userName_);
        DARABONBA_PTR_TO_JSON(UserType, userType_);
        DARABONBA_PTR_TO_JSON(Uuid, uuid_);
        DARABONBA_PTR_TO_JSON(ValidityMinutes, validityMinutes_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AdDomain, adDomain_);
        DARABONBA_PTR_FROM_JSON(BindTime, bindTime_);
        DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(Expired, expired_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(InvitationCode, invitationCode_);
        DARABONBA_PTR_FROM_JSON(Platform, platform_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TerminalGroupId, terminalGroupId_);
        DARABONBA_PTR_FROM_JSON(TerminalGroupName, terminalGroupName_);
        DARABONBA_PTR_FROM_JSON(UserName, userName_);
        DARABONBA_PTR_FROM_JSON(UserType, userType_);
        DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
        DARABONBA_PTR_FROM_JSON(ValidityMinutes, validityMinutes_);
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
      virtual bool empty() const override { return this->adDomain_ == nullptr
        && this->bindTime_ == nullptr && this->endUserId_ == nullptr && this->expireTime_ == nullptr && this->expired_ == nullptr && this->gmtCreate_ == nullptr
        && this->invitationCode_ == nullptr && this->platform_ == nullptr && this->status_ == nullptr && this->terminalGroupId_ == nullptr && this->terminalGroupName_ == nullptr
        && this->userName_ == nullptr && this->userType_ == nullptr && this->uuid_ == nullptr && this->validityMinutes_ == nullptr; };
      // adDomain Field Functions 
      bool hasAdDomain() const { return this->adDomain_ != nullptr;};
      void deleteAdDomain() { this->adDomain_ = nullptr;};
      inline string getAdDomain() const { DARABONBA_PTR_GET_DEFAULT(adDomain_, "") };
      inline Data& setAdDomain(string adDomain) { DARABONBA_PTR_SET_VALUE(adDomain_, adDomain) };


      // bindTime Field Functions 
      bool hasBindTime() const { return this->bindTime_ != nullptr;};
      void deleteBindTime() { this->bindTime_ = nullptr;};
      inline string getBindTime() const { DARABONBA_PTR_GET_DEFAULT(bindTime_, "") };
      inline Data& setBindTime(string bindTime) { DARABONBA_PTR_SET_VALUE(bindTime_, bindTime) };


      // endUserId Field Functions 
      bool hasEndUserId() const { return this->endUserId_ != nullptr;};
      void deleteEndUserId() { this->endUserId_ = nullptr;};
      inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
      inline Data& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline string getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, "") };
      inline Data& setExpireTime(string expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // expired Field Functions 
      bool hasExpired() const { return this->expired_ != nullptr;};
      void deleteExpired() { this->expired_ = nullptr;};
      inline bool getExpired() const { DARABONBA_PTR_GET_DEFAULT(expired_, false) };
      inline Data& setExpired(bool expired) { DARABONBA_PTR_SET_VALUE(expired_, expired) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline Data& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // invitationCode Field Functions 
      bool hasInvitationCode() const { return this->invitationCode_ != nullptr;};
      void deleteInvitationCode() { this->invitationCode_ = nullptr;};
      inline string getInvitationCode() const { DARABONBA_PTR_GET_DEFAULT(invitationCode_, "") };
      inline Data& setInvitationCode(string invitationCode) { DARABONBA_PTR_SET_VALUE(invitationCode_, invitationCode) };


      // platform Field Functions 
      bool hasPlatform() const { return this->platform_ != nullptr;};
      void deletePlatform() { this->platform_ = nullptr;};
      inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
      inline Data& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // terminalGroupId Field Functions 
      bool hasTerminalGroupId() const { return this->terminalGroupId_ != nullptr;};
      void deleteTerminalGroupId() { this->terminalGroupId_ = nullptr;};
      inline string getTerminalGroupId() const { DARABONBA_PTR_GET_DEFAULT(terminalGroupId_, "") };
      inline Data& setTerminalGroupId(string terminalGroupId) { DARABONBA_PTR_SET_VALUE(terminalGroupId_, terminalGroupId) };


      // terminalGroupName Field Functions 
      bool hasTerminalGroupName() const { return this->terminalGroupName_ != nullptr;};
      void deleteTerminalGroupName() { this->terminalGroupName_ = nullptr;};
      inline string getTerminalGroupName() const { DARABONBA_PTR_GET_DEFAULT(terminalGroupName_, "") };
      inline Data& setTerminalGroupName(string terminalGroupName) { DARABONBA_PTR_SET_VALUE(terminalGroupName_, terminalGroupName) };


      // userName Field Functions 
      bool hasUserName() const { return this->userName_ != nullptr;};
      void deleteUserName() { this->userName_ = nullptr;};
      inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
      inline Data& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


      // userType Field Functions 
      bool hasUserType() const { return this->userType_ != nullptr;};
      void deleteUserType() { this->userType_ = nullptr;};
      inline string getUserType() const { DARABONBA_PTR_GET_DEFAULT(userType_, "") };
      inline Data& setUserType(string userType) { DARABONBA_PTR_SET_VALUE(userType_, userType) };


      // uuid Field Functions 
      bool hasUuid() const { return this->uuid_ != nullptr;};
      void deleteUuid() { this->uuid_ = nullptr;};
      inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
      inline Data& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


      // validityMinutes Field Functions 
      bool hasValidityMinutes() const { return this->validityMinutes_ != nullptr;};
      void deleteValidityMinutes() { this->validityMinutes_ = nullptr;};
      inline int32_t getValidityMinutes() const { DARABONBA_PTR_GET_DEFAULT(validityMinutes_, 0) };
      inline Data& setValidityMinutes(int32_t validityMinutes) { DARABONBA_PTR_SET_VALUE(validityMinutes_, validityMinutes) };


    protected:
      // The enterprise AD domain name. This field is empty for convenience accounts.
      shared_ptr<string> adDomain_ {};
      // The time when the binding of the code is completed, including the time zone offset. This field is empty if the binding is not completed.
      shared_ptr<string> bindTime_ {};
      // The user logon name corresponding to the code.
      shared_ptr<string> endUserId_ {};
      // The expiration time of the invitation code, including the time zone offset. This field is empty if the code is permanently valid.
      shared_ptr<string> expireTime_ {};
      // The expiration flag determined by the server. true indicates that the code has expired. false indicates that the code has not expired or is permanently valid. To determine the binding result, you must also read Status.
      shared_ptr<bool> expired_ {};
      // The creation time of the invitation code, including the time zone offset.
      shared_ptr<string> gmtCreate_ {};
      // The user-specific eight-digit management invitation code, which may contain leading zeros.
      shared_ptr<string> invitationCode_ {};
      // The client platform of the terminal. This field can be empty if platform information is not obtained.
      shared_ptr<string> platform_ {};
      // The usage status of the invitation code. USED indicates that the binding is completed. ACTIVE indicates that the binding is not completed. If the status is ACTIVE and Uuid has a value, it indicates that the device has occupied the code.
      shared_ptr<string> status_ {};
      // The ID of the terminal group corresponding to the code.
      shared_ptr<string> terminalGroupId_ {};
      // The name of the terminal group. This field can be empty if group information is not obtained.
      shared_ptr<string> terminalGroupName_ {};
      // The display name of the user. If the user has a different nickname, both the logon name and the nickname are returned. This field can be empty if user details are not obtained.
      shared_ptr<string> userName_ {};
      // The account type. Valid values: SIMPLE (convenience account) and AD (enterprise AD domain account).
      shared_ptr<string> userType_ {};
      // The UUID of the terminal that occupies or has redeemed the code. An empty value indicates that no device currently occupies the code. If a value is present, check Status to determine whether the binding is completed.
      shared_ptr<string> uuid_ {};
      // The validity period of the invitation code, in minutes. A value of -1 indicates that the code is permanently valid.
      shared_ptr<int32_t> validityMinutes_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->currentPage_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->isVip_ == nullptr && this->message_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListUserInvitationCodesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListUserInvitationCodesResponseBody& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListUserInvitationCodesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListUserInvitationCodesResponseBody::Data>) };
    inline vector<ListUserInvitationCodesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListUserInvitationCodesResponseBody::Data>) };
    inline ListUserInvitationCodesResponseBody& setData(const vector<ListUserInvitationCodesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListUserInvitationCodesResponseBody& setData(vector<ListUserInvitationCodesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListUserInvitationCodesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // isVip Field Functions 
    bool hasIsVip() const { return this->isVip_ != nullptr;};
    void deleteIsVip() { this->isVip_ = nullptr;};
    inline int32_t getIsVip() const { DARABONBA_PTR_GET_DEFAULT(isVip_, 0) };
    inline ListUserInvitationCodesResponseBody& setIsVip(int32_t isVip) { DARABONBA_PTR_SET_VALUE(isVip_, isVip) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListUserInvitationCodesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListUserInvitationCodesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListUserInvitationCodesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListUserInvitationCodesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The business error code. This field can be empty if the query is successful.
    shared_ptr<string> code_ {};
    // The current page number. Pages start from 1.
    shared_ptr<int32_t> currentPage_ {};
    // The matched invitation code records on the current page, returned in descending order of record ID.
    shared_ptr<vector<ListUserInvitationCodesResponseBody::Data>> data_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpStatusCode_ {};
    // A reserved field in the paginated response. This value is not set in this operation. Use Status, Expired, and Uuid to determine the invitation code status.
    shared_ptr<int32_t> isVip_ {};
    // The business error message. This field can be empty if the query is successful.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used to locate call logs.
    shared_ptr<string> requestId_ {};
    // Indicates whether the query is successful. true indicates success. false indicates failure.
    shared_ptr<bool> success_ {};
    // The total number of records that meet the filter conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
