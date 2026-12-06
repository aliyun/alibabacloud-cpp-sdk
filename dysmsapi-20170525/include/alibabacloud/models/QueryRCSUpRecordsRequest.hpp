// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYRCSUPRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYRCSUPRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class QueryRCSUpRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryRCSUpRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(InReplyToRcsId, inReplyToRcsId_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_TO_JSON(SendTimeEnd, sendTimeEnd_);
      DARABONBA_PTR_TO_JSON(SendTimeStart, sendTimeStart_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(UpType, upType_);
    };
    friend void from_json(const Darabonba::Json& j, QueryRCSUpRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(InReplyToRcsId, inReplyToRcsId_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_FROM_JSON(SendTimeEnd, sendTimeEnd_);
      DARABONBA_PTR_FROM_JSON(SendTimeStart, sendTimeStart_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(UpType, upType_);
    };
    QueryRCSUpRecordsRequest() = default ;
    QueryRCSUpRecordsRequest(const QueryRCSUpRecordsRequest &) = default ;
    QueryRCSUpRecordsRequest(QueryRCSUpRecordsRequest &&) = default ;
    QueryRCSUpRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryRCSUpRecordsRequest() = default ;
    QueryRCSUpRecordsRequest& operator=(const QueryRCSUpRecordsRequest &) = default ;
    QueryRCSUpRecordsRequest& operator=(QueryRCSUpRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->inReplyToRcsId_ == nullptr && this->pageSize_ == nullptr && this->phoneNumber_ == nullptr && this->sendTimeEnd_ == nullptr && this->sendTimeStart_ == nullptr
        && this->signName_ == nullptr && this->templateCode_ == nullptr && this->upType_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int64_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0L) };
    inline QueryRCSUpRecordsRequest& setCurrentPage(int64_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // inReplyToRcsId Field Functions 
    bool hasInReplyToRcsId() const { return this->inReplyToRcsId_ != nullptr;};
    void deleteInReplyToRcsId() { this->inReplyToRcsId_ = nullptr;};
    inline string getInReplyToRcsId() const { DARABONBA_PTR_GET_DEFAULT(inReplyToRcsId_, "") };
    inline QueryRCSUpRecordsRequest& setInReplyToRcsId(string inReplyToRcsId) { DARABONBA_PTR_SET_VALUE(inReplyToRcsId_, inReplyToRcsId) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline QueryRCSUpRecordsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // phoneNumber Field Functions 
    bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
    void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
    inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
    inline QueryRCSUpRecordsRequest& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


    // sendTimeEnd Field Functions 
    bool hasSendTimeEnd() const { return this->sendTimeEnd_ != nullptr;};
    void deleteSendTimeEnd() { this->sendTimeEnd_ = nullptr;};
    inline string getSendTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(sendTimeEnd_, "") };
    inline QueryRCSUpRecordsRequest& setSendTimeEnd(string sendTimeEnd) { DARABONBA_PTR_SET_VALUE(sendTimeEnd_, sendTimeEnd) };


    // sendTimeStart Field Functions 
    bool hasSendTimeStart() const { return this->sendTimeStart_ != nullptr;};
    void deleteSendTimeStart() { this->sendTimeStart_ = nullptr;};
    inline string getSendTimeStart() const { DARABONBA_PTR_GET_DEFAULT(sendTimeStart_, "") };
    inline QueryRCSUpRecordsRequest& setSendTimeStart(string sendTimeStart) { DARABONBA_PTR_SET_VALUE(sendTimeStart_, sendTimeStart) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline QueryRCSUpRecordsRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline QueryRCSUpRecordsRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // upType Field Functions 
    bool hasUpType() const { return this->upType_ != nullptr;};
    void deleteUpType() { this->upType_ = nullptr;};
    inline string getUpType() const { DARABONBA_PTR_GET_DEFAULT(upType_, "") };
    inline QueryRCSUpRecordsRequest& setUpType(string upType) { DARABONBA_PTR_SET_VALUE(upType_, upType) };


  protected:
    // The page number, starting from 1.
    // 
    // This parameter is required.
    shared_ptr<int64_t> currentPage_ {};
    // The unique ID of the replied 5G message. This field may not be present for upstream messages.
    shared_ptr<string> inReplyToRcsId_ {};
    // The number of entries per page. Valid values: 1 to 50.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageSize_ {};
    // The phone number. Exact match is supported.
    shared_ptr<string> phoneNumber_ {};
    // The end time of the time range during which upstream messages are sent. The time range is a closed interval. The end time cannot be earlier than the start time. The maximum time span for a single request is 31 days.
    // 
    // This parameter is required.
    shared_ptr<string> sendTimeEnd_ {};
    // The start time of the time range during which upstream messages are sent. The time range is a closed interval. Specify the time in the yyyy-MM-dd HH:mm:ss format. You can query records from up to six months ago.
    // 
    // This parameter is required.
    shared_ptr<string> sendTimeStart_ {};
    // The chatbot signature.
    shared_ptr<string> signName_ {};
    // The template code corresponding to the InReplyToRcsId of the upstream record, if applicable.
    shared_ptr<string> templateCode_ {};
    // The upstream type. Valid values: INPUT (user-initiated input), REPLY (quick reply by the user), and ACTION (user click interaction).
    shared_ptr<string> upType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
