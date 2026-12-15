// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPLYARCHIVERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_APPLYARCHIVERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class ApplyArchiveRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApplyArchiveRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
    };
    friend void from_json(const Darabonba::Json& j, ApplyArchiveRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
    };
    ApplyArchiveRuleRequest() = default ;
    ApplyArchiveRuleRequest(const ApplyArchiveRuleRequest &) = default ;
    ApplyArchiveRuleRequest(ApplyArchiveRuleRequest &&) = default ;
    ApplyArchiveRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApplyArchiveRuleRequest() = default ;
    ApplyArchiveRuleRequest& operator=(const ApplyArchiveRuleRequest &) = default ;
    ApplyArchiveRuleRequest& operator=(ApplyArchiveRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analyzerName_ == nullptr
        && this->ruleName_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline ApplyArchiveRuleRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


    // ruleName Field Functions 
    bool hasRuleName() const { return this->ruleName_ != nullptr;};
    void deleteRuleName() { this->ruleName_ = nullptr;};
    inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
    inline ApplyArchiveRuleRequest& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


  protected:
    // The name of the analyzer.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
    // The name of the archive rule.
    // 
    // This parameter is required.
    shared_ptr<string> ruleName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
