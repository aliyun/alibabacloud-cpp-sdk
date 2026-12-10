// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTCURRENTRESULT_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTCURRENTRESULT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertTargetConflictCountsByType.hpp>
#include <alibabacloud/models/AlertTargetConflictScope.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictCurrentResult : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictCurrentResult& obj) { 
      DARABONBA_PTR_TO_JSON(conflictCount, conflictCount_);
      DARABONBA_PTR_TO_JSON(countsByType, countsByType_);
      DARABONBA_PTR_TO_JSON(dataBasis, dataBasis_);
      DARABONBA_PTR_TO_JSON(publishedAt, publishedAt_);
      DARABONBA_PTR_TO_JSON(qualityIssueCount, qualityIssueCount_);
      DARABONBA_PTR_TO_JSON(readCompletedAt, readCompletedAt_);
      DARABONBA_PTR_TO_JSON(readStartedAt, readStartedAt_);
      DARABONBA_PTR_TO_JSON(resultVersion, resultVersion_);
      DARABONBA_PTR_TO_JSON(ruleVersion, ruleVersion_);
      DARABONBA_PTR_TO_JSON(scope, scope_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictCurrentResult& obj) { 
      DARABONBA_PTR_FROM_JSON(conflictCount, conflictCount_);
      DARABONBA_PTR_FROM_JSON(countsByType, countsByType_);
      DARABONBA_PTR_FROM_JSON(dataBasis, dataBasis_);
      DARABONBA_PTR_FROM_JSON(publishedAt, publishedAt_);
      DARABONBA_PTR_FROM_JSON(qualityIssueCount, qualityIssueCount_);
      DARABONBA_PTR_FROM_JSON(readCompletedAt, readCompletedAt_);
      DARABONBA_PTR_FROM_JSON(readStartedAt, readStartedAt_);
      DARABONBA_PTR_FROM_JSON(resultVersion, resultVersion_);
      DARABONBA_PTR_FROM_JSON(ruleVersion, ruleVersion_);
      DARABONBA_PTR_FROM_JSON(scope, scope_);
    };
    AlertTargetConflictCurrentResult() = default ;
    AlertTargetConflictCurrentResult(const AlertTargetConflictCurrentResult &) = default ;
    AlertTargetConflictCurrentResult(AlertTargetConflictCurrentResult &&) = default ;
    AlertTargetConflictCurrentResult(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictCurrentResult() = default ;
    AlertTargetConflictCurrentResult& operator=(const AlertTargetConflictCurrentResult &) = default ;
    AlertTargetConflictCurrentResult& operator=(AlertTargetConflictCurrentResult &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conflictCount_ == nullptr
        && this->countsByType_ == nullptr && this->dataBasis_ == nullptr && this->publishedAt_ == nullptr && this->qualityIssueCount_ == nullptr && this->readCompletedAt_ == nullptr
        && this->readStartedAt_ == nullptr && this->resultVersion_ == nullptr && this->ruleVersion_ == nullptr && this->scope_ == nullptr; };
    // conflictCount Field Functions 
    bool hasConflictCount() const { return this->conflictCount_ != nullptr;};
    void deleteConflictCount() { this->conflictCount_ = nullptr;};
    inline int64_t getConflictCount() const { DARABONBA_PTR_GET_DEFAULT(conflictCount_, 0L) };
    inline AlertTargetConflictCurrentResult& setConflictCount(int64_t conflictCount) { DARABONBA_PTR_SET_VALUE(conflictCount_, conflictCount) };


    // countsByType Field Functions 
    bool hasCountsByType() const { return this->countsByType_ != nullptr;};
    void deleteCountsByType() { this->countsByType_ = nullptr;};
    inline const AlertTargetConflictCountsByType & getCountsByType() const { DARABONBA_PTR_GET_CONST(countsByType_, AlertTargetConflictCountsByType) };
    inline AlertTargetConflictCountsByType getCountsByType() { DARABONBA_PTR_GET(countsByType_, AlertTargetConflictCountsByType) };
    inline AlertTargetConflictCurrentResult& setCountsByType(const AlertTargetConflictCountsByType & countsByType) { DARABONBA_PTR_SET_VALUE(countsByType_, countsByType) };
    inline AlertTargetConflictCurrentResult& setCountsByType(AlertTargetConflictCountsByType && countsByType) { DARABONBA_PTR_SET_RVALUE(countsByType_, countsByType) };


    // dataBasis Field Functions 
    bool hasDataBasis() const { return this->dataBasis_ != nullptr;};
    void deleteDataBasis() { this->dataBasis_ = nullptr;};
    inline string getDataBasis() const { DARABONBA_PTR_GET_DEFAULT(dataBasis_, "") };
    inline AlertTargetConflictCurrentResult& setDataBasis(string dataBasis) { DARABONBA_PTR_SET_VALUE(dataBasis_, dataBasis) };


    // publishedAt Field Functions 
    bool hasPublishedAt() const { return this->publishedAt_ != nullptr;};
    void deletePublishedAt() { this->publishedAt_ = nullptr;};
    inline string getPublishedAt() const { DARABONBA_PTR_GET_DEFAULT(publishedAt_, "") };
    inline AlertTargetConflictCurrentResult& setPublishedAt(string publishedAt) { DARABONBA_PTR_SET_VALUE(publishedAt_, publishedAt) };


    // qualityIssueCount Field Functions 
    bool hasQualityIssueCount() const { return this->qualityIssueCount_ != nullptr;};
    void deleteQualityIssueCount() { this->qualityIssueCount_ = nullptr;};
    inline int64_t getQualityIssueCount() const { DARABONBA_PTR_GET_DEFAULT(qualityIssueCount_, 0L) };
    inline AlertTargetConflictCurrentResult& setQualityIssueCount(int64_t qualityIssueCount) { DARABONBA_PTR_SET_VALUE(qualityIssueCount_, qualityIssueCount) };


    // readCompletedAt Field Functions 
    bool hasReadCompletedAt() const { return this->readCompletedAt_ != nullptr;};
    void deleteReadCompletedAt() { this->readCompletedAt_ = nullptr;};
    inline string getReadCompletedAt() const { DARABONBA_PTR_GET_DEFAULT(readCompletedAt_, "") };
    inline AlertTargetConflictCurrentResult& setReadCompletedAt(string readCompletedAt) { DARABONBA_PTR_SET_VALUE(readCompletedAt_, readCompletedAt) };


    // readStartedAt Field Functions 
    bool hasReadStartedAt() const { return this->readStartedAt_ != nullptr;};
    void deleteReadStartedAt() { this->readStartedAt_ = nullptr;};
    inline string getReadStartedAt() const { DARABONBA_PTR_GET_DEFAULT(readStartedAt_, "") };
    inline AlertTargetConflictCurrentResult& setReadStartedAt(string readStartedAt) { DARABONBA_PTR_SET_VALUE(readStartedAt_, readStartedAt) };


    // resultVersion Field Functions 
    bool hasResultVersion() const { return this->resultVersion_ != nullptr;};
    void deleteResultVersion() { this->resultVersion_ = nullptr;};
    inline string getResultVersion() const { DARABONBA_PTR_GET_DEFAULT(resultVersion_, "") };
    inline AlertTargetConflictCurrentResult& setResultVersion(string resultVersion) { DARABONBA_PTR_SET_VALUE(resultVersion_, resultVersion) };


    // ruleVersion Field Functions 
    bool hasRuleVersion() const { return this->ruleVersion_ != nullptr;};
    void deleteRuleVersion() { this->ruleVersion_ = nullptr;};
    inline string getRuleVersion() const { DARABONBA_PTR_GET_DEFAULT(ruleVersion_, "") };
    inline AlertTargetConflictCurrentResult& setRuleVersion(string ruleVersion) { DARABONBA_PTR_SET_VALUE(ruleVersion_, ruleVersion) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline const AlertTargetConflictScope & getScope() const { DARABONBA_PTR_GET_CONST(scope_, AlertTargetConflictScope) };
    inline AlertTargetConflictScope getScope() { DARABONBA_PTR_GET(scope_, AlertTargetConflictScope) };
    inline AlertTargetConflictCurrentResult& setScope(const AlertTargetConflictScope & scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };
    inline AlertTargetConflictCurrentResult& setScope(AlertTargetConflictScope && scope) { DARABONBA_PTR_SET_RVALUE(scope_, scope) };


  protected:
    // The number of deduplicated conflicts by target identity in the current successful result. A value of zero does not indicate the absence of quality prompts.
    shared_ptr<int64_t> conflictCount_ {};
    // The number of deduplicated conflicts calculated separately for the four object types, without aggregating comparison pairs and conflict tags.
    shared_ptr<AlertTargetConflictCountsByType> countsByType_ {};
    // The data basis. CURRENT_UNIFIED_DB_AT_DETECTION indicates the unified database read during detection execution, rather than a historical dry run or the current configuration for each query.
    shared_ptr<string> dataBasis_ {};
    // The time when this result was atomically published in ISO 8601 format, including the time zone.
    shared_ptr<string> publishedAt_ {};
    // The total number of configuration quality prompts independent of content conflicts. You can retrieve these prompts by paginating through the CONFIG_QUALITY list.
    shared_ptr<int64_t> qualityIssueCount_ {};
    // The end time of the read interval for the current round in ISO 8601 format, including the time zone. A single instantaneous snapshot for the entire account is not guaranteed.
    shared_ptr<string> readCompletedAt_ {};
    // The start time of the read interval for the current round in ISO 8601 format, including the time zone.
    shared_ptr<string> readStartedAt_ {};
    // The opaque version of the latest successfully published result. It can only match the current result and cannot be used for historical browsing.
    shared_ptr<string> resultVersion_ {};
    // The fixed comparison rule version that generated this successful result.
    shared_ptr<string> ruleVersion_ {};
    // The detection scope. The fixed scope for the current phase is CMS/ARMS compared against OBS. sourceSystems and objectTypes are string arrays, and the two scope markers are Boolean values, excluding scheduling.
    shared_ptr<AlertTargetConflictScope> scope_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
