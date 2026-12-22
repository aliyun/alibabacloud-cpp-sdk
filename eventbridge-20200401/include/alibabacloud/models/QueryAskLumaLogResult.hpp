// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYASKLUMALOGRESULT_HPP_
#define ALIBABACLOUD_MODELS_QUERYASKLUMALOGRESULT_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AskLumaLogEntry.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class QueryAskLumaLogResult : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAskLumaLogResult& obj) { 
      DARABONBA_PTR_TO_JSON(Entries, entries_);
      DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
      DARABONBA_PTR_TO_JSON(LastKey, lastKey_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAskLumaLogResult& obj) { 
      DARABONBA_PTR_FROM_JSON(Entries, entries_);
      DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
      DARABONBA_PTR_FROM_JSON(LastKey, lastKey_);
    };
    QueryAskLumaLogResult() = default ;
    QueryAskLumaLogResult(const QueryAskLumaLogResult &) = default ;
    QueryAskLumaLogResult(QueryAskLumaLogResult &&) = default ;
    QueryAskLumaLogResult(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAskLumaLogResult() = default ;
    QueryAskLumaLogResult& operator=(const QueryAskLumaLogResult &) = default ;
    QueryAskLumaLogResult& operator=(QueryAskLumaLogResult &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->entries_ == nullptr
        && this->hasMore_ == nullptr && this->lastKey_ == nullptr; };
    // entries Field Functions 
    bool hasEntries() const { return this->entries_ != nullptr;};
    void deleteEntries() { this->entries_ = nullptr;};
    inline const vector<AskLumaLogEntry> & getEntries() const { DARABONBA_PTR_GET_CONST(entries_, vector<AskLumaLogEntry>) };
    inline vector<AskLumaLogEntry> getEntries() { DARABONBA_PTR_GET(entries_, vector<AskLumaLogEntry>) };
    inline QueryAskLumaLogResult& setEntries(const vector<AskLumaLogEntry> & entries) { DARABONBA_PTR_SET_VALUE(entries_, entries) };
    inline QueryAskLumaLogResult& setEntries(vector<AskLumaLogEntry> && entries) { DARABONBA_PTR_SET_RVALUE(entries_, entries) };


    // hasMore Field Functions 
    bool hasHasMore() const { return this->hasMore_ != nullptr;};
    void deleteHasMore() { this->hasMore_ = nullptr;};
    inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
    inline QueryAskLumaLogResult& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


    // lastKey Field Functions 
    bool hasLastKey() const { return this->lastKey_ != nullptr;};
    void deleteLastKey() { this->lastKey_ = nullptr;};
    inline string getLastKey() const { DARABONBA_PTR_GET_DEFAULT(lastKey_, "") };
    inline QueryAskLumaLogResult& setLastKey(string lastKey) { DARABONBA_PTR_SET_VALUE(lastKey_, lastKey) };


  protected:
    // The list of log records returned by the query.
    shared_ptr<vector<AskLumaLogEntry>> entries_ {};
    // Indicates whether more query results are available. Valid values:
    // - true: More results are available.
    // - false: No more results are available.
    shared_ptr<bool> hasMore_ {};
    // The token used to retrieve the next page of query results. Pass this value as LastKey in subsequent requests to continue the query. This field is not returned when all results have been returned.
    shared_ptr<string> lastKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
