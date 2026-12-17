// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LEADSLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LEADSLISTRESPONSEBODY_HPP_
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
  class LeadsListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LeadsListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, LeadsListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    LeadsListResponseBody() = default ;
    LeadsListResponseBody(const LeadsListResponseBody &) = default ;
    LeadsListResponseBody(LeadsListResponseBody &&) = default ;
    LeadsListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LeadsListResponseBody() = default ;
    LeadsListResponseBody& operator=(const LeadsListResponseBody &) = default ;
    LeadsListResponseBody& operator=(LeadsListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
        DARABONBA_PTR_TO_JSON(Message, message_);
        DARABONBA_PTR_TO_JSON(Msg, msg_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
        DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(RequestId, requestId_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
        DARABONBA_PTR_FROM_JSON(Msg, msg_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
        DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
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
      class PageInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Page, page_);
          DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
          DARABONBA_PTR_TO_JSON(Total, total_);
        };
        friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Page, page_);
          DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
          DARABONBA_PTR_FROM_JSON(Total, total_);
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
        virtual bool empty() const override { return this->page_ == nullptr
        && this->pageSize_ == nullptr && this->total_ == nullptr; };
        // page Field Functions 
        bool hasPage() const { return this->page_ != nullptr;};
        void deletePage() { this->page_ = nullptr;};
        inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
        inline PageInfo& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


        // pageSize Field Functions 
        bool hasPageSize() const { return this->pageSize_ != nullptr;};
        void deletePageSize() { this->pageSize_ = nullptr;};
        inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
        inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


        // total Field Functions 
        bool hasTotal() const { return this->total_ != nullptr;};
        void deleteTotal() { this->total_ = nullptr;};
        inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
        inline PageInfo& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      protected:
        // The current page number.
        shared_ptr<int32_t> page_ {};
        // The number of entries per page.
        shared_ptr<int32_t> pageSize_ {};
        // The total number of entries.
        shared_ptr<int32_t> total_ {};
      };

      class DataItem : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataItem& obj) { 
          DARABONBA_PTR_TO_JSON(AssignedEmpId, assignedEmpId_);
          DARABONBA_PTR_TO_JSON(AssignedEmpName, assignedEmpName_);
          DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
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
          DARABONBA_PTR_TO_JSON(ReportCount, reportCount_);
          DARABONBA_PTR_TO_JSON(ReportSuccessCount, reportSuccessCount_);
        };
        friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
          DARABONBA_PTR_FROM_JSON(AssignedEmpId, assignedEmpId_);
          DARABONBA_PTR_FROM_JSON(AssignedEmpName, assignedEmpName_);
          DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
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
          DARABONBA_PTR_FROM_JSON(ReportCount, reportCount_);
          DARABONBA_PTR_FROM_JSON(ReportSuccessCount, reportSuccessCount_);
        };
        DataItem() = default ;
        DataItem(const DataItem &) = default ;
        DataItem(DataItem &&) = default ;
        DataItem(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataItem() = default ;
        DataItem& operator=(const DataItem &) = default ;
        DataItem& operator=(DataItem &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->assignedEmpId_ == nullptr
        && this->assignedEmpName_ == nullptr && this->businessRelationType_ == nullptr && this->customerName_ == nullptr && this->gmtCreate_ == nullptr && this->gmtLastOperate_ == nullptr
        && this->gmtProtectionEnd_ == nullptr && this->id_ == nullptr && this->leadsName_ == nullptr && this->leadsStatus_ == nullptr && this->leadsTag_ == nullptr
        && this->leadsType_ == nullptr && this->operatorName_ == nullptr && this->recommendReason_ == nullptr && this->reportCount_ == nullptr && this->reportSuccessCount_ == nullptr; };
        // assignedEmpId Field Functions 
        bool hasAssignedEmpId() const { return this->assignedEmpId_ != nullptr;};
        void deleteAssignedEmpId() { this->assignedEmpId_ = nullptr;};
        inline string getAssignedEmpId() const { DARABONBA_PTR_GET_DEFAULT(assignedEmpId_, "") };
        inline DataItem& setAssignedEmpId(string assignedEmpId) { DARABONBA_PTR_SET_VALUE(assignedEmpId_, assignedEmpId) };


        // assignedEmpName Field Functions 
        bool hasAssignedEmpName() const { return this->assignedEmpName_ != nullptr;};
        void deleteAssignedEmpName() { this->assignedEmpName_ = nullptr;};
        inline string getAssignedEmpName() const { DARABONBA_PTR_GET_DEFAULT(assignedEmpName_, "") };
        inline DataItem& setAssignedEmpName(string assignedEmpName) { DARABONBA_PTR_SET_VALUE(assignedEmpName_, assignedEmpName) };


        // businessRelationType Field Functions 
        bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
        void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
        inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
        inline DataItem& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


        // customerName Field Functions 
        bool hasCustomerName() const { return this->customerName_ != nullptr;};
        void deleteCustomerName() { this->customerName_ = nullptr;};
        inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
        inline DataItem& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
        inline DataItem& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtLastOperate Field Functions 
        bool hasGmtLastOperate() const { return this->gmtLastOperate_ != nullptr;};
        void deleteGmtLastOperate() { this->gmtLastOperate_ = nullptr;};
        inline int64_t getGmtLastOperate() const { DARABONBA_PTR_GET_DEFAULT(gmtLastOperate_, 0L) };
        inline DataItem& setGmtLastOperate(int64_t gmtLastOperate) { DARABONBA_PTR_SET_VALUE(gmtLastOperate_, gmtLastOperate) };


        // gmtProtectionEnd Field Functions 
        bool hasGmtProtectionEnd() const { return this->gmtProtectionEnd_ != nullptr;};
        void deleteGmtProtectionEnd() { this->gmtProtectionEnd_ = nullptr;};
        inline int64_t getGmtProtectionEnd() const { DARABONBA_PTR_GET_DEFAULT(gmtProtectionEnd_, 0L) };
        inline DataItem& setGmtProtectionEnd(int64_t gmtProtectionEnd) { DARABONBA_PTR_SET_VALUE(gmtProtectionEnd_, gmtProtectionEnd) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DataItem& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // leadsName Field Functions 
        bool hasLeadsName() const { return this->leadsName_ != nullptr;};
        void deleteLeadsName() { this->leadsName_ = nullptr;};
        inline string getLeadsName() const { DARABONBA_PTR_GET_DEFAULT(leadsName_, "") };
        inline DataItem& setLeadsName(string leadsName) { DARABONBA_PTR_SET_VALUE(leadsName_, leadsName) };


        // leadsStatus Field Functions 
        bool hasLeadsStatus() const { return this->leadsStatus_ != nullptr;};
        void deleteLeadsStatus() { this->leadsStatus_ = nullptr;};
        inline int32_t getLeadsStatus() const { DARABONBA_PTR_GET_DEFAULT(leadsStatus_, 0) };
        inline DataItem& setLeadsStatus(int32_t leadsStatus) { DARABONBA_PTR_SET_VALUE(leadsStatus_, leadsStatus) };


        // leadsTag Field Functions 
        bool hasLeadsTag() const { return this->leadsTag_ != nullptr;};
        void deleteLeadsTag() { this->leadsTag_ = nullptr;};
        inline string getLeadsTag() const { DARABONBA_PTR_GET_DEFAULT(leadsTag_, "") };
        inline DataItem& setLeadsTag(string leadsTag) { DARABONBA_PTR_SET_VALUE(leadsTag_, leadsTag) };


        // leadsType Field Functions 
        bool hasLeadsType() const { return this->leadsType_ != nullptr;};
        void deleteLeadsType() { this->leadsType_ = nullptr;};
        inline int32_t getLeadsType() const { DARABONBA_PTR_GET_DEFAULT(leadsType_, 0) };
        inline DataItem& setLeadsType(int32_t leadsType) { DARABONBA_PTR_SET_VALUE(leadsType_, leadsType) };


        // operatorName Field Functions 
        bool hasOperatorName() const { return this->operatorName_ != nullptr;};
        void deleteOperatorName() { this->operatorName_ = nullptr;};
        inline string getOperatorName() const { DARABONBA_PTR_GET_DEFAULT(operatorName_, "") };
        inline DataItem& setOperatorName(string operatorName) { DARABONBA_PTR_SET_VALUE(operatorName_, operatorName) };


        // recommendReason Field Functions 
        bool hasRecommendReason() const { return this->recommendReason_ != nullptr;};
        void deleteRecommendReason() { this->recommendReason_ = nullptr;};
        inline string getRecommendReason() const { DARABONBA_PTR_GET_DEFAULT(recommendReason_, "") };
        inline DataItem& setRecommendReason(string recommendReason) { DARABONBA_PTR_SET_VALUE(recommendReason_, recommendReason) };


        // reportCount Field Functions 
        bool hasReportCount() const { return this->reportCount_ != nullptr;};
        void deleteReportCount() { this->reportCount_ = nullptr;};
        inline int32_t getReportCount() const { DARABONBA_PTR_GET_DEFAULT(reportCount_, 0) };
        inline DataItem& setReportCount(int32_t reportCount) { DARABONBA_PTR_SET_VALUE(reportCount_, reportCount) };


        // reportSuccessCount Field Functions 
        bool hasReportSuccessCount() const { return this->reportSuccessCount_ != nullptr;};
        void deleteReportSuccessCount() { this->reportSuccessCount_ = nullptr;};
        inline int32_t getReportSuccessCount() const { DARABONBA_PTR_GET_DEFAULT(reportSuccessCount_, 0) };
        inline DataItem& setReportSuccessCount(int32_t reportSuccessCount) { DARABONBA_PTR_SET_VALUE(reportSuccessCount_, reportSuccessCount) };


      protected:
        // The ID of the assigned employee.
        shared_ptr<string> assignedEmpId_ {};
        // The name of the assigned employee.
        shared_ptr<string> assignedEmpName_ {};
        // The account association type.
        shared_ptr<int32_t> businessRelationType_ {};
        // The name of the customer.
        shared_ptr<string> customerName_ {};
        // The creation time. The value is a timestamp in milliseconds.
        shared_ptr<int64_t> gmtCreate_ {};
        // The last operation time. The value is a timestamp in milliseconds.
        shared_ptr<int64_t> gmtLastOperate_ {};
        // The protection period expiration time. The value is a timestamp in milliseconds.
        shared_ptr<int64_t> gmtProtectionEnd_ {};
        // The primary key ID of the lead.
        shared_ptr<int64_t> id_ {};
        // The name of the lead.
        shared_ptr<string> leadsName_ {};
        // The lead status. Valid values: 1 = Pending, 2 = Following up, 3 = Not interested, 4 = Interested, 5 = Expired.
        shared_ptr<int32_t> leadsStatus_ {};
        // The tag of the lead.
        shared_ptr<string> leadsTag_ {};
        // The type of the lead.
        shared_ptr<int32_t> leadsType_ {};
        // The name of the last operator.
        shared_ptr<string> operatorName_ {};
        // The reason for recommendation.
        shared_ptr<string> recommendReason_ {};
        // The number of reports.
        shared_ptr<int32_t> reportCount_ {};
        // The number of successful reports.
        shared_ptr<int32_t> reportSuccessCount_ {};
      };

      virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->nextToken_ == nullptr && this->pageInfo_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->total_ == nullptr; };
      // accessDeniedDetail Field Functions 
      bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
      void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
      inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
      inline Data& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Data& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<Data::DataItem> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Data::DataItem>) };
      inline vector<Data::DataItem> getData() { DARABONBA_PTR_GET(data_, vector<Data::DataItem>) };
      inline Data& setData(const vector<Data::DataItem> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Data& setData(vector<Data::DataItem> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // httpStatusCode Field Functions 
      bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
      void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
      inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
      inline Data& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Data& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // msg Field Functions 
      bool hasMsg() const { return this->msg_ != nullptr;};
      void deleteMsg() { this->msg_ = nullptr;};
      inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
      inline Data& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // pageInfo Field Functions 
      bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
      void deletePageInfo() { this->pageInfo_ = nullptr;};
      inline const Data::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, Data::PageInfo) };
      inline Data::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, Data::PageInfo) };
      inline Data& setPageInfo(const Data::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
      inline Data& setPageInfo(Data::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


      // pageNo Field Functions 
      bool hasPageNo() const { return this->pageNo_ != nullptr;};
      void deletePageNo() { this->pageNo_ = nullptr;};
      inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
      inline Data& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Data& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
      inline Data& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The detailed information about access denial returned by the POP API when RAM permissions are insufficient.
      shared_ptr<string> accessDeniedDetail_ {};
      // The status code.
      shared_ptr<string> code_ {};
      // The returned data.
      shared_ptr<vector<Data::DataItem>> data_ {};
      // The HTTP status code.
      shared_ptr<int32_t> httpStatusCode_ {};
      // The message.
      shared_ptr<string> message_ {};
      // The message, same as Message.
      shared_ptr<string> msg_ {};
      // The next page cursor for cursor-based pagination. An empty value indicates that all data has been retrieved.
      shared_ptr<string> nextToken_ {};
      // The pagination information.
      shared_ptr<Data::PageInfo> pageInfo_ {};
      // The current page number.
      shared_ptr<int32_t> pageNo_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The request ID.
      shared_ptr<string> requestId_ {};
      // The total number of entries.
      shared_ptr<int32_t> total_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->requestId_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline LeadsListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline LeadsListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const LeadsListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, LeadsListResponseBody::Data) };
    inline LeadsListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, LeadsListResponseBody::Data) };
    inline LeadsListResponseBody& setData(const LeadsListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline LeadsListResponseBody& setData(LeadsListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline LeadsListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline LeadsListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline LeadsListResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline LeadsListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The detailed information about access denial returned by the POP API when RAM permissions are insufficient.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<LeadsListResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The message.
    shared_ptr<string> message_ {};
    // The message, same as Message.
    shared_ptr<string> msg_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
