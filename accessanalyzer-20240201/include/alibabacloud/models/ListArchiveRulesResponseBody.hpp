// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTARCHIVERULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTARCHIVERULESRESPONSEBODY_HPP_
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
  class ListArchiveRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListArchiveRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ArchiveRules, archiveRules_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListArchiveRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ArchiveRules, archiveRules_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListArchiveRulesResponseBody() = default ;
    ListArchiveRulesResponseBody(const ListArchiveRulesResponseBody &) = default ;
    ListArchiveRulesResponseBody(ListArchiveRulesResponseBody &&) = default ;
    ListArchiveRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListArchiveRulesResponseBody() = default ;
    ListArchiveRulesResponseBody& operator=(const ListArchiveRulesResponseBody &) = default ;
    ListArchiveRulesResponseBody& operator=(ListArchiveRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ArchiveRules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ArchiveRules& obj) { 
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(Filter, filter_);
        DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
        DARABONBA_PTR_TO_JSON(UpdatedTime, updatedTime_);
      };
      friend void from_json(const Darabonba::Json& j, ArchiveRules& obj) { 
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(Filter, filter_);
        DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
        DARABONBA_PTR_FROM_JSON(UpdatedTime, updatedTime_);
      };
      ArchiveRules() = default ;
      ArchiveRules(const ArchiveRules &) = default ;
      ArchiveRules(ArchiveRules &&) = default ;
      ArchiveRules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ArchiveRules() = default ;
      ArchiveRules& operator=(const ArchiveRules &) = default ;
      ArchiveRules& operator=(ArchiveRules &&) = default ;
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
        // The field name of the filter condition.
        shared_ptr<string> key_ {};
        // The match type.
        shared_ptr<string> matchType_ {};
        // The list of values for the filter condition.
        shared_ptr<vector<string>> values_ {};
      };

      virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->filter_ == nullptr && this->ruleName_ == nullptr && this->updatedTime_ == nullptr; };
      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
      inline ArchiveRules& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // filter Field Functions 
      bool hasFilter() const { return this->filter_ != nullptr;};
      void deleteFilter() { this->filter_ = nullptr;};
      inline const vector<ArchiveRules::Filter> & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, vector<ArchiveRules::Filter>) };
      inline vector<ArchiveRules::Filter> getFilter() { DARABONBA_PTR_GET(filter_, vector<ArchiveRules::Filter>) };
      inline ArchiveRules& setFilter(const vector<ArchiveRules::Filter> & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
      inline ArchiveRules& setFilter(vector<ArchiveRules::Filter> && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


      // ruleName Field Functions 
      bool hasRuleName() const { return this->ruleName_ != nullptr;};
      void deleteRuleName() { this->ruleName_ = nullptr;};
      inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
      inline ArchiveRules& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


      // updatedTime Field Functions 
      bool hasUpdatedTime() const { return this->updatedTime_ != nullptr;};
      void deleteUpdatedTime() { this->updatedTime_ = nullptr;};
      inline string getUpdatedTime() const { DARABONBA_PTR_GET_DEFAULT(updatedTime_, "") };
      inline ArchiveRules& setUpdatedTime(string updatedTime) { DARABONBA_PTR_SET_VALUE(updatedTime_, updatedTime) };


    protected:
      // The time when the archive rule was created. The time is in ISO 8601 format in UTC.
      shared_ptr<string> createdTime_ {};
      // The list of filter conditions for the rule.
      shared_ptr<vector<ArchiveRules::Filter>> filter_ {};
      // The name of the archive rule.
      shared_ptr<string> ruleName_ {};
      // The time when the archive rule was last updated. The time is in ISO 8601 format in UTC.
      shared_ptr<string> updatedTime_ {};
    };

    virtual bool empty() const override { return this->archiveRules_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // archiveRules Field Functions 
    bool hasArchiveRules() const { return this->archiveRules_ != nullptr;};
    void deleteArchiveRules() { this->archiveRules_ = nullptr;};
    inline const vector<ListArchiveRulesResponseBody::ArchiveRules> & getArchiveRules() const { DARABONBA_PTR_GET_CONST(archiveRules_, vector<ListArchiveRulesResponseBody::ArchiveRules>) };
    inline vector<ListArchiveRulesResponseBody::ArchiveRules> getArchiveRules() { DARABONBA_PTR_GET(archiveRules_, vector<ListArchiveRulesResponseBody::ArchiveRules>) };
    inline ListArchiveRulesResponseBody& setArchiveRules(const vector<ListArchiveRulesResponseBody::ArchiveRules> & archiveRules) { DARABONBA_PTR_SET_VALUE(archiveRules_, archiveRules) };
    inline ListArchiveRulesResponseBody& setArchiveRules(vector<ListArchiveRulesResponseBody::ArchiveRules> && archiveRules) { DARABONBA_PTR_SET_RVALUE(archiveRules_, archiveRules) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListArchiveRulesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListArchiveRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of archive rules.
    shared_ptr<vector<ListArchiveRulesResponseBody::ArchiveRules>> archiveRules_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
