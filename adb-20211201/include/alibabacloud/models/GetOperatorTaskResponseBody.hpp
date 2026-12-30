// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETOPERATORTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETOPERATORTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetOperatorTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetOperatorTaskResponseBody() = default ;
    GetOperatorTaskResponseBody(const GetOperatorTaskResponseBody &) = default ;
    GetOperatorTaskResponseBody(GetOperatorTaskResponseBody &&) = default ;
    GetOperatorTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOperatorTaskResponseBody() = default ;
    GetOperatorTaskResponseBody& operator=(const GetOperatorTaskResponseBody &) = default ;
    GetOperatorTaskResponseBody& operator=(GetOperatorTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_ANY_TO_JSON(Error, error_);
        DARABONBA_ANY_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(Operator, operator_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Success, success_);
        DARABONBA_ANY_TO_JSON(Summary, summary_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TraceId, traceId_);
        DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
        DARABONBA_ANY_TO_JSON(Usage, usage_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_ANY_FROM_JSON(Error, error_);
        DARABONBA_ANY_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(Operator, operator_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Success, success_);
        DARABONBA_ANY_FROM_JSON(Summary, summary_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TraceId, traceId_);
        DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
        DARABONBA_ANY_FROM_JSON(Usage, usage_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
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
      virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->error_ == nullptr && this->items_ == nullptr && this->operator_ == nullptr && this->status_ == nullptr && this->success_ == nullptr
        && this->summary_ == nullptr && this->taskId_ == nullptr && this->traceId_ == nullptr && this->updatedAt_ == nullptr && this->usage_ == nullptr
        && this->version_ == nullptr; };
      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline       const Darabonba::Json & getError() const { DARABONBA_GET(error_) };
      Darabonba::Json & getError() { DARABONBA_GET(error_) };
      inline Data& setError(const Darabonba::Json & error) { DARABONBA_SET_VALUE(error_, error) };
      inline Data& setError(Darabonba::Json && error) { DARABONBA_SET_RVALUE(error_, error) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline       const Darabonba::Json & getItems() const { DARABONBA_GET(items_) };
      Darabonba::Json & getItems() { DARABONBA_GET(items_) };
      inline Data& setItems(const Darabonba::Json & items) { DARABONBA_SET_VALUE(items_, items) };
      inline Data& setItems(Darabonba::Json && items) { DARABONBA_SET_RVALUE(items_, items) };


      // operator Field Functions 
      bool hasOperator() const { return this->operator_ != nullptr;};
      void deleteOperator() { this->operator_ = nullptr;};
      inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
      inline Data& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
      inline Data& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


      // summary Field Functions 
      bool hasSummary() const { return this->summary_ != nullptr;};
      void deleteSummary() { this->summary_ = nullptr;};
      inline       const Darabonba::Json & getSummary() const { DARABONBA_GET(summary_) };
      Darabonba::Json & getSummary() { DARABONBA_GET(summary_) };
      inline Data& setSummary(const Darabonba::Json & summary) { DARABONBA_SET_VALUE(summary_, summary) };
      inline Data& setSummary(Darabonba::Json && summary) { DARABONBA_SET_RVALUE(summary_, summary) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // traceId Field Functions 
      bool hasTraceId() const { return this->traceId_ != nullptr;};
      void deleteTraceId() { this->traceId_ = nullptr;};
      inline string getTraceId() const { DARABONBA_PTR_GET_DEFAULT(traceId_, "") };
      inline Data& setTraceId(string traceId) { DARABONBA_PTR_SET_VALUE(traceId_, traceId) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // usage Field Functions 
      bool hasUsage() const { return this->usage_ != nullptr;};
      void deleteUsage() { this->usage_ = nullptr;};
      inline       const Darabonba::Json & getUsage() const { DARABONBA_GET(usage_) };
      Darabonba::Json & getUsage() { DARABONBA_GET(usage_) };
      inline Data& setUsage(const Darabonba::Json & usage) { DARABONBA_SET_VALUE(usage_, usage) };
      inline Data& setUsage(Darabonba::Json && usage) { DARABONBA_SET_RVALUE(usage_, usage) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline Data& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      shared_ptr<string> createdAt_ {};
      Darabonba::Json error_ {};
      Darabonba::Json items_ {};
      shared_ptr<string> operator_ {};
      shared_ptr<string> status_ {};
      shared_ptr<bool> success_ {};
      Darabonba::Json summary_ {};
      shared_ptr<string> taskId_ {};
      shared_ptr<string> traceId_ {};
      shared_ptr<string> updatedAt_ {};
      Darabonba::Json usage_ {};
      shared_ptr<string> version_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetOperatorTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetOperatorTaskResponseBody::Data) };
    inline GetOperatorTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetOperatorTaskResponseBody::Data) };
    inline GetOperatorTaskResponseBody& setData(const GetOperatorTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetOperatorTaskResponseBody& setData(GetOperatorTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetOperatorTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<GetOperatorTaskResponseBody::Data> data_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
