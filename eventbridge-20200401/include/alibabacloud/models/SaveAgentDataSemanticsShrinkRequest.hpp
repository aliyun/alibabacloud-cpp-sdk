// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEAGENTDATASEMANTICSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVEAGENTDATASEMANTICSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SaveAgentDataSemanticsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveAgentDataSemanticsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(Examples, examplesShrink_);
      DARABONBA_PTR_TO_JSON(Joins, joinsShrink_);
      DARABONBA_PTR_TO_JSON(Metrics, metricsShrink_);
      DARABONBA_PTR_TO_JSON(Text, textShrink_);
    };
    friend void from_json(const Darabonba::Json& j, SaveAgentDataSemanticsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(Examples, examplesShrink_);
      DARABONBA_PTR_FROM_JSON(Joins, joinsShrink_);
      DARABONBA_PTR_FROM_JSON(Metrics, metricsShrink_);
      DARABONBA_PTR_FROM_JSON(Text, textShrink_);
    };
    SaveAgentDataSemanticsShrinkRequest() = default ;
    SaveAgentDataSemanticsShrinkRequest(const SaveAgentDataSemanticsShrinkRequest &) = default ;
    SaveAgentDataSemanticsShrinkRequest(SaveAgentDataSemanticsShrinkRequest &&) = default ;
    SaveAgentDataSemanticsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveAgentDataSemanticsShrinkRequest() = default ;
    SaveAgentDataSemanticsShrinkRequest& operator=(const SaveAgentDataSemanticsShrinkRequest &) = default ;
    SaveAgentDataSemanticsShrinkRequest& operator=(SaveAgentDataSemanticsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->examplesShrink_ == nullptr && this->joinsShrink_ == nullptr && this->metricsShrink_ == nullptr && this->textShrink_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline SaveAgentDataSemanticsShrinkRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // examplesShrink Field Functions 
    bool hasExamplesShrink() const { return this->examplesShrink_ != nullptr;};
    void deleteExamplesShrink() { this->examplesShrink_ = nullptr;};
    inline string getExamplesShrink() const { DARABONBA_PTR_GET_DEFAULT(examplesShrink_, "") };
    inline SaveAgentDataSemanticsShrinkRequest& setExamplesShrink(string examplesShrink) { DARABONBA_PTR_SET_VALUE(examplesShrink_, examplesShrink) };


    // joinsShrink Field Functions 
    bool hasJoinsShrink() const { return this->joinsShrink_ != nullptr;};
    void deleteJoinsShrink() { this->joinsShrink_ = nullptr;};
    inline string getJoinsShrink() const { DARABONBA_PTR_GET_DEFAULT(joinsShrink_, "") };
    inline SaveAgentDataSemanticsShrinkRequest& setJoinsShrink(string joinsShrink) { DARABONBA_PTR_SET_VALUE(joinsShrink_, joinsShrink) };


    // metricsShrink Field Functions 
    bool hasMetricsShrink() const { return this->metricsShrink_ != nullptr;};
    void deleteMetricsShrink() { this->metricsShrink_ = nullptr;};
    inline string getMetricsShrink() const { DARABONBA_PTR_GET_DEFAULT(metricsShrink_, "") };
    inline SaveAgentDataSemanticsShrinkRequest& setMetricsShrink(string metricsShrink) { DARABONBA_PTR_SET_VALUE(metricsShrink_, metricsShrink) };


    // textShrink Field Functions 
    bool hasTextShrink() const { return this->textShrink_ != nullptr;};
    void deleteTextShrink() { this->textShrink_ = nullptr;};
    inline string getTextShrink() const { DARABONBA_PTR_GET_DEFAULT(textShrink_, "") };
    inline SaveAgentDataSemanticsShrinkRequest& setTextShrink(string textShrink) { DARABONBA_PTR_SET_VALUE(textShrink_, textShrink) };


  protected:
    // The name of the agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // The SQL example knowledge. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. A maximum of 50 entries are supported, and the maximum size of each knowledge category is 16 KB.
    shared_ptr<string> examplesShrink_ {};
    // The data association knowledge. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. A maximum of 100 entries are supported, and the maximum size of each knowledge category is 16 KB.
    shared_ptr<string> joinsShrink_ {};
    // The SQL expression knowledge. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. A maximum of 100 entries are supported, and the maximum size of each knowledge category is 16 KB.
    shared_ptr<string> metricsShrink_ {};
    // The text knowledge in Markdown format. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. The maximum size of each knowledge category is 16 KB.
    shared_ptr<string> textShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
