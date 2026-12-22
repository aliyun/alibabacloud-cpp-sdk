// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEAGENTDATASEMANTICSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVEAGENTDATASEMANTICSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AgentDataSemanticsExample.hpp>
#include <alibabacloud/models/AgentDataSemanticsJoin.hpp>
#include <alibabacloud/models/AgentDataSemanticsMetric.hpp>
#include <alibabacloud/models/AgentDataSemanticsText.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SaveAgentDataSemanticsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveAgentDataSemanticsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(Examples, examples_);
      DARABONBA_PTR_TO_JSON(Joins, joins_);
      DARABONBA_PTR_TO_JSON(Metrics, metrics_);
      DARABONBA_PTR_TO_JSON(Text, text_);
    };
    friend void from_json(const Darabonba::Json& j, SaveAgentDataSemanticsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(Examples, examples_);
      DARABONBA_PTR_FROM_JSON(Joins, joins_);
      DARABONBA_PTR_FROM_JSON(Metrics, metrics_);
      DARABONBA_PTR_FROM_JSON(Text, text_);
    };
    SaveAgentDataSemanticsRequest() = default ;
    SaveAgentDataSemanticsRequest(const SaveAgentDataSemanticsRequest &) = default ;
    SaveAgentDataSemanticsRequest(SaveAgentDataSemanticsRequest &&) = default ;
    SaveAgentDataSemanticsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveAgentDataSemanticsRequest() = default ;
    SaveAgentDataSemanticsRequest& operator=(const SaveAgentDataSemanticsRequest &) = default ;
    SaveAgentDataSemanticsRequest& operator=(SaveAgentDataSemanticsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->examples_ == nullptr && this->joins_ == nullptr && this->metrics_ == nullptr && this->text_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline SaveAgentDataSemanticsRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // examples Field Functions 
    bool hasExamples() const { return this->examples_ != nullptr;};
    void deleteExamples() { this->examples_ = nullptr;};
    inline const vector<AgentDataSemanticsExample> & getExamples() const { DARABONBA_PTR_GET_CONST(examples_, vector<AgentDataSemanticsExample>) };
    inline vector<AgentDataSemanticsExample> getExamples() { DARABONBA_PTR_GET(examples_, vector<AgentDataSemanticsExample>) };
    inline SaveAgentDataSemanticsRequest& setExamples(const vector<AgentDataSemanticsExample> & examples) { DARABONBA_PTR_SET_VALUE(examples_, examples) };
    inline SaveAgentDataSemanticsRequest& setExamples(vector<AgentDataSemanticsExample> && examples) { DARABONBA_PTR_SET_RVALUE(examples_, examples) };


    // joins Field Functions 
    bool hasJoins() const { return this->joins_ != nullptr;};
    void deleteJoins() { this->joins_ = nullptr;};
    inline const vector<AgentDataSemanticsJoin> & getJoins() const { DARABONBA_PTR_GET_CONST(joins_, vector<AgentDataSemanticsJoin>) };
    inline vector<AgentDataSemanticsJoin> getJoins() { DARABONBA_PTR_GET(joins_, vector<AgentDataSemanticsJoin>) };
    inline SaveAgentDataSemanticsRequest& setJoins(const vector<AgentDataSemanticsJoin> & joins) { DARABONBA_PTR_SET_VALUE(joins_, joins) };
    inline SaveAgentDataSemanticsRequest& setJoins(vector<AgentDataSemanticsJoin> && joins) { DARABONBA_PTR_SET_RVALUE(joins_, joins) };


    // metrics Field Functions 
    bool hasMetrics() const { return this->metrics_ != nullptr;};
    void deleteMetrics() { this->metrics_ = nullptr;};
    inline const vector<AgentDataSemanticsMetric> & getMetrics() const { DARABONBA_PTR_GET_CONST(metrics_, vector<AgentDataSemanticsMetric>) };
    inline vector<AgentDataSemanticsMetric> getMetrics() { DARABONBA_PTR_GET(metrics_, vector<AgentDataSemanticsMetric>) };
    inline SaveAgentDataSemanticsRequest& setMetrics(const vector<AgentDataSemanticsMetric> & metrics) { DARABONBA_PTR_SET_VALUE(metrics_, metrics) };
    inline SaveAgentDataSemanticsRequest& setMetrics(vector<AgentDataSemanticsMetric> && metrics) { DARABONBA_PTR_SET_RVALUE(metrics_, metrics) };


    // text Field Functions 
    bool hasText() const { return this->text_ != nullptr;};
    void deleteText() { this->text_ = nullptr;};
    inline const AgentDataSemanticsText & getText() const { DARABONBA_PTR_GET_CONST(text_, AgentDataSemanticsText) };
    inline AgentDataSemanticsText getText() { DARABONBA_PTR_GET(text_, AgentDataSemanticsText) };
    inline SaveAgentDataSemanticsRequest& setText(const AgentDataSemanticsText & text) { DARABONBA_PTR_SET_VALUE(text_, text) };
    inline SaveAgentDataSemanticsRequest& setText(AgentDataSemanticsText && text) { DARABONBA_PTR_SET_RVALUE(text_, text) };


  protected:
    // The name of the agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // The SQL example knowledge. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. A maximum of 50 entries are supported, and the maximum size of each knowledge category is 16 KB.
    shared_ptr<vector<AgentDataSemanticsExample>> examples_ {};
    // The data association knowledge. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. A maximum of 100 entries are supported, and the maximum size of each knowledge category is 16 KB.
    shared_ptr<vector<AgentDataSemanticsJoin>> joins_ {};
    // The SQL expression knowledge. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. A maximum of 100 entries are supported, and the maximum size of each knowledge category is 16 KB.
    shared_ptr<vector<AgentDataSemanticsMetric>> metrics_ {};
    // The text knowledge in Markdown format. If this parameter is specified, the current content is saved. If this parameter is not specified, the existing content is cleared. The maximum size of each knowledge category is 16 KB.
    shared_ptr<AgentDataSemanticsText> text_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
