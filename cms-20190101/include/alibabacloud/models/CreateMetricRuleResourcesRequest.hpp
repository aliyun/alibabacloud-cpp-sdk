// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMETRICRULERESOURCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMETRICRULERESOURCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class CreateMetricRuleResourcesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateMetricRuleResourcesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Overwrite, overwrite_);
      DARABONBA_PTR_TO_JSON(Resources, resources_);
      DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateMetricRuleResourcesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Overwrite, overwrite_);
      DARABONBA_PTR_FROM_JSON(Resources, resources_);
      DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
    };
    CreateMetricRuleResourcesRequest() = default ;
    CreateMetricRuleResourcesRequest(const CreateMetricRuleResourcesRequest &) = default ;
    CreateMetricRuleResourcesRequest(CreateMetricRuleResourcesRequest &&) = default ;
    CreateMetricRuleResourcesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateMetricRuleResourcesRequest() = default ;
    CreateMetricRuleResourcesRequest& operator=(const CreateMetricRuleResourcesRequest &) = default ;
    CreateMetricRuleResourcesRequest& operator=(CreateMetricRuleResourcesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->overwrite_ == nullptr
        && this->resources_ == nullptr && this->ruleId_ == nullptr; };
    // overwrite Field Functions 
    bool hasOverwrite() const { return this->overwrite_ != nullptr;};
    void deleteOverwrite() { this->overwrite_ = nullptr;};
    inline string getOverwrite() const { DARABONBA_PTR_GET_DEFAULT(overwrite_, "") };
    inline CreateMetricRuleResourcesRequest& setOverwrite(string overwrite) { DARABONBA_PTR_SET_VALUE(overwrite_, overwrite) };


    // resources Field Functions 
    bool hasResources() const { return this->resources_ != nullptr;};
    void deleteResources() { this->resources_ = nullptr;};
    inline string getResources() const { DARABONBA_PTR_GET_DEFAULT(resources_, "") };
    inline CreateMetricRuleResourcesRequest& setResources(string resources) { DARABONBA_PTR_SET_VALUE(resources_, resources) };


    // ruleId Field Functions 
    bool hasRuleId() const { return this->ruleId_ != nullptr;};
    void deleteRuleId() { this->ruleId_ = nullptr;};
    inline string getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, "") };
    inline CreateMetricRuleResourcesRequest& setRuleId(string ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


  protected:
    // Specifies whether to overwrite existing resources. Valid values:
    // 
    // - true: Overwrites existing resources. The resources submitted in this request overwrite the previously associated resources. This performs a full update.
    // 
    // - false: Does not overwrite existing resources. The resources submitted in this request do not overwrite the previously associated resources. The associated resources include both the previously associated resources and the newly submitted resources. This performs an incremental update.
    shared_ptr<string> overwrite_ {};
    // The associated resources. The value must be a JSON array.
    // > You can add up to 100 resource instances at a time. An alert rule can be associated with up to 3,000 instances.
    // >
    // 
    // This parameter is required.
    shared_ptr<string> resources_ {};
    // The ID of the alert rule.
    shared_ptr<string> ruleId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
