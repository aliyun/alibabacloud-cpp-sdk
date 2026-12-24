// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERCATASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATERCATASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateRcaTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRcaTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRcaTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    CreateRcaTaskResponseBody() = default ;
    CreateRcaTaskResponseBody(const CreateRcaTaskResponseBody &) = default ;
    CreateRcaTaskResponseBody(CreateRcaTaskResponseBody &&) = default ;
    CreateRcaTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRcaTaskResponseBody() = default ;
    CreateRcaTaskResponseBody& operator=(const CreateRcaTaskResponseBody &) = default ;
    CreateRcaTaskResponseBody& operator=(CreateRcaTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(conversationName, conversationName_);
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(digitalEmployeeName, digitalEmployeeName_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(threadId, threadId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(conversationName, conversationName_);
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(digitalEmployeeName, digitalEmployeeName_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(threadId, threadId_);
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
      virtual bool empty() const override { return this->conversationName_ == nullptr
        && this->createTime_ == nullptr && this->digitalEmployeeName_ == nullptr && this->status_ == nullptr && this->taskId_ == nullptr && this->threadId_ == nullptr; };
      // conversationName Field Functions 
      bool hasConversationName() const { return this->conversationName_ != nullptr;};
      void deleteConversationName() { this->conversationName_ = nullptr;};
      inline string getConversationName() const { DARABONBA_PTR_GET_DEFAULT(conversationName_, "") };
      inline Data& setConversationName(string conversationName) { DARABONBA_PTR_SET_VALUE(conversationName_, conversationName) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline Data& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // digitalEmployeeName Field Functions 
      bool hasDigitalEmployeeName() const { return this->digitalEmployeeName_ != nullptr;};
      void deleteDigitalEmployeeName() { this->digitalEmployeeName_ = nullptr;};
      inline string getDigitalEmployeeName() const { DARABONBA_PTR_GET_DEFAULT(digitalEmployeeName_, "") };
      inline Data& setDigitalEmployeeName(string digitalEmployeeName) { DARABONBA_PTR_SET_VALUE(digitalEmployeeName_, digitalEmployeeName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // threadId Field Functions 
      bool hasThreadId() const { return this->threadId_ != nullptr;};
      void deleteThreadId() { this->threadId_ = nullptr;};
      inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
      inline Data& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


    protected:
      // The title of the digital employee conversation. This field is populated when the operation retrieves the title.
      shared_ptr<string> conversationName_ {};
      // The creation time of the task, represented as a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The name of the digital employee associated with the task, which is the same as `digitalEmployeeName` in the request.
      shared_ptr<string> digitalEmployeeName_ {};
      // The status of the root cause analysis task. For example, `analyzing` indicates that the analysis is in progress, and `failed` indicates that the analysis failed.
      shared_ptr<string> status_ {};
      // The ID generated by the system for the newly created root cause analysis task.
      shared_ptr<string> taskId_ {};
      // The ID of the digital employee conversation associated with the task, which is the same as `threadId` in the request.
      shared_ptr<string> threadId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateRcaTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateRcaTaskResponseBody::Data) };
    inline CreateRcaTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateRcaTaskResponseBody::Data) };
    inline CreateRcaTaskResponseBody& setData(const CreateRcaTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateRcaTaskResponseBody& setData(CreateRcaTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateRcaTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The information about the newly created root cause analysis node, including the node ID, node status, and associated digital employee session information.
    shared_ptr<CreateRcaTaskResponseBody::Data> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
