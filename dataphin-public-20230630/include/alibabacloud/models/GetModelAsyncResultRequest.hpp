// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMODELASYNCRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMODELASYNCRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetModelAsyncResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetModelAsyncResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(SubmissionId, submissionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetModelAsyncResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(SubmissionId, submissionId_);
    };
    GetModelAsyncResultRequest() = default ;
    GetModelAsyncResultRequest(const GetModelAsyncResultRequest &) = default ;
    GetModelAsyncResultRequest(GetModelAsyncResultRequest &&) = default ;
    GetModelAsyncResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetModelAsyncResultRequest() = default ;
    GetModelAsyncResultRequest& operator=(const GetModelAsyncResultRequest &) = default ;
    GetModelAsyncResultRequest& operator=(GetModelAsyncResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->opTenantId_ == nullptr
        && this->opUserId_ == nullptr && this->projectId_ == nullptr && this->submissionId_ == nullptr; };
    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline GetModelAsyncResultRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline GetModelAsyncResultRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetModelAsyncResultRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // submissionId Field Functions 
    bool hasSubmissionId() const { return this->submissionId_ != nullptr;};
    void deleteSubmissionId() { this->submissionId_ = nullptr;};
    inline string getSubmissionId() const { DARABONBA_PTR_GET_DEFAULT(submissionId_, "") };
    inline GetModelAsyncResultRequest& setSubmissionId(string submissionId) { DARABONBA_PTR_SET_VALUE(submissionId_, submissionId) };


  protected:
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operating user.
    shared_ptr<string> opUserId_ {};
    // Required. Use the ProjectId from when the submission, offline operation, or deletion was initiated. Retain this value even if the object has been deleted.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // Required. Pass the string returned by the submission, offline operation, or deletion exactly as is, such as S_12345 or T_12345. Retain the prefix and underscore. Do not extract only the numeric part, and do not pass ModelId, RequestId, or the approval ticket ID.
    // 
    // This parameter is required.
    shared_ptr<string> submissionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
