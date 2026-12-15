// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEARCHIVERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEARCHIVERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class CreateArchiveRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateArchiveRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateArchiveRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
    };
    CreateArchiveRuleRequest() = default ;
    CreateArchiveRuleRequest(const CreateArchiveRuleRequest &) = default ;
    CreateArchiveRuleRequest(CreateArchiveRuleRequest &&) = default ;
    CreateArchiveRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateArchiveRuleRequest() = default ;
    CreateArchiveRuleRequest& operator=(const CreateArchiveRuleRequest &) = default ;
    CreateArchiveRuleRequest& operator=(CreateArchiveRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Filter : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Filter& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(MatchType, matchType_);
        DARABONBA_PTR_TO_JSON(Values, values_);
      };
      friend void from_json(const Darabonba::Json& j, Filter& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(MatchType, matchType_);
        DARABONBA_PTR_FROM_JSON(Values, values_);
      };
      Filter() = default ;
      Filter(const Filter &) = default ;
      Filter(Filter &&) = default ;
      Filter(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Filter() = default ;
      Filter& operator=(const Filter &) = default ;
      Filter& operator=(Filter &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->matchType_ == nullptr && this->values_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Filter& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // matchType Field Functions 
      bool hasMatchType() const { return this->matchType_ != nullptr;};
      void deleteMatchType() { this->matchType_ = nullptr;};
      inline string getMatchType() const { DARABONBA_PTR_GET_DEFAULT(matchType_, "") };
      inline Filter& setMatchType(string matchType) { DARABONBA_PTR_SET_VALUE(matchType_, matchType) };


      // values Field Functions 
      bool hasValues() const { return this->values_ != nullptr;};
      void deleteValues() { this->values_ = nullptr;};
      inline const vector<string> & getValues() const { DARABONBA_PTR_GET_CONST(values_, vector<string>) };
      inline vector<string> getValues() { DARABONBA_PTR_GET(values_, vector<string>) };
      inline Filter& setValues(const vector<string> & values) { DARABONBA_PTR_SET_VALUE(values_, values) };
      inline Filter& setValues(vector<string> && values) { DARABONBA_PTR_SET_RVALUE(values_, values) };


    protected:
      // The key used for filtering.
      // 
      // This parameter is required.
      shared_ptr<string> key_ {};
      // The match type.
      // 
      // This parameter is required.
      shared_ptr<string> matchType_ {};
      // The list of match values. Each filter supports a maximum of 20 values. This parameter is not required when MatchType is set to Exists.
      shared_ptr<vector<string>> values_ {};
    };

    virtual bool empty() const override { return this->analyzerName_ == nullptr
        && this->filter_ == nullptr && this->ruleName_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline CreateArchiveRuleRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const vector<CreateArchiveRuleRequest::Filter> & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, vector<CreateArchiveRuleRequest::Filter>) };
    inline vector<CreateArchiveRuleRequest::Filter> getFilter() { DARABONBA_PTR_GET(filter_, vector<CreateArchiveRuleRequest::Filter>) };
    inline CreateArchiveRuleRequest& setFilter(const vector<CreateArchiveRuleRequest::Filter> & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline CreateArchiveRuleRequest& setFilter(vector<CreateArchiveRuleRequest::Filter> && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // ruleName Field Functions 
    bool hasRuleName() const { return this->ruleName_ != nullptr;};
    void deleteRuleName() { this->ruleName_ = nullptr;};
    inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
    inline CreateArchiveRuleRequest& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


  protected:
    // The name of the analyzer.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
    // The list of filter conditions.
    // 
    // This parameter is required.
    shared_ptr<vector<CreateArchiveRuleRequest::Filter>> filter_ {};
    // The name of the archive rule.
    // 
    // This parameter is required.
    shared_ptr<string> ruleName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
