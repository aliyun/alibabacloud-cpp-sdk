// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSQLCATALOGPROFILERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSQLCATALOGPROFILERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class ModifySQLCatalogProfileResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifySQLCatalogProfileResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ProfileVersion, profileVersion_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifySQLCatalogProfileResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ProfileVersion, profileVersion_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
    };
    ModifySQLCatalogProfileResponseBody() = default ;
    ModifySQLCatalogProfileResponseBody(const ModifySQLCatalogProfileResponseBody &) = default ;
    ModifySQLCatalogProfileResponseBody(ModifySQLCatalogProfileResponseBody &&) = default ;
    ModifySQLCatalogProfileResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifySQLCatalogProfileResponseBody() = default ;
    ModifySQLCatalogProfileResponseBody& operator=(const ModifySQLCatalogProfileResponseBody &) = default ;
    ModifySQLCatalogProfileResponseBody& operator=(ModifySQLCatalogProfileResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->profileVersion_ == nullptr
        && this->requestId_ == nullptr && this->status_ == nullptr && this->taskId_ == nullptr && this->templateId_ == nullptr; };
    // profileVersion Field Functions 
    bool hasProfileVersion() const { return this->profileVersion_ != nullptr;};
    void deleteProfileVersion() { this->profileVersion_ = nullptr;};
    inline int64_t getProfileVersion() const { DARABONBA_PTR_GET_DEFAULT(profileVersion_, 0L) };
    inline ModifySQLCatalogProfileResponseBody& setProfileVersion(int64_t profileVersion) { DARABONBA_PTR_SET_VALUE(profileVersion_, profileVersion) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ModifySQLCatalogProfileResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ModifySQLCatalogProfileResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline ModifySQLCatalogProfileResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline ModifySQLCatalogProfileResponseBody& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


  protected:
    // The current version of the profile and user edits. When you modify the profile, set ExpectedProfileVersion to the most recently read version.
    shared_ptr<int64_t> profileVersion_ {};
    // The request ID, used for troubleshooting. This is not an asynchronous task ID.
    shared_ptr<string> requestId_ {};
    // The status of the current object. For a profile task, READY indicates that the task is complete, whereas PENDING or PROCESSING indicates that the task is accepted or being executed. For the data watermark status, you must check it together with CompleteThrough.
    shared_ptr<string> status_ {};
    // The asynchronous task identifier. Use DescribeTaskInfo to query switch tasks. For profile tasks, read the result back by using ProfileStatus and ProfileTaskId in the template details.
    shared_ptr<string> taskId_ {};
    // The SQL template identifier, in the format of t2_ followed by 64 lowercase hexadecimal characters. You can obtain this identifier from the template list of the current instance.
    shared_ptr<string> templateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
