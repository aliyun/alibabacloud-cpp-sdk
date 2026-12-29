// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPUBLISHGRAYSWITCHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPUBLISHGRAYSWITCHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdatePublishGraySwitchRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePublishGraySwitchRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GraySwitchStatus, graySwitchStatus_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePublishGraySwitchRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GraySwitchStatus, graySwitchStatus_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    UpdatePublishGraySwitchRequest() = default ;
    UpdatePublishGraySwitchRequest(const UpdatePublishGraySwitchRequest &) = default ;
    UpdatePublishGraySwitchRequest(UpdatePublishGraySwitchRequest &&) = default ;
    UpdatePublishGraySwitchRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePublishGraySwitchRequest() = default ;
    UpdatePublishGraySwitchRequest& operator=(const UpdatePublishGraySwitchRequest &) = default ;
    UpdatePublishGraySwitchRequest& operator=(UpdatePublishGraySwitchRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->graySwitchStatus_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // graySwitchStatus Field Functions 
    bool hasGraySwitchStatus() const { return this->graySwitchStatus_ != nullptr;};
    void deleteGraySwitchStatus() { this->graySwitchStatus_ = nullptr;};
    inline int32_t getGraySwitchStatus() const { DARABONBA_PTR_GET_DEFAULT(graySwitchStatus_, 0) };
    inline UpdatePublishGraySwitchRequest& setGraySwitchStatus(int32_t graySwitchStatus) { DARABONBA_PTR_SET_VALUE(graySwitchStatus_, graySwitchStatus) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UpdatePublishGraySwitchRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // Specifies whether to enable the feature. Valid values:
    // - **1**: Enabled.
    // - **0**: Disabled.
    // 
    // This parameter is required.
    shared_ptr<int32_t> graySwitchStatus_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
