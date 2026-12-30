// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUBLISHOBJECTLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUBLISHOBJECTLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class PublishObjectListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PublishObjectListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(PublishCommand, publishCommand_);
    };
    friend void from_json(const Darabonba::Json& j, PublishObjectListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(PublishCommand, publishCommand_);
    };
    PublishObjectListRequest() = default ;
    PublishObjectListRequest(const PublishObjectListRequest &) = default ;
    PublishObjectListRequest(PublishObjectListRequest &&) = default ;
    PublishObjectListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PublishObjectListRequest() = default ;
    PublishObjectListRequest& operator=(const PublishObjectListRequest &) = default ;
    PublishObjectListRequest& operator=(PublishObjectListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PublishCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PublishCommand& obj) { 
        DARABONBA_PTR_TO_JSON(ApplyReason, applyReason_);
        DARABONBA_PTR_TO_JSON(Comment, comment_);
        DARABONBA_PTR_TO_JSON(OpenPublishApprove, openPublishApprove_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        DARABONBA_PTR_TO_JSON(SubmitIdList, submitIdList_);
      };
      friend void from_json(const Darabonba::Json& j, PublishCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(ApplyReason, applyReason_);
        DARABONBA_PTR_FROM_JSON(Comment, comment_);
        DARABONBA_PTR_FROM_JSON(OpenPublishApprove, openPublishApprove_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        DARABONBA_PTR_FROM_JSON(SubmitIdList, submitIdList_);
      };
      PublishCommand() = default ;
      PublishCommand(const PublishCommand &) = default ;
      PublishCommand(PublishCommand &&) = default ;
      PublishCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PublishCommand() = default ;
      PublishCommand& operator=(const PublishCommand &) = default ;
      PublishCommand& operator=(PublishCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->applyReason_ == nullptr
        && this->comment_ == nullptr && this->openPublishApprove_ == nullptr && this->projectId_ == nullptr && this->submitIdList_ == nullptr; };
      // applyReason Field Functions 
      bool hasApplyReason() const { return this->applyReason_ != nullptr;};
      void deleteApplyReason() { this->applyReason_ = nullptr;};
      inline string getApplyReason() const { DARABONBA_PTR_GET_DEFAULT(applyReason_, "") };
      inline PublishCommand& setApplyReason(string applyReason) { DARABONBA_PTR_SET_VALUE(applyReason_, applyReason) };


      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline PublishCommand& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // openPublishApprove Field Functions 
      bool hasOpenPublishApprove() const { return this->openPublishApprove_ != nullptr;};
      void deleteOpenPublishApprove() { this->openPublishApprove_ = nullptr;};
      inline bool getOpenPublishApprove() const { DARABONBA_PTR_GET_DEFAULT(openPublishApprove_, false) };
      inline PublishCommand& setOpenPublishApprove(bool openPublishApprove) { DARABONBA_PTR_SET_VALUE(openPublishApprove_, openPublishApprove) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline PublishCommand& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      // submitIdList Field Functions 
      bool hasSubmitIdList() const { return this->submitIdList_ != nullptr;};
      void deleteSubmitIdList() { this->submitIdList_ = nullptr;};
      inline const vector<int64_t> & getSubmitIdList() const { DARABONBA_PTR_GET_CONST(submitIdList_, vector<int64_t>) };
      inline vector<int64_t> getSubmitIdList() { DARABONBA_PTR_GET(submitIdList_, vector<int64_t>) };
      inline PublishCommand& setSubmitIdList(const vector<int64_t> & submitIdList) { DARABONBA_PTR_SET_VALUE(submitIdList_, submitIdList) };
      inline PublishCommand& setSubmitIdList(vector<int64_t> && submitIdList) { DARABONBA_PTR_SET_RVALUE(submitIdList_, submitIdList) };


    protected:
      // The publish remark.
      shared_ptr<string> applyReason_ {};
      // The publish comment. The maximum string length is 1,024 characters.
      // 
      // This parameter is required.
      shared_ptr<string> comment_ {};
      // Specifies whether to enable publish approval. Default value: false.
      shared_ptr<bool> openPublishApprove_ {};
      // The project ID.
      // 
      // This parameter is required.
      shared_ptr<int64_t> projectId_ {};
      // The list of IDs for the pending submit records to be published. A maximum of 50 submit IDs are supported.
      // 
      // This parameter is required.
      shared_ptr<vector<int64_t>> submitIdList_ {};
    };

    virtual bool empty() const override { return this->opTenantId_ == nullptr
        && this->opUserId_ == nullptr && this->publishCommand_ == nullptr; };
    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline PublishObjectListRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline PublishObjectListRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // publishCommand Field Functions 
    bool hasPublishCommand() const { return this->publishCommand_ != nullptr;};
    void deletePublishCommand() { this->publishCommand_ = nullptr;};
    inline const PublishObjectListRequest::PublishCommand & getPublishCommand() const { DARABONBA_PTR_GET_CONST(publishCommand_, PublishObjectListRequest::PublishCommand) };
    inline PublishObjectListRequest::PublishCommand getPublishCommand() { DARABONBA_PTR_GET(publishCommand_, PublishObjectListRequest::PublishCommand) };
    inline PublishObjectListRequest& setPublishCommand(const PublishObjectListRequest::PublishCommand & publishCommand) { DARABONBA_PTR_SET_VALUE(publishCommand_, publishCommand) };
    inline PublishObjectListRequest& setPublishCommand(PublishObjectListRequest::PublishCommand && publishCommand) { DARABONBA_PTR_SET_RVALUE(publishCommand_, publishCommand) };


  protected:
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator user ID.
    shared_ptr<string> opUserId_ {};
    // The publish command.
    // 
    // This parameter is required.
    shared_ptr<PublishObjectListRequest::PublishCommand> publishCommand_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
