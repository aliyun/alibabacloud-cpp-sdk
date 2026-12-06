// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYRCSSENDRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYRCSSENDRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class QueryRCSSendRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryRCSSendRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_TO_JSON(RcsId, rcsId_);
      DARABONBA_PTR_TO_JSON(ReadStatus, readStatus_);
      DARABONBA_PTR_TO_JSON(SendStatus, sendStatus_);
      DARABONBA_PTR_TO_JSON(SendTimeEnd, sendTimeEnd_);
      DARABONBA_PTR_TO_JSON(SendTimeStart, sendTimeStart_);
      DARABONBA_PTR_TO_JSON(SendType, sendType_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(TemplateFormat, templateFormat_);
    };
    friend void from_json(const Darabonba::Json& j, QueryRCSSendRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_FROM_JSON(RcsId, rcsId_);
      DARABONBA_PTR_FROM_JSON(ReadStatus, readStatus_);
      DARABONBA_PTR_FROM_JSON(SendStatus, sendStatus_);
      DARABONBA_PTR_FROM_JSON(SendTimeEnd, sendTimeEnd_);
      DARABONBA_PTR_FROM_JSON(SendTimeStart, sendTimeStart_);
      DARABONBA_PTR_FROM_JSON(SendType, sendType_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(TemplateFormat, templateFormat_);
    };
    QueryRCSSendRecordsRequest() = default ;
    QueryRCSSendRecordsRequest(const QueryRCSSendRecordsRequest &) = default ;
    QueryRCSSendRecordsRequest(QueryRCSSendRecordsRequest &&) = default ;
    QueryRCSSendRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryRCSSendRecordsRequest() = default ;
    QueryRCSSendRecordsRequest& operator=(const QueryRCSSendRecordsRequest &) = default ;
    QueryRCSSendRecordsRequest& operator=(QueryRCSSendRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->phoneNumber_ == nullptr && this->rcsId_ == nullptr && this->readStatus_ == nullptr
        && this->sendStatus_ == nullptr && this->sendTimeEnd_ == nullptr && this->sendTimeStart_ == nullptr && this->sendType_ == nullptr && this->signName_ == nullptr
        && this->templateCode_ == nullptr && this->templateFormat_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline int64_t getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, 0L) };
    inline QueryRCSSendRecordsRequest& setBizId(int64_t bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int64_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0L) };
    inline QueryRCSSendRecordsRequest& setCurrentPage(int64_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline QueryRCSSendRecordsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // phoneNumber Field Functions 
    bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
    void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
    inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
    inline QueryRCSSendRecordsRequest& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


    // rcsId Field Functions 
    bool hasRcsId() const { return this->rcsId_ != nullptr;};
    void deleteRcsId() { this->rcsId_ = nullptr;};
    inline string getRcsId() const { DARABONBA_PTR_GET_DEFAULT(rcsId_, "") };
    inline QueryRCSSendRecordsRequest& setRcsId(string rcsId) { DARABONBA_PTR_SET_VALUE(rcsId_, rcsId) };


    // readStatus Field Functions 
    bool hasReadStatus() const { return this->readStatus_ != nullptr;};
    void deleteReadStatus() { this->readStatus_ = nullptr;};
    inline string getReadStatus() const { DARABONBA_PTR_GET_DEFAULT(readStatus_, "") };
    inline QueryRCSSendRecordsRequest& setReadStatus(string readStatus) { DARABONBA_PTR_SET_VALUE(readStatus_, readStatus) };


    // sendStatus Field Functions 
    bool hasSendStatus() const { return this->sendStatus_ != nullptr;};
    void deleteSendStatus() { this->sendStatus_ = nullptr;};
    inline string getSendStatus() const { DARABONBA_PTR_GET_DEFAULT(sendStatus_, "") };
    inline QueryRCSSendRecordsRequest& setSendStatus(string sendStatus) { DARABONBA_PTR_SET_VALUE(sendStatus_, sendStatus) };


    // sendTimeEnd Field Functions 
    bool hasSendTimeEnd() const { return this->sendTimeEnd_ != nullptr;};
    void deleteSendTimeEnd() { this->sendTimeEnd_ = nullptr;};
    inline string getSendTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(sendTimeEnd_, "") };
    inline QueryRCSSendRecordsRequest& setSendTimeEnd(string sendTimeEnd) { DARABONBA_PTR_SET_VALUE(sendTimeEnd_, sendTimeEnd) };


    // sendTimeStart Field Functions 
    bool hasSendTimeStart() const { return this->sendTimeStart_ != nullptr;};
    void deleteSendTimeStart() { this->sendTimeStart_ = nullptr;};
    inline string getSendTimeStart() const { DARABONBA_PTR_GET_DEFAULT(sendTimeStart_, "") };
    inline QueryRCSSendRecordsRequest& setSendTimeStart(string sendTimeStart) { DARABONBA_PTR_SET_VALUE(sendTimeStart_, sendTimeStart) };


    // sendType Field Functions 
    bool hasSendType() const { return this->sendType_ != nullptr;};
    void deleteSendType() { this->sendType_ = nullptr;};
    inline string getSendType() const { DARABONBA_PTR_GET_DEFAULT(sendType_, "") };
    inline QueryRCSSendRecordsRequest& setSendType(string sendType) { DARABONBA_PTR_SET_VALUE(sendType_, sendType) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline QueryRCSSendRecordsRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline QueryRCSSendRecordsRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // templateFormat Field Functions 
    bool hasTemplateFormat() const { return this->templateFormat_ != nullptr;};
    void deleteTemplateFormat() { this->templateFormat_ = nullptr;};
    inline string getTemplateFormat() const { DARABONBA_PTR_GET_DEFAULT(templateFormat_, "") };
    inline QueryRCSSendRecordsRequest& setTemplateFormat(string templateFormat) { DARABONBA_PTR_SET_VALUE(templateFormat_, templateFormat) };


  protected:
    // The ID of the sending receipt (business serial number).
    shared_ptr<int64_t> bizId_ {};
    // The page number. Pages start from 1.
    // 
    // This parameter is required.
    shared_ptr<int64_t> currentPage_ {};
    // The number of entries per page. Valid values: 1 to 50.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageSize_ {};
    // The plaintext mobile phone number of the recipient. Exact match is used.
    shared_ptr<string> phoneNumber_ {};
    // The unique ID of the 5G message (RcsId). Exact match is used.
    shared_ptr<string> rcsId_ {};
    // The read status. Valid values: UNKNOWN (unknown) and READ (read).
    shared_ptr<string> readStatus_ {};
    // The sending status. Valid values: SENDING, SEND_SUCCESS, and SEND_FAILED.
    shared_ptr<string> sendStatus_ {};
    // The end time of the sending time range (inclusive). The end time cannot be earlier than the start time. A single request can span a maximum of 31 days.
    // 
    // This parameter is required.
    shared_ptr<string> sendTimeEnd_ {};
    // The start time of the sending time range (inclusive). The format is yyyy-MM-dd HH:mm:ss. You can query data from up to six months ago.
    // 
    // This parameter is required.
    shared_ptr<string> sendTimeStart_ {};
    // The type of the sent message. Valid values: INPUT (proactive sending) and REPLY (reply message).
    shared_ptr<string> sendType_ {};
    // The name of the signature.
    shared_ptr<string> signName_ {};
    // The code of the 5G template.
    shared_ptr<string> templateCode_ {};
    // The format of the template. Valid values: PLAIN_TEXT (plain text) and RCS (rich media).
    shared_ptr<string> templateFormat_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
