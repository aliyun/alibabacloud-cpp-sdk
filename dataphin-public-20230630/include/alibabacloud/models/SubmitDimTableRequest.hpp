// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITDIMTABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITDIMTABLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class SubmitDimTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitDimTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(SubmitComment, submitComment_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitDimTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(SubmitComment, submitComment_);
    };
    SubmitDimTableRequest() = default ;
    SubmitDimTableRequest(const SubmitDimTableRequest &) = default ;
    SubmitDimTableRequest(SubmitDimTableRequest &&) = default ;
    SubmitDimTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitDimTableRequest() = default ;
    SubmitDimTableRequest& operator=(const SubmitDimTableRequest &) = default ;
    SubmitDimTableRequest& operator=(SubmitDimTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->modelId_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr && this->submitComment_ == nullptr; };
    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
    inline SubmitDimTableRequest& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline SubmitDimTableRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline SubmitDimTableRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline SubmitDimTableRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // submitComment Field Functions 
    bool hasSubmitComment() const { return this->submitComment_ != nullptr;};
    void deleteSubmitComment() { this->submitComment_ = nullptr;};
    inline string getSubmitComment() const { DARABONBA_PTR_GET_DEFAULT(submitComment_, "") };
    inline SubmitDimTableRequest& setSubmitComment(string submitComment) { DARABONBA_PTR_SET_VALUE(submitComment_, submitComment) };


  protected:
    // Required. The ModelId of the dimension table. You can obtain this value from the DIM row returned by the CreateDimTable or ListLogicalTables operation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> modelId_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operating user ID.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In Basic mode, the operation is performed in the production environment. In Standard mode, the operation is performed in the development environment. You do not need to specify the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // Optional. The reason for submission or description of changes. The value can be up to 128 characters in length. If this parameter is omitted, an empty string is used.
    shared_ptr<string> submitComment_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
