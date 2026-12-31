// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COMPAREPIPELINEVERSIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COMPAREPIPELINEVERSIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ComparePipelineVersionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ComparePipelineVersionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CompareCommand, compareCommand_);
      DARABONBA_PTR_TO_JSON(Context, context_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, ComparePipelineVersionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CompareCommand, compareCommand_);
      DARABONBA_PTR_FROM_JSON(Context, context_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    ComparePipelineVersionsRequest() = default ;
    ComparePipelineVersionsRequest(const ComparePipelineVersionsRequest &) = default ;
    ComparePipelineVersionsRequest(ComparePipelineVersionsRequest &&) = default ;
    ComparePipelineVersionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ComparePipelineVersionsRequest() = default ;
    ComparePipelineVersionsRequest& operator=(const ComparePipelineVersionsRequest &) = default ;
    ComparePipelineVersionsRequest& operator=(ComparePipelineVersionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Context : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Context& obj) { 
        DARABONBA_PTR_TO_JSON(Env, env_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      };
      friend void from_json(const Darabonba::Json& j, Context& obj) { 
        DARABONBA_PTR_FROM_JSON(Env, env_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      };
      Context() = default ;
      Context(const Context &) = default ;
      Context(Context &&) = default ;
      Context(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Context() = default ;
      Context& operator=(const Context &) = default ;
      Context& operator=(Context &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->env_ == nullptr
        && this->projectId_ == nullptr; };
      // env Field Functions 
      bool hasEnv() const { return this->env_ != nullptr;};
      void deleteEnv() { this->env_ = nullptr;};
      inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
      inline Context& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline Context& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    protected:
      // The current operation environment. DEV indicates the development environment, and PROD indicates the production environment.
      // 
      // This parameter is required.
      shared_ptr<string> env_ {};
      // The ID of the project to which the task to be operated belongs. Workflows support only BASIC projects.
      // 
      // This parameter is required.
      shared_ptr<int64_t> projectId_ {};
    };

    class CompareCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CompareCommand& obj) { 
        DARABONBA_PTR_TO_JSON(LeftVersion, leftVersion_);
        DARABONBA_PTR_TO_JSON(PipelineId, pipelineId_);
        DARABONBA_PTR_TO_JSON(RightVersion, rightVersion_);
      };
      friend void from_json(const Darabonba::Json& j, CompareCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(LeftVersion, leftVersion_);
        DARABONBA_PTR_FROM_JSON(PipelineId, pipelineId_);
        DARABONBA_PTR_FROM_JSON(RightVersion, rightVersion_);
      };
      CompareCommand() = default ;
      CompareCommand(const CompareCommand &) = default ;
      CompareCommand(CompareCommand &&) = default ;
      CompareCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CompareCommand() = default ;
      CompareCommand& operator=(const CompareCommand &) = default ;
      CompareCommand& operator=(CompareCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->leftVersion_ == nullptr
        && this->pipelineId_ == nullptr && this->rightVersion_ == nullptr; };
      // leftVersion Field Functions 
      bool hasLeftVersion() const { return this->leftVersion_ != nullptr;};
      void deleteLeftVersion() { this->leftVersion_ = nullptr;};
      inline int32_t getLeftVersion() const { DARABONBA_PTR_GET_DEFAULT(leftVersion_, 0) };
      inline CompareCommand& setLeftVersion(int32_t leftVersion) { DARABONBA_PTR_SET_VALUE(leftVersion_, leftVersion) };


      // pipelineId Field Functions 
      bool hasPipelineId() const { return this->pipelineId_ != nullptr;};
      void deletePipelineId() { this->pipelineId_ = nullptr;};
      inline int64_t getPipelineId() const { DARABONBA_PTR_GET_DEFAULT(pipelineId_, 0L) };
      inline CompareCommand& setPipelineId(int64_t pipelineId) { DARABONBA_PTR_SET_VALUE(pipelineId_, pipelineId) };


      // rightVersion Field Functions 
      bool hasRightVersion() const { return this->rightVersion_ != nullptr;};
      void deleteRightVersion() { this->rightVersion_ = nullptr;};
      inline int32_t getRightVersion() const { DARABONBA_PTR_GET_DEFAULT(rightVersion_, 0) };
      inline CompareCommand& setRightVersion(int32_t rightVersion) { DARABONBA_PTR_SET_VALUE(rightVersion_, rightVersion) };


    protected:
      // The left commit version number, which is obtained from the Version parameter of ListPipelineVersions. If this parameter is omitted, the current draft is used.
      shared_ptr<int32_t> leftVersion_ {};
      // The pipeline ID of the task.
      // 
      // This parameter is required.
      shared_ptr<int64_t> pipelineId_ {};
      // The right commit version number. If this parameter is omitted, the latest submitted version is used for BASIC projects, and the latest published version is used for dual-environment projects. Specify this parameter when no online version is available.
      shared_ptr<int32_t> rightVersion_ {};
    };

    virtual bool empty() const override { return this->compareCommand_ == nullptr
        && this->context_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // compareCommand Field Functions 
    bool hasCompareCommand() const { return this->compareCommand_ != nullptr;};
    void deleteCompareCommand() { this->compareCommand_ = nullptr;};
    inline const ComparePipelineVersionsRequest::CompareCommand & getCompareCommand() const { DARABONBA_PTR_GET_CONST(compareCommand_, ComparePipelineVersionsRequest::CompareCommand) };
    inline ComparePipelineVersionsRequest::CompareCommand getCompareCommand() { DARABONBA_PTR_GET(compareCommand_, ComparePipelineVersionsRequest::CompareCommand) };
    inline ComparePipelineVersionsRequest& setCompareCommand(const ComparePipelineVersionsRequest::CompareCommand & compareCommand) { DARABONBA_PTR_SET_VALUE(compareCommand_, compareCommand) };
    inline ComparePipelineVersionsRequest& setCompareCommand(ComparePipelineVersionsRequest::CompareCommand && compareCommand) { DARABONBA_PTR_SET_RVALUE(compareCommand_, compareCommand) };


    // context Field Functions 
    bool hasContext() const { return this->context_ != nullptr;};
    void deleteContext() { this->context_ = nullptr;};
    inline const ComparePipelineVersionsRequest::Context & getContext() const { DARABONBA_PTR_GET_CONST(context_, ComparePipelineVersionsRequest::Context) };
    inline ComparePipelineVersionsRequest::Context getContext() { DARABONBA_PTR_GET(context_, ComparePipelineVersionsRequest::Context) };
    inline ComparePipelineVersionsRequest& setContext(const ComparePipelineVersionsRequest::Context & context) { DARABONBA_PTR_SET_VALUE(context_, context) };
    inline ComparePipelineVersionsRequest& setContext(ComparePipelineVersionsRequest::Context && context) { DARABONBA_PTR_SET_RVALUE(context_, context) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ComparePipelineVersionsRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ComparePipelineVersionsRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // Specifies the pipeline and version numbers to be compared. If only PipelineId is provided, the current draft and the online version are compared.
    // 
    // This parameter is required.
    shared_ptr<ComparePipelineVersionsRequest::CompareCommand> compareCommand_ {};
    // The request context information.
    // 
    // This parameter is required.
    shared_ptr<ComparePipelineVersionsRequest::Context> context_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator user ID.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
