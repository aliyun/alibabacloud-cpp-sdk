// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPGETBUCKETSTATISTICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPGETBUCKETSTATISTICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpGetBucketStatisticsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpGetBucketStatisticsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RuleList, ruleList_);
      DARABONBA_PTR_TO_JSON(Stat, stat_);
      DARABONBA_PTR_TO_JSON(SyncStatus, syncStatus_);
      DARABONBA_PTR_TO_JSON(UsageStatistics, usageStatistics_);
    };
    friend void from_json(const Darabonba::Json& j, SddpGetBucketStatisticsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RuleList, ruleList_);
      DARABONBA_PTR_FROM_JSON(Stat, stat_);
      DARABONBA_PTR_FROM_JSON(SyncStatus, syncStatus_);
      DARABONBA_PTR_FROM_JSON(UsageStatistics, usageStatistics_);
    };
    SddpGetBucketStatisticsResponseBody() = default ;
    SddpGetBucketStatisticsResponseBody(const SddpGetBucketStatisticsResponseBody &) = default ;
    SddpGetBucketStatisticsResponseBody(SddpGetBucketStatisticsResponseBody &&) = default ;
    SddpGetBucketStatisticsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpGetBucketStatisticsResponseBody() = default ;
    SddpGetBucketStatisticsResponseBody& operator=(const SddpGetBucketStatisticsResponseBody &) = default ;
    SddpGetBucketStatisticsResponseBody& operator=(SddpGetBucketStatisticsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Stat : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Stat& obj) { 
        DARABONBA_PTR_TO_JSON(ModelTagStat, modelTagStat_);
        DARABONBA_PTR_TO_JSON(SensitiveIdentifyStat, sensitiveIdentifyStat_);
      };
      friend void from_json(const Darabonba::Json& j, Stat& obj) { 
        DARABONBA_PTR_FROM_JSON(ModelTagStat, modelTagStat_);
        DARABONBA_PTR_FROM_JSON(SensitiveIdentifyStat, sensitiveIdentifyStat_);
      };
      Stat() = default ;
      Stat(const Stat &) = default ;
      Stat(Stat &&) = default ;
      Stat(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Stat() = default ;
      Stat& operator=(const Stat &) = default ;
      Stat& operator=(Stat &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SensitiveIdentifyStat : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SensitiveIdentifyStat& obj) { 
          DARABONBA_PTR_TO_JSON(IdentifiedCount, identifiedCount_);
          DARABONBA_PTR_TO_JSON(SensitiveCount, sensitiveCount_);
          DARABONBA_PTR_TO_JSON(Total, total_);
        };
        friend void from_json(const Darabonba::Json& j, SensitiveIdentifyStat& obj) { 
          DARABONBA_PTR_FROM_JSON(IdentifiedCount, identifiedCount_);
          DARABONBA_PTR_FROM_JSON(SensitiveCount, sensitiveCount_);
          DARABONBA_PTR_FROM_JSON(Total, total_);
        };
        SensitiveIdentifyStat() = default ;
        SensitiveIdentifyStat(const SensitiveIdentifyStat &) = default ;
        SensitiveIdentifyStat(SensitiveIdentifyStat &&) = default ;
        SensitiveIdentifyStat(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SensitiveIdentifyStat() = default ;
        SensitiveIdentifyStat& operator=(const SensitiveIdentifyStat &) = default ;
        SensitiveIdentifyStat& operator=(SensitiveIdentifyStat &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->identifiedCount_ == nullptr
        && this->sensitiveCount_ == nullptr && this->total_ == nullptr; };
        // identifiedCount Field Functions 
        bool hasIdentifiedCount() const { return this->identifiedCount_ != nullptr;};
        void deleteIdentifiedCount() { this->identifiedCount_ = nullptr;};
        inline int64_t getIdentifiedCount() const { DARABONBA_PTR_GET_DEFAULT(identifiedCount_, 0L) };
        inline SensitiveIdentifyStat& setIdentifiedCount(int64_t identifiedCount) { DARABONBA_PTR_SET_VALUE(identifiedCount_, identifiedCount) };


        // sensitiveCount Field Functions 
        bool hasSensitiveCount() const { return this->sensitiveCount_ != nullptr;};
        void deleteSensitiveCount() { this->sensitiveCount_ = nullptr;};
        inline int64_t getSensitiveCount() const { DARABONBA_PTR_GET_DEFAULT(sensitiveCount_, 0L) };
        inline SensitiveIdentifyStat& setSensitiveCount(int64_t sensitiveCount) { DARABONBA_PTR_SET_VALUE(sensitiveCount_, sensitiveCount) };


        // total Field Functions 
        bool hasTotal() const { return this->total_ != nullptr;};
        void deleteTotal() { this->total_ = nullptr;};
        inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
        inline SensitiveIdentifyStat& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      protected:
        // The number of recognized objects included in the statistics.
        shared_ptr<int64_t> identifiedCount_ {};
        // The number of objects that hit at least one piece of sensitive data.
        shared_ptr<int64_t> sensitiveCount_ {};
        // The total number of objects included in the recognition result statistics.
        shared_ptr<int64_t> total_ {};
      };

      class ModelTagStat : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ModelTagStat& obj) { 
          DARABONBA_PTR_TO_JSON(Count, count_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, ModelTagStat& obj) { 
          DARABONBA_PTR_FROM_JSON(Count, count_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        ModelTagStat() = default ;
        ModelTagStat(const ModelTagStat &) = default ;
        ModelTagStat(ModelTagStat &&) = default ;
        ModelTagStat(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ModelTagStat() = default ;
        ModelTagStat& operator=(const ModelTagStat &) = default ;
        ModelTagStat& operator=(ModelTagStat &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->count_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr; };
        // count Field Functions 
        bool hasCount() const { return this->count_ != nullptr;};
        void deleteCount() { this->count_ = nullptr;};
        inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
        inline ModelTagStat& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline ModelTagStat& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ModelTagStat& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The number of distinct objects that hit the tag.
        shared_ptr<int64_t> count_ {};
        // The ID of the model tag.
        shared_ptr<int64_t> id_ {};
        // The name of the model tag. Available only when the name is included in the response.
        shared_ptr<string> name_ {};
      };

      virtual bool empty() const override { return this->modelTagStat_ == nullptr
        && this->sensitiveIdentifyStat_ == nullptr; };
      // modelTagStat Field Functions 
      bool hasModelTagStat() const { return this->modelTagStat_ != nullptr;};
      void deleteModelTagStat() { this->modelTagStat_ = nullptr;};
      inline const vector<Stat::ModelTagStat> & getModelTagStat() const { DARABONBA_PTR_GET_CONST(modelTagStat_, vector<Stat::ModelTagStat>) };
      inline vector<Stat::ModelTagStat> getModelTagStat() { DARABONBA_PTR_GET(modelTagStat_, vector<Stat::ModelTagStat>) };
      inline Stat& setModelTagStat(const vector<Stat::ModelTagStat> & modelTagStat) { DARABONBA_PTR_SET_VALUE(modelTagStat_, modelTagStat) };
      inline Stat& setModelTagStat(vector<Stat::ModelTagStat> && modelTagStat) { DARABONBA_PTR_SET_RVALUE(modelTagStat_, modelTagStat) };


      // sensitiveIdentifyStat Field Functions 
      bool hasSensitiveIdentifyStat() const { return this->sensitiveIdentifyStat_ != nullptr;};
      void deleteSensitiveIdentifyStat() { this->sensitiveIdentifyStat_ = nullptr;};
      inline const Stat::SensitiveIdentifyStat & getSensitiveIdentifyStat() const { DARABONBA_PTR_GET_CONST(sensitiveIdentifyStat_, Stat::SensitiveIdentifyStat) };
      inline Stat::SensitiveIdentifyStat getSensitiveIdentifyStat() { DARABONBA_PTR_GET(sensitiveIdentifyStat_, Stat::SensitiveIdentifyStat) };
      inline Stat& setSensitiveIdentifyStat(const Stat::SensitiveIdentifyStat & sensitiveIdentifyStat) { DARABONBA_PTR_SET_VALUE(sensitiveIdentifyStat_, sensitiveIdentifyStat) };
      inline Stat& setSensitiveIdentifyStat(Stat::SensitiveIdentifyStat && sensitiveIdentifyStat) { DARABONBA_PTR_SET_RVALUE(sensitiveIdentifyStat_, sensitiveIdentifyStat) };


    protected:
      // The tag statistics of objects by model label. A single object can hit multiple labels.
      shared_ptr<vector<Stat::ModelTagStat>> modelTagStat_ {};
      // The number of recognized objects and sensitive objects in the bucket.
      shared_ptr<Stat::SensitiveIdentifyStat> sensitiveIdentifyStat_ {};
    };

    class RuleList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RuleList& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, RuleList& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
      };
      RuleList() = default ;
      RuleList(const RuleList &) = default ;
      RuleList(RuleList &&) = default ;
      RuleList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RuleList() = default ;
      RuleList& operator=(const RuleList &) = default ;
      RuleList& operator=(RuleList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
      inline RuleList& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline RuleList& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline RuleList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // The total number of hits of the rule across all recognized objects in the bucket.
      shared_ptr<int64_t> count_ {};
      // The ID of the recognition rule.
      shared_ptr<int64_t> id_ {};
      // The name of the recognition rule.
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->ruleList_ == nullptr && this->stat_ == nullptr && this->syncStatus_ == nullptr && this->usageStatistics_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpGetBucketStatisticsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // ruleList Field Functions 
    bool hasRuleList() const { return this->ruleList_ != nullptr;};
    void deleteRuleList() { this->ruleList_ = nullptr;};
    inline const vector<SddpGetBucketStatisticsResponseBody::RuleList> & getRuleList() const { DARABONBA_PTR_GET_CONST(ruleList_, vector<SddpGetBucketStatisticsResponseBody::RuleList>) };
    inline vector<SddpGetBucketStatisticsResponseBody::RuleList> getRuleList() { DARABONBA_PTR_GET(ruleList_, vector<SddpGetBucketStatisticsResponseBody::RuleList>) };
    inline SddpGetBucketStatisticsResponseBody& setRuleList(const vector<SddpGetBucketStatisticsResponseBody::RuleList> & ruleList) { DARABONBA_PTR_SET_VALUE(ruleList_, ruleList) };
    inline SddpGetBucketStatisticsResponseBody& setRuleList(vector<SddpGetBucketStatisticsResponseBody::RuleList> && ruleList) { DARABONBA_PTR_SET_RVALUE(ruleList_, ruleList) };


    // stat Field Functions 
    bool hasStat() const { return this->stat_ != nullptr;};
    void deleteStat() { this->stat_ = nullptr;};
    inline const SddpGetBucketStatisticsResponseBody::Stat & getStat() const { DARABONBA_PTR_GET_CONST(stat_, SddpGetBucketStatisticsResponseBody::Stat) };
    inline SddpGetBucketStatisticsResponseBody::Stat getStat() { DARABONBA_PTR_GET(stat_, SddpGetBucketStatisticsResponseBody::Stat) };
    inline SddpGetBucketStatisticsResponseBody& setStat(const SddpGetBucketStatisticsResponseBody::Stat & stat) { DARABONBA_PTR_SET_VALUE(stat_, stat) };
    inline SddpGetBucketStatisticsResponseBody& setStat(SddpGetBucketStatisticsResponseBody::Stat && stat) { DARABONBA_PTR_SET_RVALUE(stat_, stat) };


    // syncStatus Field Functions 
    bool hasSyncStatus() const { return this->syncStatus_ != nullptr;};
    void deleteSyncStatus() { this->syncStatus_ = nullptr;};
    inline string getSyncStatus() const { DARABONBA_PTR_GET_DEFAULT(syncStatus_, "") };
    inline SddpGetBucketStatisticsResponseBody& setSyncStatus(string syncStatus) { DARABONBA_PTR_SET_VALUE(syncStatus_, syncStatus) };


    // usageStatistics Field Functions 
    bool hasUsageStatistics() const { return this->usageStatistics_ != nullptr;};
    void deleteUsageStatistics() { this->usageStatistics_ = nullptr;};
    inline string getUsageStatistics() const { DARABONBA_PTR_GET_DEFAULT(usageStatistics_, "") };
    inline SddpGetBucketStatisticsResponseBody& setUsageStatistics(string usageStatistics) { DARABONBA_PTR_SET_VALUE(usageStatistics_, usageStatistics) };


  protected:
    // The unique identifier of the request, which can be used to query call records.
    shared_ptr<string> requestId_ {};
    // The top five recognition rules sorted in descending order of the total number of hits.
    shared_ptr<vector<SddpGetBucketStatisticsResponseBody::RuleList>> ruleList_ {};
    // The number of objects in the bucket, counted by model tags and sensitive data recognition results.
    shared_ptr<SddpGetBucketStatisticsResponseBody::Stat> stat_ {};
    // The status of the asynchronous query. Processing indicates that the query is in progress, and Completed indicates that the results are ready.
    shared_ptr<string> syncStatus_ {};
    // The OSS recognition usage of the bucket, returned as a JSON object string. You can use it to compare the cumulative usage of the current month with that of the previous full calendar month.
    // 
    // | Key | JSON type | Description |
    // | --- | --- | --- |
    // | `available` | boolean | Specifies whether the usage data is obtained. If the value is false, only this flag is returned. You can query the data later. |
    // | `currentStartDate` and `currentEndDate` | string | The first day of the current month and the day of the query. |
    // | `previousStartDate` and `previousEndDate` | string | The first and last days of the previous full calendar month. |
    // | `current` and `previous` | object | The cumulative usage of the current month and the usage of the previous full month. |
    // | `current.textDetectSize` and `previous.textDetectSize` | integer | The amount of data for text recognition, in bytes. |
    // | `current.aiTextUsed` and `previous.aiTextUsed` | integer | The AI text recognition usage, in the number of calls. |
    // | `current.aiImageUsed` and `previous.aiImageUsed` | integer | The AI image recognition usage, in the number of calls. |
    // 
    // The four date fields use the `YYYY-MM-DD` format in UTC+8. The following example shows the response when available is true.
    // 
    // ```json
    // {
    //   "available": true,
    //   "currentStartDate": "2026-12-01",
    //   "currentEndDate": "2026-12-18",
    //   "previousStartDate": "2026-11-01",
    //   "previousEndDate": "2026-11-30",
    //   "current": {
    //     "textDetectSize": 1048576,
    //     "aiTextUsed": 12,
    //     "aiImageUsed": 3
    //   },
    //   "previous": {
    //     "textDetectSize": 2097152,
    //     "aiTextUsed": 28,
    //     "aiImageUsed": 7
    //   }
    // }
    // ```
    shared_ptr<string> usageStatistics_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
