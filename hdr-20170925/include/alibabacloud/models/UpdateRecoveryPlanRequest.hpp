// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATERECOVERYPLANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATERECOVERYPLANREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class UpdateRecoveryPlanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateRecoveryPlanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RecoveryPlanId, recoveryPlanId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateRecoveryPlanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RecoveryPlanId, recoveryPlanId_);
    };
    UpdateRecoveryPlanRequest() = default ;
    UpdateRecoveryPlanRequest(const UpdateRecoveryPlanRequest &) = default ;
    UpdateRecoveryPlanRequest(UpdateRecoveryPlanRequest &&) = default ;
    UpdateRecoveryPlanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateRecoveryPlanRequest() = default ;
    UpdateRecoveryPlanRequest& operator=(const UpdateRecoveryPlanRequest &) = default ;
    UpdateRecoveryPlanRequest& operator=(UpdateRecoveryPlanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->name_ == nullptr && this->recoveryPlanId_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline UpdateRecoveryPlanRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateRecoveryPlanRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // recoveryPlanId Field Functions 
    bool hasRecoveryPlanId() const { return this->recoveryPlanId_ != nullptr;};
    void deleteRecoveryPlanId() { this->recoveryPlanId_ = nullptr;};
    inline string getRecoveryPlanId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPlanId_, "") };
    inline UpdateRecoveryPlanRequest& setRecoveryPlanId(string recoveryPlanId) { DARABONBA_PTR_SET_VALUE(recoveryPlanId_, recoveryPlanId) };


  protected:
    // The details of the recovery plan.
    shared_ptr<string> content_ {};
    // The name of the recovery plan.
    shared_ptr<string> name_ {};
    // The ID of the recovery plan.
    shared_ptr<string> recoveryPlanId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
