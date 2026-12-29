// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_READOUTBOUNDTASKCALLLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_READOUTBOUNDTASKCALLLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ThirdswAicall20251127
{
namespace Models
{
  class ReadOutboundTaskCallListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReadOutboundTaskCallListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CallEndTimeBegin, callEndTimeBegin_);
      DARABONBA_PTR_TO_JSON(CallEndTimeEnd, callEndTimeEnd_);
      DARABONBA_PTR_TO_JSON(CallId, callId_);
      DARABONBA_PTR_TO_JSON(CallStartTimeBegin, callStartTimeBegin_);
      DARABONBA_PTR_TO_JSON(CallStartTimeEnd, callStartTimeEnd_);
      DARABONBA_PTR_TO_JSON(CallerUacAccountId, callerUacAccountId_);
      DARABONBA_PTR_TO_JSON(Current, current_);
      DARABONBA_PTR_TO_JSON(CurrentWorkspaceCode, currentWorkspaceCode_);
      DARABONBA_PTR_TO_JSON(CurrentWorkspaceId, currentWorkspaceId_);
      DARABONBA_PTR_TO_JSON(CustomerNameOrPhone, customerNameOrPhone_);
      DARABONBA_PTR_TO_JSON(DisplayStatusList, displayStatusList_);
      DARABONBA_PTR_TO_JSON(DurationRangeList, durationRangeList_);
      DARABONBA_PTR_TO_JSON(LabelTags, labelTags_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Size, size_);
      DARABONBA_PTR_TO_JSON(StructuredLabelTags, structuredLabelTags_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(UnconnectedReasonList, unconnectedReasonList_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, ReadOutboundTaskCallListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CallEndTimeBegin, callEndTimeBegin_);
      DARABONBA_PTR_FROM_JSON(CallEndTimeEnd, callEndTimeEnd_);
      DARABONBA_PTR_FROM_JSON(CallId, callId_);
      DARABONBA_PTR_FROM_JSON(CallStartTimeBegin, callStartTimeBegin_);
      DARABONBA_PTR_FROM_JSON(CallStartTimeEnd, callStartTimeEnd_);
      DARABONBA_PTR_FROM_JSON(CallerUacAccountId, callerUacAccountId_);
      DARABONBA_PTR_FROM_JSON(Current, current_);
      DARABONBA_PTR_FROM_JSON(CurrentWorkspaceCode, currentWorkspaceCode_);
      DARABONBA_PTR_FROM_JSON(CurrentWorkspaceId, currentWorkspaceId_);
      DARABONBA_PTR_FROM_JSON(CustomerNameOrPhone, customerNameOrPhone_);
      DARABONBA_PTR_FROM_JSON(DisplayStatusList, displayStatusList_);
      DARABONBA_PTR_FROM_JSON(DurationRangeList, durationRangeList_);
      DARABONBA_PTR_FROM_JSON(LabelTags, labelTags_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Size, size_);
      DARABONBA_PTR_FROM_JSON(StructuredLabelTags, structuredLabelTags_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(UnconnectedReasonList, unconnectedReasonList_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
    };
    ReadOutboundTaskCallListRequest() = default ;
    ReadOutboundTaskCallListRequest(const ReadOutboundTaskCallListRequest &) = default ;
    ReadOutboundTaskCallListRequest(ReadOutboundTaskCallListRequest &&) = default ;
    ReadOutboundTaskCallListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReadOutboundTaskCallListRequest() = default ;
    ReadOutboundTaskCallListRequest& operator=(const ReadOutboundTaskCallListRequest &) = default ;
    ReadOutboundTaskCallListRequest& operator=(ReadOutboundTaskCallListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class StructuredLabelTags : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const StructuredLabelTags& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, StructuredLabelTags& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      StructuredLabelTags() = default ;
      StructuredLabelTags(const StructuredLabelTags &) = default ;
      StructuredLabelTags(StructuredLabelTags &&) = default ;
      StructuredLabelTags(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~StructuredLabelTags() = default ;
      StructuredLabelTags& operator=(const StructuredLabelTags &) = default ;
      StructuredLabelTags& operator=(StructuredLabelTags &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline StructuredLabelTags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline const vector<string> & getValue() const { DARABONBA_PTR_GET_CONST(value_, vector<string>) };
      inline vector<string> getValue() { DARABONBA_PTR_GET(value_, vector<string>) };
      inline StructuredLabelTags& setValue(const vector<string> & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
      inline StructuredLabelTags& setValue(vector<string> && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


    protected:
      shared_ptr<string> key_ {};
      shared_ptr<vector<string>> value_ {};
    };

    virtual bool empty() const override { return this->callEndTimeBegin_ == nullptr
        && this->callEndTimeEnd_ == nullptr && this->callId_ == nullptr && this->callStartTimeBegin_ == nullptr && this->callStartTimeEnd_ == nullptr && this->callerUacAccountId_ == nullptr
        && this->current_ == nullptr && this->currentWorkspaceCode_ == nullptr && this->currentWorkspaceId_ == nullptr && this->customerNameOrPhone_ == nullptr && this->displayStatusList_ == nullptr
        && this->durationRangeList_ == nullptr && this->labelTags_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->size_ == nullptr
        && this->structuredLabelTags_ == nullptr && this->taskId_ == nullptr && this->unconnectedReasonList_ == nullptr && this->userId_ == nullptr; };
    // callEndTimeBegin Field Functions 
    bool hasCallEndTimeBegin() const { return this->callEndTimeBegin_ != nullptr;};
    void deleteCallEndTimeBegin() { this->callEndTimeBegin_ = nullptr;};
    inline int64_t getCallEndTimeBegin() const { DARABONBA_PTR_GET_DEFAULT(callEndTimeBegin_, 0L) };
    inline ReadOutboundTaskCallListRequest& setCallEndTimeBegin(int64_t callEndTimeBegin) { DARABONBA_PTR_SET_VALUE(callEndTimeBegin_, callEndTimeBegin) };


    // callEndTimeEnd Field Functions 
    bool hasCallEndTimeEnd() const { return this->callEndTimeEnd_ != nullptr;};
    void deleteCallEndTimeEnd() { this->callEndTimeEnd_ = nullptr;};
    inline int64_t getCallEndTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(callEndTimeEnd_, 0L) };
    inline ReadOutboundTaskCallListRequest& setCallEndTimeEnd(int64_t callEndTimeEnd) { DARABONBA_PTR_SET_VALUE(callEndTimeEnd_, callEndTimeEnd) };


    // callId Field Functions 
    bool hasCallId() const { return this->callId_ != nullptr;};
    void deleteCallId() { this->callId_ = nullptr;};
    inline string getCallId() const { DARABONBA_PTR_GET_DEFAULT(callId_, "") };
    inline ReadOutboundTaskCallListRequest& setCallId(string callId) { DARABONBA_PTR_SET_VALUE(callId_, callId) };


    // callStartTimeBegin Field Functions 
    bool hasCallStartTimeBegin() const { return this->callStartTimeBegin_ != nullptr;};
    void deleteCallStartTimeBegin() { this->callStartTimeBegin_ = nullptr;};
    inline int64_t getCallStartTimeBegin() const { DARABONBA_PTR_GET_DEFAULT(callStartTimeBegin_, 0L) };
    inline ReadOutboundTaskCallListRequest& setCallStartTimeBegin(int64_t callStartTimeBegin) { DARABONBA_PTR_SET_VALUE(callStartTimeBegin_, callStartTimeBegin) };


    // callStartTimeEnd Field Functions 
    bool hasCallStartTimeEnd() const { return this->callStartTimeEnd_ != nullptr;};
    void deleteCallStartTimeEnd() { this->callStartTimeEnd_ = nullptr;};
    inline int64_t getCallStartTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(callStartTimeEnd_, 0L) };
    inline ReadOutboundTaskCallListRequest& setCallStartTimeEnd(int64_t callStartTimeEnd) { DARABONBA_PTR_SET_VALUE(callStartTimeEnd_, callStartTimeEnd) };


    // callerUacAccountId Field Functions 
    bool hasCallerUacAccountId() const { return this->callerUacAccountId_ != nullptr;};
    void deleteCallerUacAccountId() { this->callerUacAccountId_ = nullptr;};
    inline string getCallerUacAccountId() const { DARABONBA_PTR_GET_DEFAULT(callerUacAccountId_, "") };
    inline ReadOutboundTaskCallListRequest& setCallerUacAccountId(string callerUacAccountId) { DARABONBA_PTR_SET_VALUE(callerUacAccountId_, callerUacAccountId) };


    // current Field Functions 
    bool hasCurrent() const { return this->current_ != nullptr;};
    void deleteCurrent() { this->current_ = nullptr;};
    inline int32_t getCurrent() const { DARABONBA_PTR_GET_DEFAULT(current_, 0) };
    inline ReadOutboundTaskCallListRequest& setCurrent(int32_t current) { DARABONBA_PTR_SET_VALUE(current_, current) };


    // currentWorkspaceCode Field Functions 
    bool hasCurrentWorkspaceCode() const { return this->currentWorkspaceCode_ != nullptr;};
    void deleteCurrentWorkspaceCode() { this->currentWorkspaceCode_ = nullptr;};
    inline string getCurrentWorkspaceCode() const { DARABONBA_PTR_GET_DEFAULT(currentWorkspaceCode_, "") };
    inline ReadOutboundTaskCallListRequest& setCurrentWorkspaceCode(string currentWorkspaceCode) { DARABONBA_PTR_SET_VALUE(currentWorkspaceCode_, currentWorkspaceCode) };


    // currentWorkspaceId Field Functions 
    bool hasCurrentWorkspaceId() const { return this->currentWorkspaceId_ != nullptr;};
    void deleteCurrentWorkspaceId() { this->currentWorkspaceId_ = nullptr;};
    inline string getCurrentWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(currentWorkspaceId_, "") };
    inline ReadOutboundTaskCallListRequest& setCurrentWorkspaceId(string currentWorkspaceId) { DARABONBA_PTR_SET_VALUE(currentWorkspaceId_, currentWorkspaceId) };


    // customerNameOrPhone Field Functions 
    bool hasCustomerNameOrPhone() const { return this->customerNameOrPhone_ != nullptr;};
    void deleteCustomerNameOrPhone() { this->customerNameOrPhone_ = nullptr;};
    inline string getCustomerNameOrPhone() const { DARABONBA_PTR_GET_DEFAULT(customerNameOrPhone_, "") };
    inline ReadOutboundTaskCallListRequest& setCustomerNameOrPhone(string customerNameOrPhone) { DARABONBA_PTR_SET_VALUE(customerNameOrPhone_, customerNameOrPhone) };


    // displayStatusList Field Functions 
    bool hasDisplayStatusList() const { return this->displayStatusList_ != nullptr;};
    void deleteDisplayStatusList() { this->displayStatusList_ = nullptr;};
    inline const vector<string> & getDisplayStatusList() const { DARABONBA_PTR_GET_CONST(displayStatusList_, vector<string>) };
    inline vector<string> getDisplayStatusList() { DARABONBA_PTR_GET(displayStatusList_, vector<string>) };
    inline ReadOutboundTaskCallListRequest& setDisplayStatusList(const vector<string> & displayStatusList) { DARABONBA_PTR_SET_VALUE(displayStatusList_, displayStatusList) };
    inline ReadOutboundTaskCallListRequest& setDisplayStatusList(vector<string> && displayStatusList) { DARABONBA_PTR_SET_RVALUE(displayStatusList_, displayStatusList) };


    // durationRangeList Field Functions 
    bool hasDurationRangeList() const { return this->durationRangeList_ != nullptr;};
    void deleteDurationRangeList() { this->durationRangeList_ = nullptr;};
    inline const vector<string> & getDurationRangeList() const { DARABONBA_PTR_GET_CONST(durationRangeList_, vector<string>) };
    inline vector<string> getDurationRangeList() { DARABONBA_PTR_GET(durationRangeList_, vector<string>) };
    inline ReadOutboundTaskCallListRequest& setDurationRangeList(const vector<string> & durationRangeList) { DARABONBA_PTR_SET_VALUE(durationRangeList_, durationRangeList) };
    inline ReadOutboundTaskCallListRequest& setDurationRangeList(vector<string> && durationRangeList) { DARABONBA_PTR_SET_RVALUE(durationRangeList_, durationRangeList) };


    // labelTags Field Functions 
    bool hasLabelTags() const { return this->labelTags_ != nullptr;};
    void deleteLabelTags() { this->labelTags_ = nullptr;};
    inline const vector<string> & getLabelTags() const { DARABONBA_PTR_GET_CONST(labelTags_, vector<string>) };
    inline vector<string> getLabelTags() { DARABONBA_PTR_GET(labelTags_, vector<string>) };
    inline ReadOutboundTaskCallListRequest& setLabelTags(const vector<string> & labelTags) { DARABONBA_PTR_SET_VALUE(labelTags_, labelTags) };
    inline ReadOutboundTaskCallListRequest& setLabelTags(vector<string> && labelTags) { DARABONBA_PTR_SET_RVALUE(labelTags_, labelTags) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ReadOutboundTaskCallListRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ReadOutboundTaskCallListRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // size Field Functions 
    bool hasSize() const { return this->size_ != nullptr;};
    void deleteSize() { this->size_ = nullptr;};
    inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
    inline ReadOutboundTaskCallListRequest& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    // structuredLabelTags Field Functions 
    bool hasStructuredLabelTags() const { return this->structuredLabelTags_ != nullptr;};
    void deleteStructuredLabelTags() { this->structuredLabelTags_ = nullptr;};
    inline const vector<ReadOutboundTaskCallListRequest::StructuredLabelTags> & getStructuredLabelTags() const { DARABONBA_PTR_GET_CONST(structuredLabelTags_, vector<ReadOutboundTaskCallListRequest::StructuredLabelTags>) };
    inline vector<ReadOutboundTaskCallListRequest::StructuredLabelTags> getStructuredLabelTags() { DARABONBA_PTR_GET(structuredLabelTags_, vector<ReadOutboundTaskCallListRequest::StructuredLabelTags>) };
    inline ReadOutboundTaskCallListRequest& setStructuredLabelTags(const vector<ReadOutboundTaskCallListRequest::StructuredLabelTags> & structuredLabelTags) { DARABONBA_PTR_SET_VALUE(structuredLabelTags_, structuredLabelTags) };
    inline ReadOutboundTaskCallListRequest& setStructuredLabelTags(vector<ReadOutboundTaskCallListRequest::StructuredLabelTags> && structuredLabelTags) { DARABONBA_PTR_SET_RVALUE(structuredLabelTags_, structuredLabelTags) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline ReadOutboundTaskCallListRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // unconnectedReasonList Field Functions 
    bool hasUnconnectedReasonList() const { return this->unconnectedReasonList_ != nullptr;};
    void deleteUnconnectedReasonList() { this->unconnectedReasonList_ = nullptr;};
    inline const vector<string> & getUnconnectedReasonList() const { DARABONBA_PTR_GET_CONST(unconnectedReasonList_, vector<string>) };
    inline vector<string> getUnconnectedReasonList() { DARABONBA_PTR_GET(unconnectedReasonList_, vector<string>) };
    inline ReadOutboundTaskCallListRequest& setUnconnectedReasonList(const vector<string> & unconnectedReasonList) { DARABONBA_PTR_SET_VALUE(unconnectedReasonList_, unconnectedReasonList) };
    inline ReadOutboundTaskCallListRequest& setUnconnectedReasonList(vector<string> && unconnectedReasonList) { DARABONBA_PTR_SET_RVALUE(unconnectedReasonList_, unconnectedReasonList) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline ReadOutboundTaskCallListRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    shared_ptr<int64_t> callEndTimeBegin_ {};
    shared_ptr<int64_t> callEndTimeEnd_ {};
    shared_ptr<string> callId_ {};
    shared_ptr<int64_t> callStartTimeBegin_ {};
    shared_ptr<int64_t> callStartTimeEnd_ {};
    shared_ptr<string> callerUacAccountId_ {};
    shared_ptr<int32_t> current_ {};
    shared_ptr<string> currentWorkspaceCode_ {};
    shared_ptr<string> currentWorkspaceId_ {};
    shared_ptr<string> customerNameOrPhone_ {};
    shared_ptr<vector<string>> displayStatusList_ {};
    shared_ptr<vector<string>> durationRangeList_ {};
    shared_ptr<vector<string>> labelTags_ {};
    shared_ptr<int32_t> maxResults_ {};
    shared_ptr<string> nextToken_ {};
    shared_ptr<int32_t> size_ {};
    shared_ptr<vector<ReadOutboundTaskCallListRequest::StructuredLabelTags>> structuredLabelTags_ {};
    shared_ptr<string> taskId_ {};
    shared_ptr<vector<string>> unconnectedReasonList_ {};
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ThirdswAicall20251127
#endif
