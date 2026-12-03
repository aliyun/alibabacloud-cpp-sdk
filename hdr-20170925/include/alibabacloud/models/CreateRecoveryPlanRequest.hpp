// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERECOVERYPLANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERECOVERYPLANREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateRecoveryPlanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRecoveryPlanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Direction, direction_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRecoveryPlanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Direction, direction_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    CreateRecoveryPlanRequest() = default ;
    CreateRecoveryPlanRequest(const CreateRecoveryPlanRequest &) = default ;
    CreateRecoveryPlanRequest(CreateRecoveryPlanRequest &&) = default ;
    CreateRecoveryPlanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRecoveryPlanRequest() = default ;
    CreateRecoveryPlanRequest& operator=(const CreateRecoveryPlanRequest &) = default ;
    CreateRecoveryPlanRequest& operator=(CreateRecoveryPlanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->direction_ == nullptr && this->name_ == nullptr && this->sitePairId_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline CreateRecoveryPlanRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline CreateRecoveryPlanRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateRecoveryPlanRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline CreateRecoveryPlanRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    // The details of the recovery plan.
    shared_ptr<string> content_ {};
    // The direction of the recovery plan. Valid value: **forward**.
    shared_ptr<string> direction_ {};
    // The name of the recovery plan.
    shared_ptr<string> name_ {};
    // The site pair ID.
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
