// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SWITCHBATCHTASKTYPEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SWITCHBATCHTASKTYPEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class SwitchBatchTaskTypeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SwitchBatchTaskTypeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(SwitchCommand, switchCommand_);
    };
    friend void from_json(const Darabonba::Json& j, SwitchBatchTaskTypeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(SwitchCommand, switchCommand_);
    };
    SwitchBatchTaskTypeRequest() = default ;
    SwitchBatchTaskTypeRequest(const SwitchBatchTaskTypeRequest &) = default ;
    SwitchBatchTaskTypeRequest(SwitchBatchTaskTypeRequest &&) = default ;
    SwitchBatchTaskTypeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SwitchBatchTaskTypeRequest() = default ;
    SwitchBatchTaskTypeRequest& operator=(const SwitchBatchTaskTypeRequest &) = default ;
    SwitchBatchTaskTypeRequest& operator=(SwitchBatchTaskTypeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SwitchCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SwitchCommand& obj) { 
        DARABONBA_PTR_TO_JSON(FileId, fileId_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        DARABONBA_PTR_TO_JSON(TargetScheduleType, targetScheduleType_);
      };
      friend void from_json(const Darabonba::Json& j, SwitchCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(FileId, fileId_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        DARABONBA_PTR_FROM_JSON(TargetScheduleType, targetScheduleType_);
      };
      SwitchCommand() = default ;
      SwitchCommand(const SwitchCommand &) = default ;
      SwitchCommand(SwitchCommand &&) = default ;
      SwitchCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SwitchCommand() = default ;
      SwitchCommand& operator=(const SwitchCommand &) = default ;
      SwitchCommand& operator=(SwitchCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->fileId_ == nullptr
        && this->projectId_ == nullptr && this->targetScheduleType_ == nullptr; };
      // fileId Field Functions 
      bool hasFileId() const { return this->fileId_ != nullptr;};
      void deleteFileId() { this->fileId_ = nullptr;};
      inline int64_t getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, 0L) };
      inline SwitchCommand& setFileId(int64_t fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline SwitchCommand& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      // targetScheduleType Field Functions 
      bool hasTargetScheduleType() const { return this->targetScheduleType_ != nullptr;};
      void deleteTargetScheduleType() { this->targetScheduleType_ = nullptr;};
      inline int32_t getTargetScheduleType() const { DARABONBA_PTR_GET_DEFAULT(targetScheduleType_, 0) };
      inline SwitchCommand& setTargetScheduleType(int32_t targetScheduleType) { DARABONBA_PTR_SET_VALUE(targetScheduleType_, targetScheduleType) };


    protected:
      // The ID of the file in the folder tree to which the node belongs.
      // 
      // This parameter is required.
      shared_ptr<int64_t> fileId_ {};
      // The project ID.
      // 
      // This parameter is required.
      shared_ptr<int64_t> projectId_ {};
      // The target task type. Valid values:
      // - 1: Scheduled task.
      // - 3: Manual task.
      // 
      // This parameter is required.
      shared_ptr<int32_t> targetScheduleType_ {};
    };

    virtual bool empty() const override { return this->opTenantId_ == nullptr
        && this->opUserId_ == nullptr && this->switchCommand_ == nullptr; };
    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline SwitchBatchTaskTypeRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline SwitchBatchTaskTypeRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // switchCommand Field Functions 
    bool hasSwitchCommand() const { return this->switchCommand_ != nullptr;};
    void deleteSwitchCommand() { this->switchCommand_ = nullptr;};
    inline const SwitchBatchTaskTypeRequest::SwitchCommand & getSwitchCommand() const { DARABONBA_PTR_GET_CONST(switchCommand_, SwitchBatchTaskTypeRequest::SwitchCommand) };
    inline SwitchBatchTaskTypeRequest::SwitchCommand getSwitchCommand() { DARABONBA_PTR_GET(switchCommand_, SwitchBatchTaskTypeRequest::SwitchCommand) };
    inline SwitchBatchTaskTypeRequest& setSwitchCommand(const SwitchBatchTaskTypeRequest::SwitchCommand & switchCommand) { DARABONBA_PTR_SET_VALUE(switchCommand_, switchCommand) };
    inline SwitchBatchTaskTypeRequest& setSwitchCommand(SwitchBatchTaskTypeRequest::SwitchCommand && switchCommand) { DARABONBA_PTR_SET_RVALUE(switchCommand_, switchCommand) };


  protected:
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // The command to switch the offline task type.
    shared_ptr<SwitchBatchTaskTypeRequest::SwitchCommand> switchCommand_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
