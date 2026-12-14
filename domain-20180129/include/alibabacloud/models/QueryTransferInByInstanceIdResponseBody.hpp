// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYTRANSFERINBYINSTANCEIDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYTRANSFERINBYINSTANCEIDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class QueryTransferInByInstanceIdResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryTransferInByInstanceIdResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(Email, email_);
      DARABONBA_PTR_TO_JSON(ExpirationDate, expirationDate_);
      DARABONBA_PTR_TO_JSON(ExpirationDateLong, expirationDateLong_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(ModificationDate, modificationDate_);
      DARABONBA_PTR_TO_JSON(ModificationDateLong, modificationDateLong_);
      DARABONBA_PTR_TO_JSON(NeedMailCheck, needMailCheck_);
      DARABONBA_PTR_TO_JSON(ProgressBarType, progressBarType_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResultCode, resultCode_);
      DARABONBA_PTR_TO_JSON(ResultDate, resultDate_);
      DARABONBA_PTR_TO_JSON(ResultDateLong, resultDateLong_);
      DARABONBA_PTR_TO_JSON(ResultMsg, resultMsg_);
      DARABONBA_PTR_TO_JSON(SimpleTransferInStatus, simpleTransferInStatus_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(SubmissionDate, submissionDate_);
      DARABONBA_PTR_TO_JSON(SubmissionDateLong, submissionDateLong_);
      DARABONBA_PTR_TO_JSON(TransferAuthorizationCodeSubmissionDate, transferAuthorizationCodeSubmissionDate_);
      DARABONBA_PTR_TO_JSON(TransferAuthorizationCodeSubmissionDateLong, transferAuthorizationCodeSubmissionDateLong_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(WhoisMailStatus, whoisMailStatus_);
    };
    friend void from_json(const Darabonba::Json& j, QueryTransferInByInstanceIdResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(Email, email_);
      DARABONBA_PTR_FROM_JSON(ExpirationDate, expirationDate_);
      DARABONBA_PTR_FROM_JSON(ExpirationDateLong, expirationDateLong_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(ModificationDate, modificationDate_);
      DARABONBA_PTR_FROM_JSON(ModificationDateLong, modificationDateLong_);
      DARABONBA_PTR_FROM_JSON(NeedMailCheck, needMailCheck_);
      DARABONBA_PTR_FROM_JSON(ProgressBarType, progressBarType_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResultCode, resultCode_);
      DARABONBA_PTR_FROM_JSON(ResultDate, resultDate_);
      DARABONBA_PTR_FROM_JSON(ResultDateLong, resultDateLong_);
      DARABONBA_PTR_FROM_JSON(ResultMsg, resultMsg_);
      DARABONBA_PTR_FROM_JSON(SimpleTransferInStatus, simpleTransferInStatus_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(SubmissionDate, submissionDate_);
      DARABONBA_PTR_FROM_JSON(SubmissionDateLong, submissionDateLong_);
      DARABONBA_PTR_FROM_JSON(TransferAuthorizationCodeSubmissionDate, transferAuthorizationCodeSubmissionDate_);
      DARABONBA_PTR_FROM_JSON(TransferAuthorizationCodeSubmissionDateLong, transferAuthorizationCodeSubmissionDateLong_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(WhoisMailStatus, whoisMailStatus_);
    };
    QueryTransferInByInstanceIdResponseBody() = default ;
    QueryTransferInByInstanceIdResponseBody(const QueryTransferInByInstanceIdResponseBody &) = default ;
    QueryTransferInByInstanceIdResponseBody(QueryTransferInByInstanceIdResponseBody &&) = default ;
    QueryTransferInByInstanceIdResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryTransferInByInstanceIdResponseBody() = default ;
    QueryTransferInByInstanceIdResponseBody& operator=(const QueryTransferInByInstanceIdResponseBody &) = default ;
    QueryTransferInByInstanceIdResponseBody& operator=(QueryTransferInByInstanceIdResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domainName_ == nullptr
        && this->email_ == nullptr && this->expirationDate_ == nullptr && this->expirationDateLong_ == nullptr && this->instanceId_ == nullptr && this->modificationDate_ == nullptr
        && this->modificationDateLong_ == nullptr && this->needMailCheck_ == nullptr && this->progressBarType_ == nullptr && this->requestId_ == nullptr && this->resultCode_ == nullptr
        && this->resultDate_ == nullptr && this->resultDateLong_ == nullptr && this->resultMsg_ == nullptr && this->simpleTransferInStatus_ == nullptr && this->status_ == nullptr
        && this->submissionDate_ == nullptr && this->submissionDateLong_ == nullptr && this->transferAuthorizationCodeSubmissionDate_ == nullptr && this->transferAuthorizationCodeSubmissionDateLong_ == nullptr && this->userId_ == nullptr
        && this->whoisMailStatus_ == nullptr; };
    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    // email Field Functions 
    bool hasEmail() const { return this->email_ != nullptr;};
    void deleteEmail() { this->email_ = nullptr;};
    inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


    // expirationDate Field Functions 
    bool hasExpirationDate() const { return this->expirationDate_ != nullptr;};
    void deleteExpirationDate() { this->expirationDate_ = nullptr;};
    inline string getExpirationDate() const { DARABONBA_PTR_GET_DEFAULT(expirationDate_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setExpirationDate(string expirationDate) { DARABONBA_PTR_SET_VALUE(expirationDate_, expirationDate) };


    // expirationDateLong Field Functions 
    bool hasExpirationDateLong() const { return this->expirationDateLong_ != nullptr;};
    void deleteExpirationDateLong() { this->expirationDateLong_ = nullptr;};
    inline int64_t getExpirationDateLong() const { DARABONBA_PTR_GET_DEFAULT(expirationDateLong_, 0L) };
    inline QueryTransferInByInstanceIdResponseBody& setExpirationDateLong(int64_t expirationDateLong) { DARABONBA_PTR_SET_VALUE(expirationDateLong_, expirationDateLong) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // modificationDate Field Functions 
    bool hasModificationDate() const { return this->modificationDate_ != nullptr;};
    void deleteModificationDate() { this->modificationDate_ = nullptr;};
    inline string getModificationDate() const { DARABONBA_PTR_GET_DEFAULT(modificationDate_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setModificationDate(string modificationDate) { DARABONBA_PTR_SET_VALUE(modificationDate_, modificationDate) };


    // modificationDateLong Field Functions 
    bool hasModificationDateLong() const { return this->modificationDateLong_ != nullptr;};
    void deleteModificationDateLong() { this->modificationDateLong_ = nullptr;};
    inline int64_t getModificationDateLong() const { DARABONBA_PTR_GET_DEFAULT(modificationDateLong_, 0L) };
    inline QueryTransferInByInstanceIdResponseBody& setModificationDateLong(int64_t modificationDateLong) { DARABONBA_PTR_SET_VALUE(modificationDateLong_, modificationDateLong) };


    // needMailCheck Field Functions 
    bool hasNeedMailCheck() const { return this->needMailCheck_ != nullptr;};
    void deleteNeedMailCheck() { this->needMailCheck_ = nullptr;};
    inline bool getNeedMailCheck() const { DARABONBA_PTR_GET_DEFAULT(needMailCheck_, false) };
    inline QueryTransferInByInstanceIdResponseBody& setNeedMailCheck(bool needMailCheck) { DARABONBA_PTR_SET_VALUE(needMailCheck_, needMailCheck) };


    // progressBarType Field Functions 
    bool hasProgressBarType() const { return this->progressBarType_ != nullptr;};
    void deleteProgressBarType() { this->progressBarType_ = nullptr;};
    inline int32_t getProgressBarType() const { DARABONBA_PTR_GET_DEFAULT(progressBarType_, 0) };
    inline QueryTransferInByInstanceIdResponseBody& setProgressBarType(int32_t progressBarType) { DARABONBA_PTR_SET_VALUE(progressBarType_, progressBarType) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resultCode Field Functions 
    bool hasResultCode() const { return this->resultCode_ != nullptr;};
    void deleteResultCode() { this->resultCode_ = nullptr;};
    inline string getResultCode() const { DARABONBA_PTR_GET_DEFAULT(resultCode_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setResultCode(string resultCode) { DARABONBA_PTR_SET_VALUE(resultCode_, resultCode) };


    // resultDate Field Functions 
    bool hasResultDate() const { return this->resultDate_ != nullptr;};
    void deleteResultDate() { this->resultDate_ = nullptr;};
    inline string getResultDate() const { DARABONBA_PTR_GET_DEFAULT(resultDate_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setResultDate(string resultDate) { DARABONBA_PTR_SET_VALUE(resultDate_, resultDate) };


    // resultDateLong Field Functions 
    bool hasResultDateLong() const { return this->resultDateLong_ != nullptr;};
    void deleteResultDateLong() { this->resultDateLong_ = nullptr;};
    inline int64_t getResultDateLong() const { DARABONBA_PTR_GET_DEFAULT(resultDateLong_, 0L) };
    inline QueryTransferInByInstanceIdResponseBody& setResultDateLong(int64_t resultDateLong) { DARABONBA_PTR_SET_VALUE(resultDateLong_, resultDateLong) };


    // resultMsg Field Functions 
    bool hasResultMsg() const { return this->resultMsg_ != nullptr;};
    void deleteResultMsg() { this->resultMsg_ = nullptr;};
    inline string getResultMsg() const { DARABONBA_PTR_GET_DEFAULT(resultMsg_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setResultMsg(string resultMsg) { DARABONBA_PTR_SET_VALUE(resultMsg_, resultMsg) };


    // simpleTransferInStatus Field Functions 
    bool hasSimpleTransferInStatus() const { return this->simpleTransferInStatus_ != nullptr;};
    void deleteSimpleTransferInStatus() { this->simpleTransferInStatus_ = nullptr;};
    inline string getSimpleTransferInStatus() const { DARABONBA_PTR_GET_DEFAULT(simpleTransferInStatus_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setSimpleTransferInStatus(string simpleTransferInStatus) { DARABONBA_PTR_SET_VALUE(simpleTransferInStatus_, simpleTransferInStatus) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline QueryTransferInByInstanceIdResponseBody& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // submissionDate Field Functions 
    bool hasSubmissionDate() const { return this->submissionDate_ != nullptr;};
    void deleteSubmissionDate() { this->submissionDate_ = nullptr;};
    inline string getSubmissionDate() const { DARABONBA_PTR_GET_DEFAULT(submissionDate_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setSubmissionDate(string submissionDate) { DARABONBA_PTR_SET_VALUE(submissionDate_, submissionDate) };


    // submissionDateLong Field Functions 
    bool hasSubmissionDateLong() const { return this->submissionDateLong_ != nullptr;};
    void deleteSubmissionDateLong() { this->submissionDateLong_ = nullptr;};
    inline int64_t getSubmissionDateLong() const { DARABONBA_PTR_GET_DEFAULT(submissionDateLong_, 0L) };
    inline QueryTransferInByInstanceIdResponseBody& setSubmissionDateLong(int64_t submissionDateLong) { DARABONBA_PTR_SET_VALUE(submissionDateLong_, submissionDateLong) };


    // transferAuthorizationCodeSubmissionDate Field Functions 
    bool hasTransferAuthorizationCodeSubmissionDate() const { return this->transferAuthorizationCodeSubmissionDate_ != nullptr;};
    void deleteTransferAuthorizationCodeSubmissionDate() { this->transferAuthorizationCodeSubmissionDate_ = nullptr;};
    inline string getTransferAuthorizationCodeSubmissionDate() const { DARABONBA_PTR_GET_DEFAULT(transferAuthorizationCodeSubmissionDate_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setTransferAuthorizationCodeSubmissionDate(string transferAuthorizationCodeSubmissionDate) { DARABONBA_PTR_SET_VALUE(transferAuthorizationCodeSubmissionDate_, transferAuthorizationCodeSubmissionDate) };


    // transferAuthorizationCodeSubmissionDateLong Field Functions 
    bool hasTransferAuthorizationCodeSubmissionDateLong() const { return this->transferAuthorizationCodeSubmissionDateLong_ != nullptr;};
    void deleteTransferAuthorizationCodeSubmissionDateLong() { this->transferAuthorizationCodeSubmissionDateLong_ = nullptr;};
    inline int64_t getTransferAuthorizationCodeSubmissionDateLong() const { DARABONBA_PTR_GET_DEFAULT(transferAuthorizationCodeSubmissionDateLong_, 0L) };
    inline QueryTransferInByInstanceIdResponseBody& setTransferAuthorizationCodeSubmissionDateLong(int64_t transferAuthorizationCodeSubmissionDateLong) { DARABONBA_PTR_SET_VALUE(transferAuthorizationCodeSubmissionDateLong_, transferAuthorizationCodeSubmissionDateLong) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline QueryTransferInByInstanceIdResponseBody& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // whoisMailStatus Field Functions 
    bool hasWhoisMailStatus() const { return this->whoisMailStatus_ != nullptr;};
    void deleteWhoisMailStatus() { this->whoisMailStatus_ = nullptr;};
    inline bool getWhoisMailStatus() const { DARABONBA_PTR_GET_DEFAULT(whoisMailStatus_, false) };
    inline QueryTransferInByInstanceIdResponseBody& setWhoisMailStatus(bool whoisMailStatus) { DARABONBA_PTR_SET_VALUE(whoisMailStatus_, whoisMailStatus) };


  protected:
    // The domain name.
    shared_ptr<string> domainName_ {};
    // The email address to which the domain name transfer-in confirmation email is sent.
    shared_ptr<string> email_ {};
    // The time when the domain name transfer-in expires. The time format varies based on the site and the Lang parameter. For the Chinese site, the format is yyyy-MM-dd HH:mm:ss, and the default time zone of the service runtime is used. For the international site, if Lang is set to zh, the format is yyyy-MM-dd HH:mm:ss (UTC). If Lang is set to en or other values, the format is MMM dd,yyyy HH:mm:ss (UTC).
    shared_ptr<string> expirationDate_ {};
    // The timestamp when the transfer-in expires.
    shared_ptr<int64_t> expirationDateLong_ {};
    // The instance ID.
    shared_ptr<string> instanceId_ {};
    // The time when the transfer-in information was updated. The time format varies based on the site and the Lang parameter. For the Chinese site, the format is yyyy-MM-dd HH:mm:ss, and the default time zone of the service runtime is used. For the international site, if Lang is set to zh, the format is yyyy-MM-dd HH:mm:ss (UTC). If Lang is set to en or other values, the format is MMM dd,yyyy HH:mm:ss (UTC).
    shared_ptr<string> modificationDate_ {};
    // The timestamp when the transfer-in information was updated.
    shared_ptr<int64_t> modificationDateLong_ {};
    // Specifies whether email verification is required.
    shared_ptr<bool> needMailCheck_ {};
    // The type of the progress bar for the transfer process. Valid values:
    // - **0**: Both email verification and naming review are required.
    // - **1**: Email verification is required, but naming review is not required.
    // - **2**: Naming review is required, but email verification is not required.
    // - **3**: Neither email verification nor naming review is required.
    shared_ptr<int32_t> progressBarType_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The error code for the failure cause when the transfer fails. Valid values:
    // - **clientCancelled**: You canceled the domain name transfer-in.
    // - **clientRejected**: The original domain name registrar rejected the domain name transfer-in, or you rejected the transfer-in through the original registrar.
    // - **serverCancelled**: The registry canceled the transfer-in.
    // - **transferProhibited**: The domain name is in the transfer-prohibited status.
    // - **transferExpired**: You did not complete the transfer-in confirmation within the validity period.
    // - **nameVerificationFailed**: The domain name failed the naming review.
    // - **transferSubmitted**: Another user has already submitted a transfer-in request for the domain name.
    shared_ptr<string> resultCode_ {};
    // The time when the transfer succeeded or failed. The time format varies based on the site and the Lang parameter. For the Chinese site, the format is yyyy-MM-dd HH:mm:ss, and the default time zone of the service runtime is used. For the international site, if Lang is set to zh, the format is yyyy-MM-dd HH:mm:ss (UTC). If Lang is set to en or other values, the format is MMM dd,yyyy HH:mm:ss (UTC).
    shared_ptr<string> resultDate_ {};
    // The timestamp when the transfer succeeded or failed.
    shared_ptr<int64_t> resultDateLong_ {};
    // The description of the failure cause when the transfer fails.
    shared_ptr<string> resultMsg_ {};
    // The transfer status. Valid values:
    // - **INIT**: The transfer-in is submitted.
    // - **AUTHORIZATION**: The transfer-in is authorized (email verification).
    // - **NAME_VERIFICATION**: The naming review is in progress.
    // - **PASSWORD_VERIFICATION**: The transfer authorization code is being verified.
    // - **PENDING**: The transfer-in is being processed.
    // - **SUCCESS**: The transfer-in succeeds.
    // - **FAIL**: The transfer-in fails.
    shared_ptr<string> simpleTransferInStatus_ {};
    // The detailed status of the domain name transfer-in. Valid values:
    // - **10**: Initial status.
    // - **11**: The email verification token link is sent.
    // - **19**: The token link is verified.
    // - **20**: The naming review is submitted.
    // - **21**: The naming review fails.
    // - **29**: The naming review succeeds.
    // - **31**: The transfer authorization code is incorrect.
    // - **39**: The transfer-in is successfully submitted.
    // - **50**: The customer cancels the transfer-in.
    // - **51**: The transfer-in fails.
    // - **52**: The transfer-in expires.
    // - **59**: The transfer-in succeeds.
    shared_ptr<int32_t> status_ {};
    // The time when the transfer request was submitted. The time format varies based on the site and the Lang parameter. For the Chinese site, the format is yyyy-MM-dd HH:mm:ss, and the default time zone of the service runtime is used. For the international site, if Lang is set to zh, the format is yyyy-MM-dd HH:mm:ss (UTC). If Lang is set to en or other values, the format is MMM dd,yyyy HH:mm:ss (UTC).
    shared_ptr<string> submissionDate_ {};
    // The timestamp when the transfer request was submitted.
    shared_ptr<int64_t> submissionDateLong_ {};
    // The time when the transfer authorization code was successfully submitted. The time format varies based on the site and the Lang parameter. For the Chinese site, the format is yyyy-MM-dd HH:mm:ss, and the default time zone of the service runtime is used. For the international site, if Lang is set to zh, the format is yyyy-MM-dd HH:mm:ss (UTC). If Lang is set to en or other values, the format is MMM dd,yyyy HH:mm:ss (UTC).
    shared_ptr<string> transferAuthorizationCodeSubmissionDate_ {};
    // The timestamp when the transfer authorization code was successfully submitted.
    shared_ptr<int64_t> transferAuthorizationCodeSubmissionDateLong_ {};
    // The user ID.
    shared_ptr<string> userId_ {};
    // Specifies whether the email address of the domain name registrant is obtained through WHOIS lookup. If the domain name transfer-in is in the authorization (email verification) stage and this field is set to **false**, the email address of the domain name registrant is not obtained through WHOIS lookup, and manual processing is required.
    shared_ptr<bool> whoisMailStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
