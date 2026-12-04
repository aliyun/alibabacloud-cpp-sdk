// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBETIMETRIGGERSCALINGRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBETIMETRIGGERSCALINGRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
namespace Models
{
  class DescribeTimeTriggerScalingRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeTimeTriggerScalingRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(NodeGroupId, nodeGroupId_);
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(previewRule, previewRule_);
      DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeTimeTriggerScalingRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(NodeGroupId, nodeGroupId_);
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(previewRule, previewRule_);
      DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
    };
    DescribeTimeTriggerScalingRulesRequest() = default ;
    DescribeTimeTriggerScalingRulesRequest(const DescribeTimeTriggerScalingRulesRequest &) = default ;
    DescribeTimeTriggerScalingRulesRequest(DescribeTimeTriggerScalingRulesRequest &&) = default ;
    DescribeTimeTriggerScalingRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeTimeTriggerScalingRulesRequest() = default ;
    DescribeTimeTriggerScalingRulesRequest& operator=(const DescribeTimeTriggerScalingRulesRequest &) = default ;
    DescribeTimeTriggerScalingRulesRequest& operator=(DescribeTimeTriggerScalingRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->nodeGroupId_ == nullptr
        && this->instanceId_ == nullptr && this->previewRule_ == nullptr && this->schemaVersion_ == nullptr; };
    // nodeGroupId Field Functions 
    bool hasNodeGroupId() const { return this->nodeGroupId_ != nullptr;};
    void deleteNodeGroupId() { this->nodeGroupId_ = nullptr;};
    inline string getNodeGroupId() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupId_, "") };
    inline DescribeTimeTriggerScalingRulesRequest& setNodeGroupId(string nodeGroupId) { DARABONBA_PTR_SET_VALUE(nodeGroupId_, nodeGroupId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeTimeTriggerScalingRulesRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // previewRule Field Functions 
    bool hasPreviewRule() const { return this->previewRule_ != nullptr;};
    void deletePreviewRule() { this->previewRule_ = nullptr;};
    inline string getPreviewRule() const { DARABONBA_PTR_GET_DEFAULT(previewRule_, "") };
    inline DescribeTimeTriggerScalingRulesRequest& setPreviewRule(string previewRule) { DARABONBA_PTR_SET_VALUE(previewRule_, previewRule) };


    // schemaVersion Field Functions 
    bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
    void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
    inline int32_t getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, 0) };
    inline DescribeTimeTriggerScalingRulesRequest& setSchemaVersion(int32_t schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


  protected:
    // The ID of the compute group.
    shared_ptr<string> nodeGroupId_ {};
    // The ID of the cluster instance.
    shared_ptr<string> instanceId_ {};
    // The JSON string of the TIME rule to preview. When previewing the rule, you must also specify the instanceId, NodeGroupId, and the schemaVersion that supports the rule.
    shared_ptr<string> previewRule_ {};
    // The protocol version of the scheduled scaling rule.
    shared_ptr<int32_t> schemaVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif
