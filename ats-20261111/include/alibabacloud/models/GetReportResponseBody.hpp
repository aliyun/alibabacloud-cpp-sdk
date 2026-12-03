// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETREPORTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETREPORTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetReportResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetReportResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetReportResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetReportResponseBody() = default ;
    GetReportResponseBody(const GetReportResponseBody &) = default ;
    GetReportResponseBody(GetReportResponseBody &&) = default ;
    GetReportResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetReportResponseBody() = default ;
    GetReportResponseBody& operator=(const GetReportResponseBody &) = default ;
    GetReportResponseBody& operator=(GetReportResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Availability, availability_);
        DARABONBA_PTR_TO_JSON(Digest, digest_);
        DARABONBA_ANY_TO_JSON(Payload, payload_);
        DARABONBA_PTR_TO_JSON(PublishedAt, publishedAt_);
        DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
        DARABONBA_PTR_TO_JSON(ReportId, reportId_);
        DARABONBA_PTR_TO_JSON(ReportType, reportType_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(SchemaVersion, schemaVersion_);
        DARABONBA_PTR_TO_JSON(TaskRef, taskRef_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Availability, availability_);
        DARABONBA_PTR_FROM_JSON(Digest, digest_);
        DARABONBA_ANY_FROM_JSON(Payload, payload_);
        DARABONBA_PTR_FROM_JSON(PublishedAt, publishedAt_);
        DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
        DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
        DARABONBA_PTR_FROM_JSON(ReportType, reportType_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(SchemaVersion, schemaVersion_);
        DARABONBA_PTR_FROM_JSON(TaskRef, taskRef_);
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
      class TaskRef : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TaskRef& obj) { 
          DARABONBA_PTR_TO_JSON(BusinessTaskId, businessTaskId_);
          DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, TaskRef& obj) { 
          DARABONBA_PTR_FROM_JSON(BusinessTaskId, businessTaskId_);
          DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        TaskRef() = default ;
        TaskRef(const TaskRef &) = default ;
        TaskRef(TaskRef &&) = default ;
        TaskRef(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TaskRef() = default ;
        TaskRef& operator=(const TaskRef &) = default ;
        TaskRef& operator=(TaskRef &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->businessTaskId_ == nullptr
        && this->conversationId_ == nullptr && this->id_ == nullptr && this->type_ == nullptr; };
        // businessTaskId Field Functions 
        bool hasBusinessTaskId() const { return this->businessTaskId_ != nullptr;};
        void deleteBusinessTaskId() { this->businessTaskId_ = nullptr;};
        inline string getBusinessTaskId() const { DARABONBA_PTR_GET_DEFAULT(businessTaskId_, "") };
        inline TaskRef& setBusinessTaskId(string businessTaskId) { DARABONBA_PTR_SET_VALUE(businessTaskId_, businessTaskId) };


        // conversationId Field Functions 
        bool hasConversationId() const { return this->conversationId_ != nullptr;};
        void deleteConversationId() { this->conversationId_ = nullptr;};
        inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
        inline TaskRef& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline TaskRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline TaskRef& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // 业务任务 ID。
        shared_ptr<string> businessTaskId_ {};
        // 对话 ID。
        shared_ptr<string> conversationId_ {};
        // 所引用资源的标识，须与引用类型匹配。
        // 
        // This parameter is required.
        shared_ptr<string> id_ {};
        // 类型。
        // 
        // This parameter is required.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->availability_ == nullptr
        && this->digest_ == nullptr && this->payload_ == nullptr && this->publishedAt_ == nullptr && this->reasonCode_ == nullptr && this->reportId_ == nullptr
        && this->reportType_ == nullptr && this->revision_ == nullptr && this->schemaVersion_ == nullptr && this->taskRef_ == nullptr; };
      // availability Field Functions 
      bool hasAvailability() const { return this->availability_ != nullptr;};
      void deleteAvailability() { this->availability_ = nullptr;};
      inline string getAvailability() const { DARABONBA_PTR_GET_DEFAULT(availability_, "") };
      inline Data& setAvailability(string availability) { DARABONBA_PTR_SET_VALUE(availability_, availability) };


      // digest Field Functions 
      bool hasDigest() const { return this->digest_ != nullptr;};
      void deleteDigest() { this->digest_ = nullptr;};
      inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
      inline Data& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


      // payload Field Functions 
      bool hasPayload() const { return this->payload_ != nullptr;};
      void deletePayload() { this->payload_ = nullptr;};
      inline       const Darabonba::Json & getPayload() const { DARABONBA_GET(payload_) };
      Darabonba::Json & getPayload() { DARABONBA_GET(payload_) };
      inline Data& setPayload(const Darabonba::Json & payload) { DARABONBA_SET_VALUE(payload_, payload) };
      inline Data& setPayload(Darabonba::Json && payload) { DARABONBA_SET_RVALUE(payload_, payload) };


      // publishedAt Field Functions 
      bool hasPublishedAt() const { return this->publishedAt_ != nullptr;};
      void deletePublishedAt() { this->publishedAt_ = nullptr;};
      inline string getPublishedAt() const { DARABONBA_PTR_GET_DEFAULT(publishedAt_, "") };
      inline Data& setPublishedAt(string publishedAt) { DARABONBA_PTR_SET_VALUE(publishedAt_, publishedAt) };


      // reasonCode Field Functions 
      bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
      void deleteReasonCode() { this->reasonCode_ = nullptr;};
      inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
      inline Data& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


      // reportId Field Functions 
      bool hasReportId() const { return this->reportId_ != nullptr;};
      void deleteReportId() { this->reportId_ = nullptr;};
      inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
      inline Data& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


      // reportType Field Functions 
      bool hasReportType() const { return this->reportType_ != nullptr;};
      void deleteReportType() { this->reportType_ = nullptr;};
      inline string getReportType() const { DARABONBA_PTR_GET_DEFAULT(reportType_, "") };
      inline Data& setReportType(string reportType) { DARABONBA_PTR_SET_VALUE(reportType_, reportType) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // schemaVersion Field Functions 
      bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
      void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
      inline int64_t getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, 0L) };
      inline Data& setSchemaVersion(int64_t schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


      // taskRef Field Functions 
      bool hasTaskRef() const { return this->taskRef_ != nullptr;};
      void deleteTaskRef() { this->taskRef_ = nullptr;};
      inline const Data::TaskRef & getTaskRef() const { DARABONBA_PTR_GET_CONST(taskRef_, Data::TaskRef) };
      inline Data::TaskRef getTaskRef() { DARABONBA_PTR_GET(taskRef_, Data::TaskRef) };
      inline Data& setTaskRef(const Data::TaskRef & taskRef) { DARABONBA_PTR_SET_VALUE(taskRef_, taskRef) };
      inline Data& setTaskRef(Data::TaskRef && taskRef) { DARABONBA_PTR_SET_RVALUE(taskRef_, taskRef) };


    protected:
      // 可用性。
      // 
      // This parameter is required.
      shared_ptr<string> availability_ {};
      // 引用内容的摘要，用于核对所引用的版本。
      // 
      // This parameter is required.
      shared_ptr<string> digest_ {};
      // 查询报告使用的业务数据，按该操作的请求结构传入。
      Darabonba::Json payload_ {};
      // 发布时刻，示例使用 ISO 8601 格式。
      // 
      // This parameter is required.
      shared_ptr<string> publishedAt_ {};
      // 用于识别不可用或失败原因的代码。
      shared_ptr<string> reasonCode_ {};
      // 报告 ID。
      // 
      // This parameter is required.
      shared_ptr<string> reportId_ {};
      // 报告类型。
      shared_ptr<string> reportType_ {};
      // 修订版本。
      // 
      // This parameter is required.
      shared_ptr<int64_t> revision_ {};
      // 结构版本。
      shared_ptr<int64_t> schemaVersion_ {};
      // 任务引用。
      // 
      // This parameter is required.
      shared_ptr<Data::TaskRef> taskRef_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetReportResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetReportResponseBody::Data) };
    inline GetReportResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetReportResponseBody::Data) };
    inline GetReportResponseBody& setData(const GetReportResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetReportResponseBody& setData(GetReportResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetReportResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<GetReportResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
