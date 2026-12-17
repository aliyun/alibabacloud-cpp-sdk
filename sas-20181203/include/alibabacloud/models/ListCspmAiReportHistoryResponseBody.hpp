// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCSPMAIREPORTHISTORYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCSPMAIREPORTHISTORYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListCspmAiReportHistoryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCspmAiReportHistoryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(List, list_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListCspmAiReportHistoryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(List, list_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListCspmAiReportHistoryResponseBody() = default ;
    ListCspmAiReportHistoryResponseBody(const ListCspmAiReportHistoryResponseBody &) = default ;
    ListCspmAiReportHistoryResponseBody(ListCspmAiReportHistoryResponseBody &&) = default ;
    ListCspmAiReportHistoryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCspmAiReportHistoryResponseBody() = default ;
    ListCspmAiReportHistoryResponseBody& operator=(const ListCspmAiReportHistoryResponseBody &) = default ;
    ListCspmAiReportHistoryResponseBody& operator=(ListCspmAiReportHistoryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The actual number of entries returned on the current page.
      shared_ptr<int32_t> count_ {};
      // The current page number.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries displayed per page. This value is the effective value of the PageSize parameter in the echo request.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of reports that meet the filter conditions.
      shared_ptr<int32_t> totalCount_ {};
    };

    class List : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const List& obj) { 
        DARABONBA_PTR_TO_JSON(CheckScope, checkScope_);
        DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(FailReason, failReason_);
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(ReportId, reportId_);
        DARABONBA_PTR_TO_JSON(ReportName, reportName_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TaskType, taskType_);
        DARABONBA_PTR_TO_JSON(Vendors, vendors_);
      };
      friend void from_json(const Darabonba::Json& j, List& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckScope, checkScope_);
        DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(FailReason, failReason_);
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
        DARABONBA_PTR_FROM_JSON(ReportName, reportName_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
        DARABONBA_PTR_FROM_JSON(Vendors, vendors_);
      };
      List() = default ;
      List(const List &) = default ;
      List(List &&) = default ;
      List(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~List() = default ;
      List& operator=(const List &) = default ;
      List& operator=(List &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class CheckScope : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CheckScope& obj) { 
          DARABONBA_PTR_TO_JSON(StandardIds, standardIds_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, CheckScope& obj) { 
          DARABONBA_PTR_FROM_JSON(StandardIds, standardIds_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        CheckScope() = default ;
        CheckScope(const CheckScope &) = default ;
        CheckScope(CheckScope &&) = default ;
        CheckScope(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CheckScope() = default ;
        CheckScope& operator=(const CheckScope &) = default ;
        CheckScope& operator=(CheckScope &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->standardIds_ == nullptr
        && this->type_ == nullptr; };
        // standardIds Field Functions 
        bool hasStandardIds() const { return this->standardIds_ != nullptr;};
        void deleteStandardIds() { this->standardIds_ = nullptr;};
        inline const vector<int64_t> & getStandardIds() const { DARABONBA_PTR_GET_CONST(standardIds_, vector<int64_t>) };
        inline vector<int64_t> getStandardIds() { DARABONBA_PTR_GET(standardIds_, vector<int64_t>) };
        inline CheckScope& setStandardIds(const vector<int64_t> & standardIds) { DARABONBA_PTR_SET_VALUE(standardIds_, standardIds) };
        inline CheckScope& setStandardIds(vector<int64_t> && standardIds) { DARABONBA_PTR_SET_RVALUE(standardIds_, standardIds) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline CheckScope& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The secondary category of the check scope: the list of standard IDs. These values are obtained from the standard IDs returned by ListCheckStandard and represent a snapshot of the check scope when the report was submitted.
        shared_ptr<vector<int64_t>> standardIds_ {};
        // The primary category of the check scope, which is the check item standard type. This value is obtained from the standard Type returned by ListCheckStandard and is driven by configuration. Valid values in the code: AISPM (AI security posture), IDENTITY_PERMISSION (identity and permissions), RISK (risk), and COMPLIANCE (compliance).
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->checkScope_ == nullptr
        && this->downloadUrl_ == nullptr && this->endTime_ == nullptr && this->failReason_ == nullptr && this->mode_ == nullptr && this->reportId_ == nullptr
        && this->reportName_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr && this->taskType_ == nullptr && this->vendors_ == nullptr; };
      // checkScope Field Functions 
      bool hasCheckScope() const { return this->checkScope_ != nullptr;};
      void deleteCheckScope() { this->checkScope_ = nullptr;};
      inline const vector<List::CheckScope> & getCheckScope() const { DARABONBA_PTR_GET_CONST(checkScope_, vector<List::CheckScope>) };
      inline vector<List::CheckScope> getCheckScope() { DARABONBA_PTR_GET(checkScope_, vector<List::CheckScope>) };
      inline List& setCheckScope(const vector<List::CheckScope> & checkScope) { DARABONBA_PTR_SET_VALUE(checkScope_, checkScope) };
      inline List& setCheckScope(vector<List::CheckScope> && checkScope) { DARABONBA_PTR_SET_RVALUE(checkScope_, checkScope) };


      // downloadUrl Field Functions 
      bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
      void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
      inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
      inline List& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
      inline List& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // failReason Field Functions 
      bool hasFailReason() const { return this->failReason_ != nullptr;};
      void deleteFailReason() { this->failReason_ = nullptr;};
      inline string getFailReason() const { DARABONBA_PTR_GET_DEFAULT(failReason_, "") };
      inline List& setFailReason(string failReason) { DARABONBA_PTR_SET_VALUE(failReason_, failReason) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline List& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // reportId Field Functions 
      bool hasReportId() const { return this->reportId_ != nullptr;};
      void deleteReportId() { this->reportId_ = nullptr;};
      inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
      inline List& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


      // reportName Field Functions 
      bool hasReportName() const { return this->reportName_ != nullptr;};
      void deleteReportName() { this->reportName_ = nullptr;};
      inline string getReportName() const { DARABONBA_PTR_GET_DEFAULT(reportName_, "") };
      inline List& setReportName(string reportName) { DARABONBA_PTR_SET_VALUE(reportName_, reportName) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
      inline List& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline List& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskType Field Functions 
      bool hasTaskType() const { return this->taskType_ != nullptr;};
      void deleteTaskType() { this->taskType_ = nullptr;};
      inline int32_t getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, 0) };
      inline List& setTaskType(int32_t taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


      // vendors Field Functions 
      bool hasVendors() const { return this->vendors_ != nullptr;};
      void deleteVendors() { this->vendors_ = nullptr;};
      inline const vector<string> & getVendors() const { DARABONBA_PTR_GET_CONST(vendors_, vector<string>) };
      inline vector<string> getVendors() { DARABONBA_PTR_GET(vendors_, vector<string>) };
      inline List& setVendors(const vector<string> & vendors) { DARABONBA_PTR_SET_VALUE(vendors_, vendors) };
      inline List& setVendors(vector<string> && vendors) { DARABONBA_PTR_SET_RVALUE(vendors_, vendors) };


    protected:
      // The check scope.
      shared_ptr<vector<List::CheckScope>> checkScope_ {};
      // The download URL.
      shared_ptr<string> downloadUrl_ {};
      // The end time of the report data, in milliseconds.
      shared_ptr<int64_t> endTime_ {};
      // The reason for the failure.
      shared_ptr<string> failReason_ {};
      // The generation mode.
      shared_ptr<string> mode_ {};
      // The ID of the report.
      shared_ptr<string> reportId_ {};
      // The name of the report.
      shared_ptr<string> reportName_ {};
      // The start time of the report data, in milliseconds.
      shared_ptr<int64_t> startTime_ {};
      // The status of the report.
      shared_ptr<string> status_ {};
      // The task type. Valid values:
      // - **1**: Manual, initiated by an API operation.
      // - **2**: Automatic, triggered by a scheduled task.
      // If the historical data is empty, 1 is returned.
      shared_ptr<int32_t> taskType_ {};
      // The list of cloud providers covered by the report. This is a snapshot of the provider filter when the report was submitted. Valid values are the same as those of the Vendor request parameter, such as ALIYUN, AWS, and AZURE.
      shared_ptr<vector<string>> vendors_ {};
    };

    virtual bool empty() const override { return this->list_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // list Field Functions 
    bool hasList() const { return this->list_ != nullptr;};
    void deleteList() { this->list_ = nullptr;};
    inline const vector<ListCspmAiReportHistoryResponseBody::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<ListCspmAiReportHistoryResponseBody::List>) };
    inline vector<ListCspmAiReportHistoryResponseBody::List> getList() { DARABONBA_PTR_GET(list_, vector<ListCspmAiReportHistoryResponseBody::List>) };
    inline ListCspmAiReportHistoryResponseBody& setList(const vector<ListCspmAiReportHistoryResponseBody::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
    inline ListCspmAiReportHistoryResponseBody& setList(vector<ListCspmAiReportHistoryResponseBody::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListCspmAiReportHistoryResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListCspmAiReportHistoryResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListCspmAiReportHistoryResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListCspmAiReportHistoryResponseBody::PageInfo) };
    inline ListCspmAiReportHistoryResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListCspmAiReportHistoryResponseBody::PageInfo) };
    inline ListCspmAiReportHistoryResponseBody& setPageInfo(const ListCspmAiReportHistoryResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListCspmAiReportHistoryResponseBody& setPageInfo(ListCspmAiReportHistoryResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListCspmAiReportHistoryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of historical task records for AI-generated reports.
    shared_ptr<vector<ListCspmAiReportHistoryResponseBody::List>> list_ {};
    // The maximum number of entries per page for token-based pagination. This is a reserved field. The current implementation does not return this field, and it is always empty.
    shared_ptr<int32_t> maxResults_ {};
    // The token for fetching the next page. This is a reserved field. The current implementation does not return this field, and it is always empty. Use PageInfo for pagination.
    shared_ptr<string> nextToken_ {};
    // The pagination information.
    shared_ptr<ListCspmAiReportHistoryResponseBody::PageInfo> pageInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
