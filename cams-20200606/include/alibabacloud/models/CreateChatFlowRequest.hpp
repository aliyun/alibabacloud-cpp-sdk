// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECHATFLOWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECHATFLOWREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
namespace Models
{
  class CreateChatFlowRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateChatFlowRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizCode, bizCode_);
      DARABONBA_ANY_TO_JSON(BizExtend, bizExtend_);
      DARABONBA_PTR_TO_JSON(CreateFromFlowCode, createFromFlowCode_);
      DARABONBA_PTR_TO_JSON(CreateFromFlowVersion, createFromFlowVersion_);
      DARABONBA_PTR_TO_JSON(FlowTriggerType, flowTriggerType_);
      DARABONBA_PTR_TO_JSON(LifeCycleExtendData, lifeCycleExtendData_);
      DARABONBA_ANY_TO_JSON(LifeCycleExtendDataV2, lifeCycleExtendDataV2_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(Title, title_);
    };
    friend void from_json(const Darabonba::Json& j, CreateChatFlowRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizCode, bizCode_);
      DARABONBA_ANY_FROM_JSON(BizExtend, bizExtend_);
      DARABONBA_PTR_FROM_JSON(CreateFromFlowCode, createFromFlowCode_);
      DARABONBA_PTR_FROM_JSON(CreateFromFlowVersion, createFromFlowVersion_);
      DARABONBA_PTR_FROM_JSON(FlowTriggerType, flowTriggerType_);
      DARABONBA_PTR_FROM_JSON(LifeCycleExtendData, lifeCycleExtendData_);
      DARABONBA_ANY_FROM_JSON(LifeCycleExtendDataV2, lifeCycleExtendDataV2_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
    };
    CreateChatFlowRequest() = default ;
    CreateChatFlowRequest(const CreateChatFlowRequest &) = default ;
    CreateChatFlowRequest(CreateChatFlowRequest &&) = default ;
    CreateChatFlowRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateChatFlowRequest() = default ;
    CreateChatFlowRequest& operator=(const CreateChatFlowRequest &) = default ;
    CreateChatFlowRequest& operator=(CreateChatFlowRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizCode_ == nullptr
        && this->bizExtend_ == nullptr && this->createFromFlowCode_ == nullptr && this->createFromFlowVersion_ == nullptr && this->flowTriggerType_ == nullptr && this->lifeCycleExtendData_ == nullptr
        && this->lifeCycleExtendDataV2_ == nullptr && this->mode_ == nullptr && this->ownerId_ == nullptr && this->remark_ == nullptr && this->resourceOwnerAccount_ == nullptr
        && this->resourceOwnerId_ == nullptr && this->title_ == nullptr; };
    // bizCode Field Functions 
    bool hasBizCode() const { return this->bizCode_ != nullptr;};
    void deleteBizCode() { this->bizCode_ = nullptr;};
    inline string getBizCode() const { DARABONBA_PTR_GET_DEFAULT(bizCode_, "") };
    inline CreateChatFlowRequest& setBizCode(string bizCode) { DARABONBA_PTR_SET_VALUE(bizCode_, bizCode) };


    // bizExtend Field Functions 
    bool hasBizExtend() const { return this->bizExtend_ != nullptr;};
    void deleteBizExtend() { this->bizExtend_ = nullptr;};
    inline     const Darabonba::Json & getBizExtend() const { DARABONBA_GET(bizExtend_) };
    Darabonba::Json & getBizExtend() { DARABONBA_GET(bizExtend_) };
    inline CreateChatFlowRequest& setBizExtend(const Darabonba::Json & bizExtend) { DARABONBA_SET_VALUE(bizExtend_, bizExtend) };
    inline CreateChatFlowRequest& setBizExtend(Darabonba::Json && bizExtend) { DARABONBA_SET_RVALUE(bizExtend_, bizExtend) };


    // createFromFlowCode Field Functions 
    bool hasCreateFromFlowCode() const { return this->createFromFlowCode_ != nullptr;};
    void deleteCreateFromFlowCode() { this->createFromFlowCode_ = nullptr;};
    inline string getCreateFromFlowCode() const { DARABONBA_PTR_GET_DEFAULT(createFromFlowCode_, "") };
    inline CreateChatFlowRequest& setCreateFromFlowCode(string createFromFlowCode) { DARABONBA_PTR_SET_VALUE(createFromFlowCode_, createFromFlowCode) };


    // createFromFlowVersion Field Functions 
    bool hasCreateFromFlowVersion() const { return this->createFromFlowVersion_ != nullptr;};
    void deleteCreateFromFlowVersion() { this->createFromFlowVersion_ = nullptr;};
    inline string getCreateFromFlowVersion() const { DARABONBA_PTR_GET_DEFAULT(createFromFlowVersion_, "") };
    inline CreateChatFlowRequest& setCreateFromFlowVersion(string createFromFlowVersion) { DARABONBA_PTR_SET_VALUE(createFromFlowVersion_, createFromFlowVersion) };


    // flowTriggerType Field Functions 
    bool hasFlowTriggerType() const { return this->flowTriggerType_ != nullptr;};
    void deleteFlowTriggerType() { this->flowTriggerType_ = nullptr;};
    inline string getFlowTriggerType() const { DARABONBA_PTR_GET_DEFAULT(flowTriggerType_, "") };
    inline CreateChatFlowRequest& setFlowTriggerType(string flowTriggerType) { DARABONBA_PTR_SET_VALUE(flowTriggerType_, flowTriggerType) };


    // lifeCycleExtendData Field Functions 
    bool hasLifeCycleExtendData() const { return this->lifeCycleExtendData_ != nullptr;};
    void deleteLifeCycleExtendData() { this->lifeCycleExtendData_ = nullptr;};
    inline const map<string, string> & getLifeCycleExtendData() const { DARABONBA_PTR_GET_CONST(lifeCycleExtendData_, map<string, string>) };
    inline map<string, string> getLifeCycleExtendData() { DARABONBA_PTR_GET(lifeCycleExtendData_, map<string, string>) };
    inline CreateChatFlowRequest& setLifeCycleExtendData(const map<string, string> & lifeCycleExtendData) { DARABONBA_PTR_SET_VALUE(lifeCycleExtendData_, lifeCycleExtendData) };
    inline CreateChatFlowRequest& setLifeCycleExtendData(map<string, string> && lifeCycleExtendData) { DARABONBA_PTR_SET_RVALUE(lifeCycleExtendData_, lifeCycleExtendData) };


    // lifeCycleExtendDataV2 Field Functions 
    bool hasLifeCycleExtendDataV2() const { return this->lifeCycleExtendDataV2_ != nullptr;};
    void deleteLifeCycleExtendDataV2() { this->lifeCycleExtendDataV2_ = nullptr;};
    inline     const Darabonba::Json & getLifeCycleExtendDataV2() const { DARABONBA_GET(lifeCycleExtendDataV2_) };
    Darabonba::Json & getLifeCycleExtendDataV2() { DARABONBA_GET(lifeCycleExtendDataV2_) };
    inline CreateChatFlowRequest& setLifeCycleExtendDataV2(const Darabonba::Json & lifeCycleExtendDataV2) { DARABONBA_SET_VALUE(lifeCycleExtendDataV2_, lifeCycleExtendDataV2) };
    inline CreateChatFlowRequest& setLifeCycleExtendDataV2(Darabonba::Json && lifeCycleExtendDataV2) { DARABONBA_SET_RVALUE(lifeCycleExtendDataV2_, lifeCycleExtendDataV2) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline CreateChatFlowRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline CreateChatFlowRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline CreateChatFlowRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline CreateChatFlowRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline CreateChatFlowRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline CreateChatFlowRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The business tenant code. Default value: ALICOM_OPAAS.
    shared_ptr<string> bizCode_ {};
    // The business extension information. Default value: an empty collection.
    Darabonba::Json bizExtend_ {};
    // The source flow code.
    shared_ptr<string> createFromFlowCode_ {};
    // The source flow version.
    shared_ptr<string> createFromFlowVersion_ {};
    // The flow trigger type. Valid values:
    //  - TriggeredManually
    // - TriggeredByWhatsApp
    // - TriggeredByMessenger
    // - TriggeredByInstagram
    // - TriggeredByViber
    shared_ptr<string> flowTriggerType_ {};
    // The lifecycle extension input parameters.
    shared_ptr<map<string, string>> lifeCycleExtendData_ {};
    // The lifecycle extension input parameters.
    Darabonba::Json lifeCycleExtendDataV2_ {};
    // The creation mode.
    shared_ptr<string> mode_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The remark of the flow.
    shared_ptr<string> remark_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The title of the flow.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cams20200606
#endif
