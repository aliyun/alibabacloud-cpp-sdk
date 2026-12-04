// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETEVALUATORSKILLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETEVALUATORSKILLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetEvaluatorSkillRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEvaluatorSkillRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_TO_JSON(evaluatorVersion, evaluatorVersion_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, GetEvaluatorSkillRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_FROM_JSON(evaluatorVersion, evaluatorVersion_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    GetEvaluatorSkillRequest() = default ;
    GetEvaluatorSkillRequest(const GetEvaluatorSkillRequest &) = default ;
    GetEvaluatorSkillRequest(GetEvaluatorSkillRequest &&) = default ;
    GetEvaluatorSkillRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEvaluatorSkillRequest() = default ;
    GetEvaluatorSkillRequest& operator=(const GetEvaluatorSkillRequest &) = default ;
    GetEvaluatorSkillRequest& operator=(GetEvaluatorSkillRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->evaluatorVersion_ == nullptr && this->version_ == nullptr; };
    // agentSpace Field Functions 
    bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
    void deleteAgentSpace() { this->agentSpace_ = nullptr;};
    inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
    inline GetEvaluatorSkillRequest& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


    // evaluatorVersion Field Functions 
    bool hasEvaluatorVersion() const { return this->evaluatorVersion_ != nullptr;};
    void deleteEvaluatorVersion() { this->evaluatorVersion_ = nullptr;};
    inline string getEvaluatorVersion() const { DARABONBA_PTR_GET_DEFAULT(evaluatorVersion_, "") };
    inline GetEvaluatorSkillRequest& setEvaluatorVersion(string evaluatorVersion) { DARABONBA_PTR_SET_VALUE(evaluatorVersion_, evaluatorVersion) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline GetEvaluatorSkillRequest& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The name of the AgentSpace.
    // 
    // This parameter is required.
    shared_ptr<string> agentSpace_ {};
    // The version number of the custom evaluator to which the skill to query belongs. If omitted, the latestVersion of the evaluator is used. The revision number of the skill itself is specified by version.
    shared_ptr<string> evaluatorVersion_ {};
    // The version of the skill.
    shared_ptr<string> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
