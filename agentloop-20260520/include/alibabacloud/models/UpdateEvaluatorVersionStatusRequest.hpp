// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEEVALUATORVERSIONSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEEVALUATORVERSIONSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class UpdateEvaluatorVersionStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEvaluatorVersionStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(expectedStatus, expectedStatus_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(version, version_);
      DARABONBA_PTR_TO_JSON(versionDescription, versionDescription_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEvaluatorVersionStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(expectedStatus, expectedStatus_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(version, version_);
      DARABONBA_PTR_FROM_JSON(versionDescription, versionDescription_);
    };
    UpdateEvaluatorVersionStatusRequest() = default ;
    UpdateEvaluatorVersionStatusRequest(const UpdateEvaluatorVersionStatusRequest &) = default ;
    UpdateEvaluatorVersionStatusRequest(UpdateEvaluatorVersionStatusRequest &&) = default ;
    UpdateEvaluatorVersionStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEvaluatorVersionStatusRequest() = default ;
    UpdateEvaluatorVersionStatusRequest& operator=(const UpdateEvaluatorVersionStatusRequest &) = default ;
    UpdateEvaluatorVersionStatusRequest& operator=(UpdateEvaluatorVersionStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expectedStatus_ == nullptr
        && this->status_ == nullptr && this->version_ == nullptr && this->versionDescription_ == nullptr; };
    // expectedStatus Field Functions 
    bool hasExpectedStatus() const { return this->expectedStatus_ != nullptr;};
    void deleteExpectedStatus() { this->expectedStatus_ = nullptr;};
    inline string getExpectedStatus() const { DARABONBA_PTR_GET_DEFAULT(expectedStatus_, "") };
    inline UpdateEvaluatorVersionStatusRequest& setExpectedStatus(string expectedStatus) { DARABONBA_PTR_SET_VALUE(expectedStatus_, expectedStatus) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateEvaluatorVersionStatusRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline UpdateEvaluatorVersionStatusRequest& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    // versionDescription Field Functions 
    bool hasVersionDescription() const { return this->versionDescription_ != nullptr;};
    void deleteVersionDescription() { this->versionDescription_ = nullptr;};
    inline string getVersionDescription() const { DARABONBA_PTR_GET_DEFAULT(versionDescription_, "") };
    inline UpdateEvaluatorVersionStatusRequest& setVersionDescription(string versionDescription) { DARABONBA_PTR_SET_VALUE(versionDescription_, versionDescription) };


  protected:
    // The expected current status. Valid values: DRAFT, PUBLISHED, and OFFLINE. If the specified value does not match the actual status, the API returns a 409 error.
    shared_ptr<string> expectedStatus_ {};
    // The target status. Valid values:
    // - PUBLISHED: Publishes a draft for the first time or brings an offline version back online.
    // - OFFLINE: Takes a published version offline.
    // 
    // This parameter is required.
    shared_ptr<string> status_ {};
    // The version number to update. The maximum length is 64 characters.
    // 
    // This parameter is required.
    shared_ptr<string> version_ {};
    // The version description provided when a draft is published for the first time. The maximum length is 256 characters.
    shared_ptr<string> versionDescription_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
