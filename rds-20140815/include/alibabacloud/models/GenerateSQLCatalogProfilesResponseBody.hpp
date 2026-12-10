// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATESQLCATALOGPROFILESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GENERATESQLCATALOGPROFILESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class GenerateSQLCatalogProfilesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateSQLCatalogProfilesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Tasks, tasks_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateSQLCatalogProfilesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Tasks, tasks_);
    };
    GenerateSQLCatalogProfilesResponseBody() = default ;
    GenerateSQLCatalogProfilesResponseBody(const GenerateSQLCatalogProfilesResponseBody &) = default ;
    GenerateSQLCatalogProfilesResponseBody(GenerateSQLCatalogProfilesResponseBody &&) = default ;
    GenerateSQLCatalogProfilesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateSQLCatalogProfilesResponseBody() = default ;
    GenerateSQLCatalogProfilesResponseBody& operator=(const GenerateSQLCatalogProfilesResponseBody &) = default ;
    GenerateSQLCatalogProfilesResponseBody& operator=(GenerateSQLCatalogProfilesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tasks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tasks& obj) { 
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      };
      friend void from_json(const Darabonba::Json& j, Tasks& obj) { 
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      };
      Tasks() = default ;
      Tasks(const Tasks &) = default ;
      Tasks(Tasks &&) = default ;
      Tasks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tasks() = default ;
      Tasks& operator=(const Tasks &) = default ;
      Tasks& operator=(Tasks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->status_ == nullptr
        && this->taskId_ == nullptr && this->templateId_ == nullptr; };
      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Tasks& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Tasks& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
      inline Tasks& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    protected:
      // The status of the current object. For a profile task, READY indicates that the task is complete, and PENDING or PROCESSING indicates that the task is accepted or in progress. To check the data progress status, you must also refer to CompleteThrough.
      shared_ptr<string> status_ {};
      // The asynchronous task identifier. For switch tasks, use DescribeTaskInfo to query the task. For profile tasks, retrieve the status by reading ProfileStatus and ProfileTaskId in the template details.
      shared_ptr<string> taskId_ {};
      // The SQL template identifier. The format is t2_ followed by 64 lowercase hexadecimal characters. It is obtained from the template list of the current instance.
      shared_ptr<string> templateId_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->tasks_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GenerateSQLCatalogProfilesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // tasks Field Functions 
    bool hasTasks() const { return this->tasks_ != nullptr;};
    void deleteTasks() { this->tasks_ = nullptr;};
    inline const vector<GenerateSQLCatalogProfilesResponseBody::Tasks> & getTasks() const { DARABONBA_PTR_GET_CONST(tasks_, vector<GenerateSQLCatalogProfilesResponseBody::Tasks>) };
    inline vector<GenerateSQLCatalogProfilesResponseBody::Tasks> getTasks() { DARABONBA_PTR_GET(tasks_, vector<GenerateSQLCatalogProfilesResponseBody::Tasks>) };
    inline GenerateSQLCatalogProfilesResponseBody& setTasks(const vector<GenerateSQLCatalogProfilesResponseBody::Tasks> & tasks) { DARABONBA_PTR_SET_VALUE(tasks_, tasks) };
    inline GenerateSQLCatalogProfilesResponseBody& setTasks(vector<GenerateSQLCatalogProfilesResponseBody::Tasks> && tasks) { DARABONBA_PTR_SET_RVALUE(tasks_, tasks) };


  protected:
    // The request ID, which is used for troubleshooting. This is not an asynchronous task ID.
    shared_ptr<string> requestId_ {};
    // The asynchronous profile tasks for each template.
    shared_ptr<vector<GenerateSQLCatalogProfilesResponseBody::Tasks>> tasks_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
