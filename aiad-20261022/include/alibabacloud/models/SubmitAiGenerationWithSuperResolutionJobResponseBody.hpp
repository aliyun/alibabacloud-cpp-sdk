// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAIGENERATIONWITHSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAIGENERATIONWITHSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class SubmitAiGenerationWithSuperResolutionJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAiGenerationWithSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAiGenerationWithSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SubmitAiGenerationWithSuperResolutionJobResponseBody() = default ;
    SubmitAiGenerationWithSuperResolutionJobResponseBody(const SubmitAiGenerationWithSuperResolutionJobResponseBody &) = default ;
    SubmitAiGenerationWithSuperResolutionJobResponseBody(SubmitAiGenerationWithSuperResolutionJobResponseBody &&) = default ;
    SubmitAiGenerationWithSuperResolutionJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAiGenerationWithSuperResolutionJobResponseBody() = default ;
    SubmitAiGenerationWithSuperResolutionJobResponseBody& operator=(const SubmitAiGenerationWithSuperResolutionJobResponseBody &) = default ;
    SubmitAiGenerationWithSuperResolutionJobResponseBody& operator=(SubmitAiGenerationWithSuperResolutionJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SubmitAiGenerationWithSuperResolutionJobResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The ID of the accepted job, which is used to query the progress and results.
    // 
    // This parameter is required.
    shared_ptr<string> jobId_ {};
    // The unique identifier of the request.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. To view the execution result of the job, check the job status.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
