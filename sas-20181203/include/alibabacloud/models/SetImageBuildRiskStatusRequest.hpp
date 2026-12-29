// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETIMAGEBUILDRISKSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETIMAGEBUILDRISKSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class SetImageBuildRiskStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetImageBuildRiskStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImageUuids, imageUuids_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(RiskKey, riskKey_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, SetImageBuildRiskStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImageUuids, imageUuids_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(RiskKey, riskKey_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    SetImageBuildRiskStatusRequest() = default ;
    SetImageBuildRiskStatusRequest(const SetImageBuildRiskStatusRequest &) = default ;
    SetImageBuildRiskStatusRequest(SetImageBuildRiskStatusRequest &&) = default ;
    SetImageBuildRiskStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetImageBuildRiskStatusRequest() = default ;
    SetImageBuildRiskStatusRequest& operator=(const SetImageBuildRiskStatusRequest &) = default ;
    SetImageBuildRiskStatusRequest& operator=(SetImageBuildRiskStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->imageUuids_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->riskKey_ == nullptr && this->status_ == nullptr; };
    // imageUuids Field Functions 
    bool hasImageUuids() const { return this->imageUuids_ != nullptr;};
    void deleteImageUuids() { this->imageUuids_ = nullptr;};
    inline string getImageUuids() const { DARABONBA_PTR_GET_DEFAULT(imageUuids_, "") };
    inline SetImageBuildRiskStatusRequest& setImageUuids(string imageUuids) { DARABONBA_PTR_SET_VALUE(imageUuids_, imageUuids) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline SetImageBuildRiskStatusRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // riskKey Field Functions 
    bool hasRiskKey() const { return this->riskKey_ != nullptr;};
    void deleteRiskKey() { this->riskKey_ = nullptr;};
    inline string getRiskKey() const { DARABONBA_PTR_GET_DEFAULT(riskKey_, "") };
    inline SetImageBuildRiskStatusRequest& setRiskKey(string riskKey) { DARABONBA_PTR_SET_VALUE(riskKey_, riskKey) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline SetImageBuildRiskStatusRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The list of image UUIDs. Separate multiple UUIDs with commas.
    // >Call the [DescribeImageInstances](~~DescribeImageInstances~~) operation to obtain this parameter.
    shared_ptr<string> imageUuids_ {};
    // The ID of the member accounts of the resource folder (Alibaba Cloud account).
    // >Invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The risk keyword.
    shared_ptr<string> riskKey_ {};
    // The status. Valid values:
    // - **0**: Unhandled.
    // - **1**: Ignored.
    // - **2**: False positive.
    shared_ptr<int32_t> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
