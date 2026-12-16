// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEVULAIASSESSMENTRESULTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEVULAIASSESSMENTRESULTSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeVulAiAssessmentResultsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeVulAiAssessmentResultsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RuleNameList, ruleNameList_);
      DARABONBA_PTR_TO_JSON(TypeList, typeList_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeVulAiAssessmentResultsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RuleNameList, ruleNameList_);
      DARABONBA_PTR_FROM_JSON(TypeList, typeList_);
    };
    DescribeVulAiAssessmentResultsRequest() = default ;
    DescribeVulAiAssessmentResultsRequest(const DescribeVulAiAssessmentResultsRequest &) = default ;
    DescribeVulAiAssessmentResultsRequest(DescribeVulAiAssessmentResultsRequest &&) = default ;
    DescribeVulAiAssessmentResultsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeVulAiAssessmentResultsRequest() = default ;
    DescribeVulAiAssessmentResultsRequest& operator=(const DescribeVulAiAssessmentResultsRequest &) = default ;
    DescribeVulAiAssessmentResultsRequest& operator=(DescribeVulAiAssessmentResultsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ruleNameList_ == nullptr
        && this->typeList_ == nullptr; };
    // ruleNameList Field Functions 
    bool hasRuleNameList() const { return this->ruleNameList_ != nullptr;};
    void deleteRuleNameList() { this->ruleNameList_ = nullptr;};
    inline const vector<string> & getRuleNameList() const { DARABONBA_PTR_GET_CONST(ruleNameList_, vector<string>) };
    inline vector<string> getRuleNameList() { DARABONBA_PTR_GET(ruleNameList_, vector<string>) };
    inline DescribeVulAiAssessmentResultsRequest& setRuleNameList(const vector<string> & ruleNameList) { DARABONBA_PTR_SET_VALUE(ruleNameList_, ruleNameList) };
    inline DescribeVulAiAssessmentResultsRequest& setRuleNameList(vector<string> && ruleNameList) { DARABONBA_PTR_SET_RVALUE(ruleNameList_, ruleNameList) };


    // typeList Field Functions 
    bool hasTypeList() const { return this->typeList_ != nullptr;};
    void deleteTypeList() { this->typeList_ = nullptr;};
    inline const vector<string> & getTypeList() const { DARABONBA_PTR_GET_CONST(typeList_, vector<string>) };
    inline vector<string> getTypeList() { DARABONBA_PTR_GET(typeList_, vector<string>) };
    inline DescribeVulAiAssessmentResultsRequest& setTypeList(const vector<string> & typeList) { DARABONBA_PTR_SET_VALUE(typeList_, typeList) };
    inline DescribeVulAiAssessmentResultsRequest& setTypeList(vector<string> && typeList) { DARABONBA_PTR_SET_RVALUE(typeList_, typeList) };


  protected:
    // The list of vulnerability names.
    shared_ptr<vector<string>> ruleNameList_ {};
    // The list of vulnerability types.
    shared_ptr<vector<string>> typeList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
