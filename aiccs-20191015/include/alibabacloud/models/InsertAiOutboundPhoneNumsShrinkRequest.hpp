// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INSERTAIOUTBOUNDPHONENUMSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INSERTAIOUTBOUNDPHONENUMSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class InsertAiOutboundPhoneNumsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InsertAiOutboundPhoneNumsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BatchVersion, batchVersion_);
      DARABONBA_PTR_TO_JSON(Details, detailsShrink_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, InsertAiOutboundPhoneNumsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BatchVersion, batchVersion_);
      DARABONBA_PTR_FROM_JSON(Details, detailsShrink_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    InsertAiOutboundPhoneNumsShrinkRequest() = default ;
    InsertAiOutboundPhoneNumsShrinkRequest(const InsertAiOutboundPhoneNumsShrinkRequest &) = default ;
    InsertAiOutboundPhoneNumsShrinkRequest(InsertAiOutboundPhoneNumsShrinkRequest &&) = default ;
    InsertAiOutboundPhoneNumsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InsertAiOutboundPhoneNumsShrinkRequest() = default ;
    InsertAiOutboundPhoneNumsShrinkRequest& operator=(const InsertAiOutboundPhoneNumsShrinkRequest &) = default ;
    InsertAiOutboundPhoneNumsShrinkRequest& operator=(InsertAiOutboundPhoneNumsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->batchVersion_ == nullptr
        && this->detailsShrink_ == nullptr && this->instanceId_ == nullptr && this->taskId_ == nullptr; };
    // batchVersion Field Functions 
    bool hasBatchVersion() const { return this->batchVersion_ != nullptr;};
    void deleteBatchVersion() { this->batchVersion_ = nullptr;};
    inline int32_t getBatchVersion() const { DARABONBA_PTR_GET_DEFAULT(batchVersion_, 0) };
    inline InsertAiOutboundPhoneNumsShrinkRequest& setBatchVersion(int32_t batchVersion) { DARABONBA_PTR_SET_VALUE(batchVersion_, batchVersion) };


    // detailsShrink Field Functions 
    bool hasDetailsShrink() const { return this->detailsShrink_ != nullptr;};
    void deleteDetailsShrink() { this->detailsShrink_ = nullptr;};
    inline string getDetailsShrink() const { DARABONBA_PTR_GET_DEFAULT(detailsShrink_, "") };
    inline InsertAiOutboundPhoneNumsShrinkRequest& setDetailsShrink(string detailsShrink) { DARABONBA_PTR_SET_VALUE(detailsShrink_, detailsShrink) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline InsertAiOutboundPhoneNumsShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline int64_t getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, 0L) };
    inline InsertAiOutboundPhoneNumsShrinkRequest& setTaskId(int64_t taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The task batch number.
    // 
    // > If you do not specify this parameter, the numbers are imported to the default batch.
    shared_ptr<int32_t> batchVersion_ {};
    // The number details.
    // > A maximum of 30 entries are supported.
    // 
    // This parameter is required.
    shared_ptr<string> detailsShrink_ {};
    // The AICCS instance ID.
    // You can obtain the instance ID in the <b>Instances</b> section of the left-side navigation pane in the [Artificial Intelligence Cloud Call Service console](https://aiccs.console.aliyun.com/overview).
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The task ID.
    // 
    // You can call the [CreateAiOutboundTask](https://help.aliyun.com/document_detail/312260.html) operation and view the **Data** response parameter, or call the [GetAiOutboundTaskList](https://help.aliyun.com/document_detail/2718026.html) operation and view the **TaskId** response parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif
