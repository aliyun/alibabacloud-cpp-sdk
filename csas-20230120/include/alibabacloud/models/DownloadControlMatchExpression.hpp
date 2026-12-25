// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADCONTROLMATCHEXPRESSION_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADCONTROLMATCHEXPRESSION_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/DownloadControlMatchExpressionCondition.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class DownloadControlMatchExpression : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadControlMatchExpression& obj) { 
      DARABONBA_PTR_TO_JSON(Conditions, conditions_);
      DARABONBA_PTR_TO_JSON(Formula, formula_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadControlMatchExpression& obj) { 
      DARABONBA_PTR_FROM_JSON(Conditions, conditions_);
      DARABONBA_PTR_FROM_JSON(Formula, formula_);
    };
    DownloadControlMatchExpression() = default ;
    DownloadControlMatchExpression(const DownloadControlMatchExpression &) = default ;
    DownloadControlMatchExpression(DownloadControlMatchExpression &&) = default ;
    DownloadControlMatchExpression(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadControlMatchExpression() = default ;
    DownloadControlMatchExpression& operator=(const DownloadControlMatchExpression &) = default ;
    DownloadControlMatchExpression& operator=(DownloadControlMatchExpression &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conditions_ == nullptr
        && this->formula_ == nullptr; };
    // conditions Field Functions 
    bool hasConditions() const { return this->conditions_ != nullptr;};
    void deleteConditions() { this->conditions_ = nullptr;};
    inline const vector<DownloadControlMatchExpressionCondition> & getConditions() const { DARABONBA_PTR_GET_CONST(conditions_, vector<DownloadControlMatchExpressionCondition>) };
    inline vector<DownloadControlMatchExpressionCondition> getConditions() { DARABONBA_PTR_GET(conditions_, vector<DownloadControlMatchExpressionCondition>) };
    inline DownloadControlMatchExpression& setConditions(const vector<DownloadControlMatchExpressionCondition> & conditions) { DARABONBA_PTR_SET_VALUE(conditions_, conditions) };
    inline DownloadControlMatchExpression& setConditions(vector<DownloadControlMatchExpressionCondition> && conditions) { DARABONBA_PTR_SET_RVALUE(conditions_, conditions) };


    // formula Field Functions 
    bool hasFormula() const { return this->formula_ != nullptr;};
    void deleteFormula() { this->formula_ = nullptr;};
    inline string getFormula() const { DARABONBA_PTR_GET_DEFAULT(formula_, "") };
    inline DownloadControlMatchExpression& setFormula(string formula) { DARABONBA_PTR_SET_VALUE(formula_, formula) };


  protected:
    shared_ptr<vector<DownloadControlMatchExpressionCondition>> conditions_ {};
    shared_ptr<string> formula_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
