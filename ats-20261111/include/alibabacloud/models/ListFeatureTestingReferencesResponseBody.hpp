// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFEATURETESTINGREFERENCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTFEATURETESTINGREFERENCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListFeatureTestingReferencesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFeatureTestingReferencesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListFeatureTestingReferencesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListFeatureTestingReferencesResponseBody() = default ;
    ListFeatureTestingReferencesResponseBody(const ListFeatureTestingReferencesResponseBody &) = default ;
    ListFeatureTestingReferencesResponseBody(ListFeatureTestingReferencesResponseBody &&) = default ;
    ListFeatureTestingReferencesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFeatureTestingReferencesResponseBody() = default ;
    ListFeatureTestingReferencesResponseBody& operator=(const ListFeatureTestingReferencesResponseBody &) = default ;
    ListFeatureTestingReferencesResponseBody& operator=(ListFeatureTestingReferencesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_TO_JSON(ExecutionId, executionId_);
          DARABONBA_PTR_TO_JSON(FeatureId, featureId_);
          DARABONBA_PTR_TO_JSON(FeatureRevision, featureRevision_);
          DARABONBA_PTR_TO_JSON(ReferenceType, referenceType_);
          DARABONBA_PTR_TO_JSON(ReportId, reportId_);
          DARABONBA_PTR_TO_JSON(ReportRevision, reportRevision_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_FROM_JSON(ExecutionId, executionId_);
          DARABONBA_PTR_FROM_JSON(FeatureId, featureId_);
          DARABONBA_PTR_FROM_JSON(FeatureRevision, featureRevision_);
          DARABONBA_PTR_FROM_JSON(ReferenceType, referenceType_);
          DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
          DARABONBA_PTR_FROM_JSON(ReportRevision, reportRevision_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->conversationId_ == nullptr
        && this->executionId_ == nullptr && this->featureId_ == nullptr && this->featureRevision_ == nullptr && this->referenceType_ == nullptr && this->reportId_ == nullptr
        && this->reportRevision_ == nullptr && this->taskId_ == nullptr; };
        // conversationId Field Functions 
        bool hasConversationId() const { return this->conversationId_ != nullptr;};
        void deleteConversationId() { this->conversationId_ = nullptr;};
        inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
        inline Items& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


        // executionId Field Functions 
        bool hasExecutionId() const { return this->executionId_ != nullptr;};
        void deleteExecutionId() { this->executionId_ = nullptr;};
        inline string getExecutionId() const { DARABONBA_PTR_GET_DEFAULT(executionId_, "") };
        inline Items& setExecutionId(string executionId) { DARABONBA_PTR_SET_VALUE(executionId_, executionId) };


        // featureId Field Functions 
        bool hasFeatureId() const { return this->featureId_ != nullptr;};
        void deleteFeatureId() { this->featureId_ = nullptr;};
        inline string getFeatureId() const { DARABONBA_PTR_GET_DEFAULT(featureId_, "") };
        inline Items& setFeatureId(string featureId) { DARABONBA_PTR_SET_VALUE(featureId_, featureId) };


        // featureRevision Field Functions 
        bool hasFeatureRevision() const { return this->featureRevision_ != nullptr;};
        void deleteFeatureRevision() { this->featureRevision_ = nullptr;};
        inline int64_t getFeatureRevision() const { DARABONBA_PTR_GET_DEFAULT(featureRevision_, 0L) };
        inline Items& setFeatureRevision(int64_t featureRevision) { DARABONBA_PTR_SET_VALUE(featureRevision_, featureRevision) };


        // referenceType Field Functions 
        bool hasReferenceType() const { return this->referenceType_ != nullptr;};
        void deleteReferenceType() { this->referenceType_ = nullptr;};
        inline string getReferenceType() const { DARABONBA_PTR_GET_DEFAULT(referenceType_, "") };
        inline Items& setReferenceType(string referenceType) { DARABONBA_PTR_SET_VALUE(referenceType_, referenceType) };


        // reportId Field Functions 
        bool hasReportId() const { return this->reportId_ != nullptr;};
        void deleteReportId() { this->reportId_ = nullptr;};
        inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
        inline Items& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


        // reportRevision Field Functions 
        bool hasReportRevision() const { return this->reportRevision_ != nullptr;};
        void deleteReportRevision() { this->reportRevision_ = nullptr;};
        inline int64_t getReportRevision() const { DARABONBA_PTR_GET_DEFAULT(reportRevision_, 0L) };
        inline Items& setReportRevision(int64_t reportRevision) { DARABONBA_PTR_SET_VALUE(reportRevision_, reportRevision) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline Items& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      protected:
        // This parameter is required.
        shared_ptr<string> conversationId_ {};
        shared_ptr<string> executionId_ {};
        // 功能目录中的真实功能 UUID。
        // 
        // This parameter is required.
        shared_ptr<string> featureId_ {};
        // 确认任务时保存的功能修订。
        shared_ptr<int64_t> featureRevision_ {};
        // task_scope 读取已确认任务，execution 读取已持久化执行范围中的引用。
        // 
        // This parameter is required.
        shared_ptr<string> referenceType_ {};
        shared_ptr<string> reportId_ {};
        // 执行报告当前的修订号。
        shared_ptr<int64_t> reportRevision_ {};
        // 已确认的会话任务 ID。
        // 
        // This parameter is required.
        shared_ptr<string> taskId_ {};
      };

      virtual bool empty() const override { return this->hasMore_ == nullptr
        && this->items_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    protected:
      // This parameter is required.
      shared_ptr<bool> hasMore_ {};
      // This parameter is required.
      shared_ptr<vector<Data::Items>> items_ {};
      // 本页最多返回的条数，默认 20。
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // 同一 Action 和筛选条件下上一页返回的游标。
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListFeatureTestingReferencesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListFeatureTestingReferencesResponseBody::Data) };
    inline ListFeatureTestingReferencesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListFeatureTestingReferencesResponseBody::Data) };
    inline ListFeatureTestingReferencesResponseBody& setData(const ListFeatureTestingReferencesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListFeatureTestingReferencesResponseBody& setData(ListFeatureTestingReferencesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListFeatureTestingReferencesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // This parameter is required.
    shared_ptr<ListFeatureTestingReferencesResponseBody::Data> data_ {};
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
