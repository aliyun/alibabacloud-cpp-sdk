// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRESPONSERULEEXECUTIONLOGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTRESPONSERULEEXECUTIONLOGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class ListResponseRuleExecutionLogsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListResponseRuleExecutionLogsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(ExecutionMode, executionMode_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(MatchResult, matchResult_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResponseRuleId, responseRuleId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(RoleType, roleType_);
      DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, ListResponseRuleExecutionLogsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(ExecutionMode, executionMode_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(MatchResult, matchResult_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResponseRuleId, responseRuleId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
      DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    ListResponseRuleExecutionLogsRequest() = default ;
    ListResponseRuleExecutionLogsRequest(const ListResponseRuleExecutionLogsRequest &) = default ;
    ListResponseRuleExecutionLogsRequest(ListResponseRuleExecutionLogsRequest &&) = default ;
    ListResponseRuleExecutionLogsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListResponseRuleExecutionLogsRequest() = default ;
    ListResponseRuleExecutionLogsRequest& operator=(const ListResponseRuleExecutionLogsRequest &) = default ;
    ListResponseRuleExecutionLogsRequest& operator=(ListResponseRuleExecutionLogsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->executionMode_ == nullptr && this->lang_ == nullptr && this->matchResult_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->regionId_ == nullptr && this->responseRuleId_ == nullptr && this->roleFor_ == nullptr
        && this->roleType_ == nullptr && this->sourceId_ == nullptr && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListResponseRuleExecutionLogsRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // executionMode Field Functions 
    bool hasExecutionMode() const { return this->executionMode_ != nullptr;};
    void deleteExecutionMode() { this->executionMode_ = nullptr;};
    inline string getExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(executionMode_, "") };
    inline ListResponseRuleExecutionLogsRequest& setExecutionMode(string executionMode) { DARABONBA_PTR_SET_VALUE(executionMode_, executionMode) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListResponseRuleExecutionLogsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // matchResult Field Functions 
    bool hasMatchResult() const { return this->matchResult_ != nullptr;};
    void deleteMatchResult() { this->matchResult_ = nullptr;};
    inline string getMatchResult() const { DARABONBA_PTR_GET_DEFAULT(matchResult_, "") };
    inline ListResponseRuleExecutionLogsRequest& setMatchResult(string matchResult) { DARABONBA_PTR_SET_VALUE(matchResult_, matchResult) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListResponseRuleExecutionLogsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListResponseRuleExecutionLogsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListResponseRuleExecutionLogsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListResponseRuleExecutionLogsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListResponseRuleExecutionLogsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // responseRuleId Field Functions 
    bool hasResponseRuleId() const { return this->responseRuleId_ != nullptr;};
    void deleteResponseRuleId() { this->responseRuleId_ = nullptr;};
    inline int64_t getResponseRuleId() const { DARABONBA_PTR_GET_DEFAULT(responseRuleId_, 0L) };
    inline ListResponseRuleExecutionLogsRequest& setResponseRuleId(int64_t responseRuleId) { DARABONBA_PTR_SET_VALUE(responseRuleId_, responseRuleId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline ListResponseRuleExecutionLogsRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline int32_t getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, 0) };
    inline ListResponseRuleExecutionLogsRequest& setRoleType(int32_t roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    // sourceId Field Functions 
    bool hasSourceId() const { return this->sourceId_ != nullptr;};
    void deleteSourceId() { this->sourceId_ = nullptr;};
    inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
    inline ListResponseRuleExecutionLogsRequest& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListResponseRuleExecutionLogsRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end time of the query, exclusive. Use a UNIX timestamp in milliseconds. The maximum query time span is 31 days.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The execution mode. If you do not specify this parameter, all modes are queried. Valid values:
    // 
    // - **EXECUTE**: Formal execution.
    // - **WATCH**: Records only the evaluation results without executing actions.
    shared_ptr<string> executionMode_ {};
    // The language of the response message. Valid values:
    // 
    // - **zh**: Chinese (default).
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The match result. If you do not specify this parameter, all results are queried. Valid values:
    // 
    // - **MATCHED**: Matched.
    // - **NOT_MATCHED**: Not matched.
    // - **UNKNOWN**: Unknown.
    // - **ERROR**: Evaluation error.
    shared_ptr<string> matchResult_ {};
    // A compatibility field. You do not need to specify this parameter. The number of entries per page is specified by PageSize.
    shared_ptr<int32_t> maxResults_ {};
    // A compatibility field. You do not need to specify this parameter. Use PageNumber to specify the page number.
    shared_ptr<string> nextToken_ {};
    // The page number. Valid values: 1 to 100. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Valid values: 1 to 50. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The region where the data management center is located. Valid values:
    // 
    // - **cn-hangzhou**: Assets in the Chinese mainland and Hong Kong (China).
    // - **ap-southeast-1**: Assets outside China.
    shared_ptr<string> regionId_ {};
    // The ID of the automatic response rule.
    // 
    // This parameter is required.
    shared_ptr<int64_t> responseRuleId_ {};
    // The ID of the member accounts specified when an administrator views member data.
    shared_ptr<int64_t> roleFor_ {};
    // The view type. Valid values:
    // 
    // - **0**: The current Alibaba Cloud account.
    // - **1**: All accounts in the enterprise.
    shared_ptr<int32_t> roleType_ {};
    // The alert ID or event ID. The maximum length is 256 characters.
    shared_ptr<string> sourceId_ {};
    // The start time of the query, inclusive. Use a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
