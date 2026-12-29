// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYIMAGEFIXCYCLECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYIMAGEFIXCYCLECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyImageFixCycleConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyImageFixCycleConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImageFixCycle, imageFixCycle_);
      DARABONBA_PTR_TO_JSON(ImageFixSwitch, imageFixSwitch_);
      DARABONBA_PTR_TO_JSON(ImageFixTarget, imageFixTarget_);
      DARABONBA_PTR_TO_JSON(ImageTimeRange, imageTimeRange_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyImageFixCycleConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImageFixCycle, imageFixCycle_);
      DARABONBA_PTR_FROM_JSON(ImageFixSwitch, imageFixSwitch_);
      DARABONBA_PTR_FROM_JSON(ImageFixTarget, imageFixTarget_);
      DARABONBA_PTR_FROM_JSON(ImageTimeRange, imageTimeRange_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ModifyImageFixCycleConfigRequest() = default ;
    ModifyImageFixCycleConfigRequest(const ModifyImageFixCycleConfigRequest &) = default ;
    ModifyImageFixCycleConfigRequest(ModifyImageFixCycleConfigRequest &&) = default ;
    ModifyImageFixCycleConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyImageFixCycleConfigRequest() = default ;
    ModifyImageFixCycleConfigRequest& operator=(const ModifyImageFixCycleConfigRequest &) = default ;
    ModifyImageFixCycleConfigRequest& operator=(ModifyImageFixCycleConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->imageFixCycle_ == nullptr
        && this->imageFixSwitch_ == nullptr && this->imageFixTarget_ == nullptr && this->imageTimeRange_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // imageFixCycle Field Functions 
    bool hasImageFixCycle() const { return this->imageFixCycle_ != nullptr;};
    void deleteImageFixCycle() { this->imageFixCycle_ = nullptr;};
    inline int32_t getImageFixCycle() const { DARABONBA_PTR_GET_DEFAULT(imageFixCycle_, 0) };
    inline ModifyImageFixCycleConfigRequest& setImageFixCycle(int32_t imageFixCycle) { DARABONBA_PTR_SET_VALUE(imageFixCycle_, imageFixCycle) };


    // imageFixSwitch Field Functions 
    bool hasImageFixSwitch() const { return this->imageFixSwitch_ != nullptr;};
    void deleteImageFixSwitch() { this->imageFixSwitch_ = nullptr;};
    inline string getImageFixSwitch() const { DARABONBA_PTR_GET_DEFAULT(imageFixSwitch_, "") };
    inline ModifyImageFixCycleConfigRequest& setImageFixSwitch(string imageFixSwitch) { DARABONBA_PTR_SET_VALUE(imageFixSwitch_, imageFixSwitch) };


    // imageFixTarget Field Functions 
    bool hasImageFixTarget() const { return this->imageFixTarget_ != nullptr;};
    void deleteImageFixTarget() { this->imageFixTarget_ = nullptr;};
    inline string getImageFixTarget() const { DARABONBA_PTR_GET_DEFAULT(imageFixTarget_, "") };
    inline ModifyImageFixCycleConfigRequest& setImageFixTarget(string imageFixTarget) { DARABONBA_PTR_SET_VALUE(imageFixTarget_, imageFixTarget) };


    // imageTimeRange Field Functions 
    bool hasImageTimeRange() const { return this->imageTimeRange_ != nullptr;};
    void deleteImageTimeRange() { this->imageTimeRange_ = nullptr;};
    inline int32_t getImageTimeRange() const { DARABONBA_PTR_GET_DEFAULT(imageTimeRange_, 0) };
    inline ModifyImageFixCycleConfigRequest& setImageTimeRange(int32_t imageTimeRange) { DARABONBA_PTR_SET_VALUE(imageTimeRange_, imageTimeRange) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyImageFixCycleConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The scheduled fix cycle. Unit: days.
    shared_ptr<int32_t> imageFixCycle_ {};
    // The scheduled image fix switch.
    // 
    // - **on**: Enabled.
    // - **off**: Disabled.
    shared_ptr<string> imageFixSwitch_ {};
    // The scope of scheduled image fixes. This parameter is in JSON format and includes the following fields:
    // 
    // - **type**: The target type. Fixed value: repo.
    // - **target**: The target content. Format: namespace/image repository.
    // 
    // This parameter is required when ImageFixSwitch is set to on. If this parameter is not provided, the service returns HTTP 400, error code -101, and the error message "illegal parameter, param is fixTarget".
    shared_ptr<string> imageFixTarget_ {};
    // The time range during which the image was modified. Unit: days.
    shared_ptr<int32_t> imageTimeRange_ {};
    // The ID of the resource folder member account (Alibaba Cloud account).
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
