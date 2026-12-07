// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RETRYLIFECYCLERETRIEVEJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RETRYLIFECYCLERETRIEVEJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace NAS20170626
{
namespace Models
{
  class RetryLifecycleRetrieveJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RetryLifecycleRetrieveJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileSystemId, fileSystemId_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
    };
    friend void from_json(const Darabonba::Json& j, RetryLifecycleRetrieveJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileSystemId, fileSystemId_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
    };
    RetryLifecycleRetrieveJobRequest() = default ;
    RetryLifecycleRetrieveJobRequest(const RetryLifecycleRetrieveJobRequest &) = default ;
    RetryLifecycleRetrieveJobRequest(RetryLifecycleRetrieveJobRequest &&) = default ;
    RetryLifecycleRetrieveJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RetryLifecycleRetrieveJobRequest() = default ;
    RetryLifecycleRetrieveJobRequest& operator=(const RetryLifecycleRetrieveJobRequest &) = default ;
    RetryLifecycleRetrieveJobRequest& operator=(RetryLifecycleRetrieveJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileSystemId_ == nullptr
        && this->jobId_ == nullptr; };
    // fileSystemId Field Functions 
    bool hasFileSystemId() const { return this->fileSystemId_ != nullptr;};
    void deleteFileSystemId() { this->fileSystemId_ = nullptr;};
    inline string getFileSystemId() const { DARABONBA_PTR_GET_DEFAULT(fileSystemId_, "") };
    inline RetryLifecycleRetrieveJobRequest& setFileSystemId(string fileSystemId) { DARABONBA_PTR_SET_VALUE(fileSystemId_, fileSystemId) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline RetryLifecycleRetrieveJobRequest& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


  protected:
    // The ID of the file system.
    shared_ptr<string> fileSystemId_ {};
    // The ID of the data retrieval task.
    // 
    // **Scenarios**
    // 
    // You can call this operation to retry a data retrieval task when the task enters the `failed` state. Common causes for a task to enter the `failed` state include:
    // - Backend errors occur during data retrieval from the Infrequent Access (IA) or Archive storage class.
    // - The data retrieval request times out.
    // - Temporary faults in the storage layer or network exceptions.
    // 
    // **Before you begin**
    // 
    // Before calling this operation, call [ListLifecycleRetrieveJobs](https://www.alibabacloud.com/help/en/nas/developer-reference/api-nas-2017-06-26-listlifecycleretrievejobs) to query the task list, confirm that the target task is in the `failed` state, and obtain the JobId of the task to retry.
    // 
    // This parameter is required.
    shared_ptr<string> jobId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace NAS20170626
#endif
