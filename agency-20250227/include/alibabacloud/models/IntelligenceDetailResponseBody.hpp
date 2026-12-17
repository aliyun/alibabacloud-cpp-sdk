// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTELLIGENCEDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_INTELLIGENCEDETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class IntelligenceDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IntelligenceDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, IntelligenceDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    IntelligenceDetailResponseBody() = default ;
    IntelligenceDetailResponseBody(const IntelligenceDetailResponseBody &) = default ;
    IntelligenceDetailResponseBody(IntelligenceDetailResponseBody &&) = default ;
    IntelligenceDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IntelligenceDetailResponseBody() = default ;
    IntelligenceDetailResponseBody& operator=(const IntelligenceDetailResponseBody &) = default ;
    IntelligenceDetailResponseBody& operator=(IntelligenceDetailResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AccountName, accountName_);
        DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
        DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
        DARABONBA_PTR_TO_JSON(EmployeeAccountName, employeeAccountName_);
        DARABONBA_PTR_TO_JSON(FeedbackInfo, feedbackInfo_);
        DARABONBA_PTR_TO_JSON(FeedbackOperator, feedbackOperator_);
        DARABONBA_PTR_TO_JSON(FeedbackStatus, feedbackStatus_);
        DARABONBA_PTR_TO_JSON(FeedbackTime, feedbackTime_);
        DARABONBA_PTR_TO_JSON(FollowDays, followDays_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GroupId, groupId_);
        DARABONBA_PTR_TO_JSON(GroupStatus, groupStatus_);
        DARABONBA_PTR_TO_JSON(IntelligenceCount, intelligenceCount_);
        DARABONBA_PTR_TO_JSON(LatestIntelligenceTime, latestIntelligenceTime_);
        DARABONBA_PTR_TO_JSON(OpportunityId, opportunityId_);
        DARABONBA_PTR_TO_JSON(OpportunityName, opportunityName_);
        DARABONBA_PTR_TO_JSON(PartnerPk, partnerPk_);
        DARABONBA_PTR_TO_JSON(Uid, uid_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountName, accountName_);
        DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
        DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
        DARABONBA_PTR_FROM_JSON(EmployeeAccountName, employeeAccountName_);
        DARABONBA_PTR_FROM_JSON(FeedbackInfo, feedbackInfo_);
        DARABONBA_PTR_FROM_JSON(FeedbackOperator, feedbackOperator_);
        DARABONBA_PTR_FROM_JSON(FeedbackStatus, feedbackStatus_);
        DARABONBA_PTR_FROM_JSON(FeedbackTime, feedbackTime_);
        DARABONBA_PTR_FROM_JSON(FollowDays, followDays_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
        DARABONBA_PTR_FROM_JSON(GroupStatus, groupStatus_);
        DARABONBA_PTR_FROM_JSON(IntelligenceCount, intelligenceCount_);
        DARABONBA_PTR_FROM_JSON(LatestIntelligenceTime, latestIntelligenceTime_);
        DARABONBA_PTR_FROM_JSON(OpportunityId, opportunityId_);
        DARABONBA_PTR_FROM_JSON(OpportunityName, opportunityName_);
        DARABONBA_PTR_FROM_JSON(PartnerPk, partnerPk_);
        DARABONBA_PTR_FROM_JSON(Uid, uid_);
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
      virtual bool empty() const override { return this->accountName_ == nullptr
        && this->businessRelationType_ == nullptr && this->customerName_ == nullptr && this->employeeAccountName_ == nullptr && this->feedbackInfo_ == nullptr && this->feedbackOperator_ == nullptr
        && this->feedbackStatus_ == nullptr && this->feedbackTime_ == nullptr && this->followDays_ == nullptr && this->gmtCreate_ == nullptr && this->groupId_ == nullptr
        && this->groupStatus_ == nullptr && this->intelligenceCount_ == nullptr && this->latestIntelligenceTime_ == nullptr && this->opportunityId_ == nullptr && this->opportunityName_ == nullptr
        && this->partnerPk_ == nullptr && this->uid_ == nullptr; };
      // accountName Field Functions 
      bool hasAccountName() const { return this->accountName_ != nullptr;};
      void deleteAccountName() { this->accountName_ = nullptr;};
      inline string getAccountName() const { DARABONBA_PTR_GET_DEFAULT(accountName_, "") };
      inline Data& setAccountName(string accountName) { DARABONBA_PTR_SET_VALUE(accountName_, accountName) };


      // businessRelationType Field Functions 
      bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
      void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
      inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
      inline Data& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


      // customerName Field Functions 
      bool hasCustomerName() const { return this->customerName_ != nullptr;};
      void deleteCustomerName() { this->customerName_ = nullptr;};
      inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
      inline Data& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


      // employeeAccountName Field Functions 
      bool hasEmployeeAccountName() const { return this->employeeAccountName_ != nullptr;};
      void deleteEmployeeAccountName() { this->employeeAccountName_ = nullptr;};
      inline string getEmployeeAccountName() const { DARABONBA_PTR_GET_DEFAULT(employeeAccountName_, "") };
      inline Data& setEmployeeAccountName(string employeeAccountName) { DARABONBA_PTR_SET_VALUE(employeeAccountName_, employeeAccountName) };


      // feedbackInfo Field Functions 
      bool hasFeedbackInfo() const { return this->feedbackInfo_ != nullptr;};
      void deleteFeedbackInfo() { this->feedbackInfo_ = nullptr;};
      inline string getFeedbackInfo() const { DARABONBA_PTR_GET_DEFAULT(feedbackInfo_, "") };
      inline Data& setFeedbackInfo(string feedbackInfo) { DARABONBA_PTR_SET_VALUE(feedbackInfo_, feedbackInfo) };


      // feedbackOperator Field Functions 
      bool hasFeedbackOperator() const { return this->feedbackOperator_ != nullptr;};
      void deleteFeedbackOperator() { this->feedbackOperator_ = nullptr;};
      inline string getFeedbackOperator() const { DARABONBA_PTR_GET_DEFAULT(feedbackOperator_, "") };
      inline Data& setFeedbackOperator(string feedbackOperator) { DARABONBA_PTR_SET_VALUE(feedbackOperator_, feedbackOperator) };


      // feedbackStatus Field Functions 
      bool hasFeedbackStatus() const { return this->feedbackStatus_ != nullptr;};
      void deleteFeedbackStatus() { this->feedbackStatus_ = nullptr;};
      inline string getFeedbackStatus() const { DARABONBA_PTR_GET_DEFAULT(feedbackStatus_, "") };
      inline Data& setFeedbackStatus(string feedbackStatus) { DARABONBA_PTR_SET_VALUE(feedbackStatus_, feedbackStatus) };


      // feedbackTime Field Functions 
      bool hasFeedbackTime() const { return this->feedbackTime_ != nullptr;};
      void deleteFeedbackTime() { this->feedbackTime_ = nullptr;};
      inline string getFeedbackTime() const { DARABONBA_PTR_GET_DEFAULT(feedbackTime_, "") };
      inline Data& setFeedbackTime(string feedbackTime) { DARABONBA_PTR_SET_VALUE(feedbackTime_, feedbackTime) };


      // followDays Field Functions 
      bool hasFollowDays() const { return this->followDays_ != nullptr;};
      void deleteFollowDays() { this->followDays_ = nullptr;};
      inline int32_t getFollowDays() const { DARABONBA_PTR_GET_DEFAULT(followDays_, 0) };
      inline Data& setFollowDays(int32_t followDays) { DARABONBA_PTR_SET_VALUE(followDays_, followDays) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline Data& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // groupId Field Functions 
      bool hasGroupId() const { return this->groupId_ != nullptr;};
      void deleteGroupId() { this->groupId_ = nullptr;};
      inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
      inline Data& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


      // groupStatus Field Functions 
      bool hasGroupStatus() const { return this->groupStatus_ != nullptr;};
      void deleteGroupStatus() { this->groupStatus_ = nullptr;};
      inline int32_t getGroupStatus() const { DARABONBA_PTR_GET_DEFAULT(groupStatus_, 0) };
      inline Data& setGroupStatus(int32_t groupStatus) { DARABONBA_PTR_SET_VALUE(groupStatus_, groupStatus) };


      // intelligenceCount Field Functions 
      bool hasIntelligenceCount() const { return this->intelligenceCount_ != nullptr;};
      void deleteIntelligenceCount() { this->intelligenceCount_ = nullptr;};
      inline int32_t getIntelligenceCount() const { DARABONBA_PTR_GET_DEFAULT(intelligenceCount_, 0) };
      inline Data& setIntelligenceCount(int32_t intelligenceCount) { DARABONBA_PTR_SET_VALUE(intelligenceCount_, intelligenceCount) };


      // latestIntelligenceTime Field Functions 
      bool hasLatestIntelligenceTime() const { return this->latestIntelligenceTime_ != nullptr;};
      void deleteLatestIntelligenceTime() { this->latestIntelligenceTime_ = nullptr;};
      inline string getLatestIntelligenceTime() const { DARABONBA_PTR_GET_DEFAULT(latestIntelligenceTime_, "") };
      inline Data& setLatestIntelligenceTime(string latestIntelligenceTime) { DARABONBA_PTR_SET_VALUE(latestIntelligenceTime_, latestIntelligenceTime) };


      // opportunityId Field Functions 
      bool hasOpportunityId() const { return this->opportunityId_ != nullptr;};
      void deleteOpportunityId() { this->opportunityId_ = nullptr;};
      inline string getOpportunityId() const { DARABONBA_PTR_GET_DEFAULT(opportunityId_, "") };
      inline Data& setOpportunityId(string opportunityId) { DARABONBA_PTR_SET_VALUE(opportunityId_, opportunityId) };


      // opportunityName Field Functions 
      bool hasOpportunityName() const { return this->opportunityName_ != nullptr;};
      void deleteOpportunityName() { this->opportunityName_ = nullptr;};
      inline string getOpportunityName() const { DARABONBA_PTR_GET_DEFAULT(opportunityName_, "") };
      inline Data& setOpportunityName(string opportunityName) { DARABONBA_PTR_SET_VALUE(opportunityName_, opportunityName) };


      // partnerPk Field Functions 
      bool hasPartnerPk() const { return this->partnerPk_ != nullptr;};
      void deletePartnerPk() { this->partnerPk_ = nullptr;};
      inline int64_t getPartnerPk() const { DARABONBA_PTR_GET_DEFAULT(partnerPk_, 0L) };
      inline Data& setPartnerPk(int64_t partnerPk) { DARABONBA_PTR_SET_VALUE(partnerPk_, partnerPk) };


      // uid Field Functions 
      bool hasUid() const { return this->uid_ != nullptr;};
      void deleteUid() { this->uid_ = nullptr;};
      inline int64_t getUid() const { DARABONBA_PTR_GET_DEFAULT(uid_, 0L) };
      inline Data& setUid(int64_t uid) { DARABONBA_PTR_SET_VALUE(uid_, uid) };


    protected:
      // The Alibaba Cloud logon name of the customer that corresponds to the UID.
      shared_ptr<string> accountName_ {};
      // The account association type. Valid values: 1: Cloud association. 2: MaaS association.
      shared_ptr<int32_t> businessRelationType_ {};
      // The name of the customer.
      shared_ptr<string> customerName_ {};
      // The names of the employees following up. Multiple names are separated by commas.
      shared_ptr<string> employeeAccountName_ {};
      // The latest feedback information.
      shared_ptr<string> feedbackInfo_ {};
      // The operator who provided the most recent feedback.
      shared_ptr<string> feedbackOperator_ {};
      // The feedback status.
      shared_ptr<string> feedbackStatus_ {};
      // The time of the first feedback.
      shared_ptr<string> feedbackTime_ {};
      // The follow-up duration in working days. This value is calculated only when GroupStatus is 2. Otherwise, the value is null.
      shared_ptr<int32_t> followDays_ {};
      // The creation time of the group.
      shared_ptr<string> gmtCreate_ {};
      // The ID of the group.
      shared_ptr<int64_t> groupId_ {};
      // The group status. Valid values: 1: Unprocessed. 2: Following up. 3: Not interested. 4: Interested. 5: Invalidated.
      shared_ptr<int32_t> groupStatus_ {};
      // The number of intelligence items in the group.
      shared_ptr<int32_t> intelligenceCount_ {};
      // The time of the latest intelligence. This field is used for sorting the list.
      shared_ptr<string> latestIntelligenceTime_ {};
      // The ID of the opportunity associated with the feedback.
      shared_ptr<string> opportunityId_ {};
      // The name of the opportunity associated with the feedback.
      shared_ptr<string> opportunityName_ {};
      // The partner PK.
      shared_ptr<int64_t> partnerPk_ {};
      // The customer UID.
      shared_ptr<int64_t> uid_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->requestId_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline IntelligenceDetailResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline IntelligenceDetailResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const IntelligenceDetailResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, IntelligenceDetailResponseBody::Data) };
    inline IntelligenceDetailResponseBody::Data getData() { DARABONBA_PTR_GET(data_, IntelligenceDetailResponseBody::Data) };
    inline IntelligenceDetailResponseBody& setData(const IntelligenceDetailResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline IntelligenceDetailResponseBody& setData(IntelligenceDetailResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline IntelligenceDetailResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline IntelligenceDetailResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline IntelligenceDetailResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline IntelligenceDetailResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the access denial when the RAM user lacks the required permissions.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<IntelligenceDetailResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The message.
    shared_ptr<string> message_ {};
    // The message.
    shared_ptr<string> msg_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
