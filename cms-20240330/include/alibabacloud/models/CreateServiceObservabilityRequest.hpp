// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESERVICEOBSERVABILITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESERVICEOBSERVABILITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateServiceObservabilityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateServiceObservabilityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dryRun, dryRun_);
    };
    friend void from_json(const Darabonba::Json& j, CreateServiceObservabilityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dryRun, dryRun_);
    };
    CreateServiceObservabilityRequest() = default ;
    CreateServiceObservabilityRequest(const CreateServiceObservabilityRequest &) = default ;
    CreateServiceObservabilityRequest(CreateServiceObservabilityRequest &&) = default ;
    CreateServiceObservabilityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateServiceObservabilityRequest() = default ;
    CreateServiceObservabilityRequest& operator=(const CreateServiceObservabilityRequest &) = default ;
    CreateServiceObservabilityRequest& operator=(CreateServiceObservabilityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dryRun_ == nullptr; };
    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline CreateServiceObservabilityRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


  protected:
    // Specifies whether to perform a dry run on the request. Valid values:
    // - true: The system checks the request but does not perform the actual operation.
    // - false: The system processes the request normally.
    // Default value: false.
    shared_ptr<bool> dryRun_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
