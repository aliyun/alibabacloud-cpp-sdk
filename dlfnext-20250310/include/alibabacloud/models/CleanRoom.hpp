// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOM_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOM_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/CleanRoomCollaborator.hpp>
#include <alibabacloud/models/CleanRoomOutputDestination.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoom : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoom& obj) { 
      DARABONBA_PTR_TO_JSON(allowedRuntimes, allowedRuntimes_);
      DARABONBA_PTR_TO_JSON(callerAlias, callerAlias_);
      DARABONBA_PTR_TO_JSON(callerCanExecute, callerCanExecute_);
      DARABONBA_PTR_TO_JSON(callerCanManage, callerCanManage_);
      DARABONBA_PTR_TO_JSON(callerStatus, callerStatus_);
      DARABONBA_PTR_TO_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_TO_JSON(cleanRoomName, cleanRoomName_);
      DARABONBA_PTR_TO_JSON(collaborators, collaborators_);
      DARABONBA_PTR_TO_JSON(comment, comment_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(outputDestinations, outputDestinations_);
      DARABONBA_PTR_TO_JSON(owner, owner_);
      DARABONBA_PTR_TO_JSON(ownerTenantId, ownerTenantId_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoom& obj) { 
      DARABONBA_PTR_FROM_JSON(allowedRuntimes, allowedRuntimes_);
      DARABONBA_PTR_FROM_JSON(callerAlias, callerAlias_);
      DARABONBA_PTR_FROM_JSON(callerCanExecute, callerCanExecute_);
      DARABONBA_PTR_FROM_JSON(callerCanManage, callerCanManage_);
      DARABONBA_PTR_FROM_JSON(callerStatus, callerStatus_);
      DARABONBA_PTR_FROM_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_FROM_JSON(cleanRoomName, cleanRoomName_);
      DARABONBA_PTR_FROM_JSON(collaborators, collaborators_);
      DARABONBA_PTR_FROM_JSON(comment, comment_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(outputDestinations, outputDestinations_);
      DARABONBA_PTR_FROM_JSON(owner, owner_);
      DARABONBA_PTR_FROM_JSON(ownerTenantId, ownerTenantId_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
    };
    CleanRoom() = default ;
    CleanRoom(const CleanRoom &) = default ;
    CleanRoom(CleanRoom &&) = default ;
    CleanRoom(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoom() = default ;
    CleanRoom& operator=(const CleanRoom &) = default ;
    CleanRoom& operator=(CleanRoom &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allowedRuntimes_ == nullptr
        && this->callerAlias_ == nullptr && this->callerCanExecute_ == nullptr && this->callerCanManage_ == nullptr && this->callerStatus_ == nullptr && this->cleanRoomId_ == nullptr
        && this->cleanRoomName_ == nullptr && this->collaborators_ == nullptr && this->comment_ == nullptr && this->createdAt_ == nullptr && this->createdBy_ == nullptr
        && this->outputDestinations_ == nullptr && this->owner_ == nullptr && this->ownerTenantId_ == nullptr && this->status_ == nullptr && this->updatedAt_ == nullptr
        && this->updatedBy_ == nullptr; };
    // allowedRuntimes Field Functions 
    bool hasAllowedRuntimes() const { return this->allowedRuntimes_ != nullptr;};
    void deleteAllowedRuntimes() { this->allowedRuntimes_ = nullptr;};
    inline const vector<string> & getAllowedRuntimes() const { DARABONBA_PTR_GET_CONST(allowedRuntimes_, vector<string>) };
    inline vector<string> getAllowedRuntimes() { DARABONBA_PTR_GET(allowedRuntimes_, vector<string>) };
    inline CleanRoom& setAllowedRuntimes(const vector<string> & allowedRuntimes) { DARABONBA_PTR_SET_VALUE(allowedRuntimes_, allowedRuntimes) };
    inline CleanRoom& setAllowedRuntimes(vector<string> && allowedRuntimes) { DARABONBA_PTR_SET_RVALUE(allowedRuntimes_, allowedRuntimes) };


    // callerAlias Field Functions 
    bool hasCallerAlias() const { return this->callerAlias_ != nullptr;};
    void deleteCallerAlias() { this->callerAlias_ = nullptr;};
    inline string getCallerAlias() const { DARABONBA_PTR_GET_DEFAULT(callerAlias_, "") };
    inline CleanRoom& setCallerAlias(string callerAlias) { DARABONBA_PTR_SET_VALUE(callerAlias_, callerAlias) };


    // callerCanExecute Field Functions 
    bool hasCallerCanExecute() const { return this->callerCanExecute_ != nullptr;};
    void deleteCallerCanExecute() { this->callerCanExecute_ = nullptr;};
    inline bool getCallerCanExecute() const { DARABONBA_PTR_GET_DEFAULT(callerCanExecute_, false) };
    inline CleanRoom& setCallerCanExecute(bool callerCanExecute) { DARABONBA_PTR_SET_VALUE(callerCanExecute_, callerCanExecute) };


    // callerCanManage Field Functions 
    bool hasCallerCanManage() const { return this->callerCanManage_ != nullptr;};
    void deleteCallerCanManage() { this->callerCanManage_ = nullptr;};
    inline bool getCallerCanManage() const { DARABONBA_PTR_GET_DEFAULT(callerCanManage_, false) };
    inline CleanRoom& setCallerCanManage(bool callerCanManage) { DARABONBA_PTR_SET_VALUE(callerCanManage_, callerCanManage) };


    // callerStatus Field Functions 
    bool hasCallerStatus() const { return this->callerStatus_ != nullptr;};
    void deleteCallerStatus() { this->callerStatus_ = nullptr;};
    inline string getCallerStatus() const { DARABONBA_PTR_GET_DEFAULT(callerStatus_, "") };
    inline CleanRoom& setCallerStatus(string callerStatus) { DARABONBA_PTR_SET_VALUE(callerStatus_, callerStatus) };


    // cleanRoomId Field Functions 
    bool hasCleanRoomId() const { return this->cleanRoomId_ != nullptr;};
    void deleteCleanRoomId() { this->cleanRoomId_ = nullptr;};
    inline string getCleanRoomId() const { DARABONBA_PTR_GET_DEFAULT(cleanRoomId_, "") };
    inline CleanRoom& setCleanRoomId(string cleanRoomId) { DARABONBA_PTR_SET_VALUE(cleanRoomId_, cleanRoomId) };


    // cleanRoomName Field Functions 
    bool hasCleanRoomName() const { return this->cleanRoomName_ != nullptr;};
    void deleteCleanRoomName() { this->cleanRoomName_ = nullptr;};
    inline string getCleanRoomName() const { DARABONBA_PTR_GET_DEFAULT(cleanRoomName_, "") };
    inline CleanRoom& setCleanRoomName(string cleanRoomName) { DARABONBA_PTR_SET_VALUE(cleanRoomName_, cleanRoomName) };


    // collaborators Field Functions 
    bool hasCollaborators() const { return this->collaborators_ != nullptr;};
    void deleteCollaborators() { this->collaborators_ = nullptr;};
    inline const vector<CleanRoomCollaborator> & getCollaborators() const { DARABONBA_PTR_GET_CONST(collaborators_, vector<CleanRoomCollaborator>) };
    inline vector<CleanRoomCollaborator> getCollaborators() { DARABONBA_PTR_GET(collaborators_, vector<CleanRoomCollaborator>) };
    inline CleanRoom& setCollaborators(const vector<CleanRoomCollaborator> & collaborators) { DARABONBA_PTR_SET_VALUE(collaborators_, collaborators) };
    inline CleanRoom& setCollaborators(vector<CleanRoomCollaborator> && collaborators) { DARABONBA_PTR_SET_RVALUE(collaborators_, collaborators) };


    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CleanRoom& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CleanRoom& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline CleanRoom& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // outputDestinations Field Functions 
    bool hasOutputDestinations() const { return this->outputDestinations_ != nullptr;};
    void deleteOutputDestinations() { this->outputDestinations_ = nullptr;};
    inline const vector<CleanRoomOutputDestination> & getOutputDestinations() const { DARABONBA_PTR_GET_CONST(outputDestinations_, vector<CleanRoomOutputDestination>) };
    inline vector<CleanRoomOutputDestination> getOutputDestinations() { DARABONBA_PTR_GET(outputDestinations_, vector<CleanRoomOutputDestination>) };
    inline CleanRoom& setOutputDestinations(const vector<CleanRoomOutputDestination> & outputDestinations) { DARABONBA_PTR_SET_VALUE(outputDestinations_, outputDestinations) };
    inline CleanRoom& setOutputDestinations(vector<CleanRoomOutputDestination> && outputDestinations) { DARABONBA_PTR_SET_RVALUE(outputDestinations_, outputDestinations) };


    // owner Field Functions 
    bool hasOwner() const { return this->owner_ != nullptr;};
    void deleteOwner() { this->owner_ = nullptr;};
    inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
    inline CleanRoom& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


    // ownerTenantId Field Functions 
    bool hasOwnerTenantId() const { return this->ownerTenantId_ != nullptr;};
    void deleteOwnerTenantId() { this->ownerTenantId_ = nullptr;};
    inline int64_t getOwnerTenantId() const { DARABONBA_PTR_GET_DEFAULT(ownerTenantId_, 0L) };
    inline CleanRoom& setOwnerTenantId(int64_t ownerTenantId) { DARABONBA_PTR_SET_VALUE(ownerTenantId_, ownerTenantId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CleanRoom& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline CleanRoom& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline CleanRoom& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


  protected:
    // 该 Clean Room 允许使用的计算运行时类型列表，创建后不可修改，当前支持 MANAGED_SANDBOX。
    shared_ptr<vector<string>> allowedRuntimes_ {};
    // 当前调用方所属账号在该 Clean Room 中的参与方别名。
    shared_ptr<string> callerAlias_ {};
    // 当前调用方是否拥有该 Clean Room 的分析运行权限（EXECUTE_CLEAN_ROOM_TASK），仅 GetCleanRoom 和 UpdateCleanRoom 返回。
    shared_ptr<bool> callerCanExecute_ {};
    // 当前调用方是否拥有该 Clean Room 的管理权限（主账号或具备租户管理权限的调用方返回 true），仅 GetCleanRoom 和 UpdateCleanRoom 返回。
    shared_ptr<bool> callerCanManage_ {};
    // 当前调用方所属账号在该 Clean Room 中的成员状态，取值：INVITED（待接受邀请）、JOINED（已加入）。
    shared_ptr<string> callerStatus_ {};
    // Clean Room 唯一标识，由服务端生成，格式为 cr- 加 UUID。
    shared_ptr<string> cleanRoomId_ {};
    // Clean Room 名称，在创建者账号内唯一，创建后不可修改。
    shared_ptr<string> cleanRoomName_ {};
    // Clean Room 内全部参与方信息（含创建者与被邀请方），仅 GetCleanRoom 和 UpdateCleanRoom 返回。
    shared_ptr<vector<CleanRoomCollaborator>> collaborators_ {};
    // Clean Room 备注信息，最长 256 个字符。
    shared_ptr<string> comment_ {};
    // Clean Room 创建时间，Unix 毫秒时间戳。
    shared_ptr<int64_t> createdAt_ {};
    // 创建该 Clean Room 的调用方主体 ARN。
    shared_ptr<string> createdBy_ {};
    // 由空间创建者配置的分析结果输出目标列表，仅向已加入（JOINED）参与方在 GetCleanRoom 和 UpdateCleanRoom 中返回。
    shared_ptr<vector<CleanRoomOutputDestination>> outputDestinations_ {};
    // 创建该 Clean Room 的阿里云主体 ARN。
    shared_ptr<string> owner_ {};
    // 创建该 Clean Room 的阿里云主账号 ID。
    shared_ptr<int64_t> ownerTenantId_ {};
    // Clean Room 当前状态，取值：ACTIVE（正常运行）。
    shared_ptr<string> status_ {};
    // Clean Room 最近一次更新时间，Unix 毫秒时间戳。
    shared_ptr<int64_t> updatedAt_ {};
    // 最近一次更新该 Clean Room 的调用方主体 ARN。
    shared_ptr<string> updatedBy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
