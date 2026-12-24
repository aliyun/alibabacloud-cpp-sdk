// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTDETAIL_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTDETAIL_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AlertTargetConflictCandidate.hpp>
#include <alibabacloud/models/AlertTargetConflictFieldRow.hpp>
#include <alibabacloud/models/AlertTargetConflictPair.hpp>
#include <alibabacloud/models/AlertTargetConflictPrediction.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictDetail : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictDetail& obj) { 
      DARABONBA_PTR_TO_JSON(candidates, candidates_);
      DARABONBA_PTR_TO_JSON(conflictKinds, conflictKinds_);
      DARABONBA_PTR_TO_JSON(conflictSources, conflictSources_);
      DARABONBA_PTR_TO_JSON(differenceFields, differenceFields_);
      DARABONBA_PTR_TO_JSON(fieldRows, fieldRows_);
      DARABONBA_PTR_TO_JSON(objectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(pairs, pairs_);
      DARABONBA_PTR_TO_JSON(prediction, prediction_);
      DARABONBA_PTR_TO_JSON(view, view_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictDetail& obj) { 
      DARABONBA_PTR_FROM_JSON(candidates, candidates_);
      DARABONBA_PTR_FROM_JSON(conflictKinds, conflictKinds_);
      DARABONBA_PTR_FROM_JSON(conflictSources, conflictSources_);
      DARABONBA_PTR_FROM_JSON(differenceFields, differenceFields_);
      DARABONBA_PTR_FROM_JSON(fieldRows, fieldRows_);
      DARABONBA_PTR_FROM_JSON(objectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(pairs, pairs_);
      DARABONBA_PTR_FROM_JSON(prediction, prediction_);
      DARABONBA_PTR_FROM_JSON(view, view_);
    };
    AlertTargetConflictDetail() = default ;
    AlertTargetConflictDetail(const AlertTargetConflictDetail &) = default ;
    AlertTargetConflictDetail(AlertTargetConflictDetail &&) = default ;
    AlertTargetConflictDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictDetail() = default ;
    AlertTargetConflictDetail& operator=(const AlertTargetConflictDetail &) = default ;
    AlertTargetConflictDetail& operator=(AlertTargetConflictDetail &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->candidates_ == nullptr
        && this->conflictKinds_ == nullptr && this->conflictSources_ == nullptr && this->differenceFields_ == nullptr && this->fieldRows_ == nullptr && this->objectKey_ == nullptr
        && this->objectType_ == nullptr && this->observedAt_ == nullptr && this->pairs_ == nullptr && this->prediction_ == nullptr && this->view_ == nullptr; };
    // candidates Field Functions 
    bool hasCandidates() const { return this->candidates_ != nullptr;};
    void deleteCandidates() { this->candidates_ = nullptr;};
    inline const vector<AlertTargetConflictCandidate> & getCandidates() const { DARABONBA_PTR_GET_CONST(candidates_, vector<AlertTargetConflictCandidate>) };
    inline vector<AlertTargetConflictCandidate> getCandidates() { DARABONBA_PTR_GET(candidates_, vector<AlertTargetConflictCandidate>) };
    inline AlertTargetConflictDetail& setCandidates(const vector<AlertTargetConflictCandidate> & candidates) { DARABONBA_PTR_SET_VALUE(candidates_, candidates) };
    inline AlertTargetConflictDetail& setCandidates(vector<AlertTargetConflictCandidate> && candidates) { DARABONBA_PTR_SET_RVALUE(candidates_, candidates) };


    // conflictKinds Field Functions 
    bool hasConflictKinds() const { return this->conflictKinds_ != nullptr;};
    void deleteConflictKinds() { this->conflictKinds_ = nullptr;};
    inline const vector<string> & getConflictKinds() const { DARABONBA_PTR_GET_CONST(conflictKinds_, vector<string>) };
    inline vector<string> getConflictKinds() { DARABONBA_PTR_GET(conflictKinds_, vector<string>) };
    inline AlertTargetConflictDetail& setConflictKinds(const vector<string> & conflictKinds) { DARABONBA_PTR_SET_VALUE(conflictKinds_, conflictKinds) };
    inline AlertTargetConflictDetail& setConflictKinds(vector<string> && conflictKinds) { DARABONBA_PTR_SET_RVALUE(conflictKinds_, conflictKinds) };


    // conflictSources Field Functions 
    bool hasConflictSources() const { return this->conflictSources_ != nullptr;};
    void deleteConflictSources() { this->conflictSources_ = nullptr;};
    inline const vector<string> & getConflictSources() const { DARABONBA_PTR_GET_CONST(conflictSources_, vector<string>) };
    inline vector<string> getConflictSources() { DARABONBA_PTR_GET(conflictSources_, vector<string>) };
    inline AlertTargetConflictDetail& setConflictSources(const vector<string> & conflictSources) { DARABONBA_PTR_SET_VALUE(conflictSources_, conflictSources) };
    inline AlertTargetConflictDetail& setConflictSources(vector<string> && conflictSources) { DARABONBA_PTR_SET_RVALUE(conflictSources_, conflictSources) };


    // differenceFields Field Functions 
    bool hasDifferenceFields() const { return this->differenceFields_ != nullptr;};
    void deleteDifferenceFields() { this->differenceFields_ = nullptr;};
    inline const vector<string> & getDifferenceFields() const { DARABONBA_PTR_GET_CONST(differenceFields_, vector<string>) };
    inline vector<string> getDifferenceFields() { DARABONBA_PTR_GET(differenceFields_, vector<string>) };
    inline AlertTargetConflictDetail& setDifferenceFields(const vector<string> & differenceFields) { DARABONBA_PTR_SET_VALUE(differenceFields_, differenceFields) };
    inline AlertTargetConflictDetail& setDifferenceFields(vector<string> && differenceFields) { DARABONBA_PTR_SET_RVALUE(differenceFields_, differenceFields) };


    // fieldRows Field Functions 
    bool hasFieldRows() const { return this->fieldRows_ != nullptr;};
    void deleteFieldRows() { this->fieldRows_ = nullptr;};
    inline const vector<AlertTargetConflictFieldRow> & getFieldRows() const { DARABONBA_PTR_GET_CONST(fieldRows_, vector<AlertTargetConflictFieldRow>) };
    inline vector<AlertTargetConflictFieldRow> getFieldRows() { DARABONBA_PTR_GET(fieldRows_, vector<AlertTargetConflictFieldRow>) };
    inline AlertTargetConflictDetail& setFieldRows(const vector<AlertTargetConflictFieldRow> & fieldRows) { DARABONBA_PTR_SET_VALUE(fieldRows_, fieldRows) };
    inline AlertTargetConflictDetail& setFieldRows(vector<AlertTargetConflictFieldRow> && fieldRows) { DARABONBA_PTR_SET_RVALUE(fieldRows_, fieldRows) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline AlertTargetConflictDetail& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline AlertTargetConflictDetail& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline AlertTargetConflictDetail& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // pairs Field Functions 
    bool hasPairs() const { return this->pairs_ != nullptr;};
    void deletePairs() { this->pairs_ = nullptr;};
    inline const vector<AlertTargetConflictPair> & getPairs() const { DARABONBA_PTR_GET_CONST(pairs_, vector<AlertTargetConflictPair>) };
    inline vector<AlertTargetConflictPair> getPairs() { DARABONBA_PTR_GET(pairs_, vector<AlertTargetConflictPair>) };
    inline AlertTargetConflictDetail& setPairs(const vector<AlertTargetConflictPair> & pairs) { DARABONBA_PTR_SET_VALUE(pairs_, pairs) };
    inline AlertTargetConflictDetail& setPairs(vector<AlertTargetConflictPair> && pairs) { DARABONBA_PTR_SET_RVALUE(pairs_, pairs) };


    // prediction Field Functions 
    bool hasPrediction() const { return this->prediction_ != nullptr;};
    void deletePrediction() { this->prediction_ = nullptr;};
    inline const AlertTargetConflictPrediction & getPrediction() const { DARABONBA_PTR_GET_CONST(prediction_, AlertTargetConflictPrediction) };
    inline AlertTargetConflictPrediction getPrediction() { DARABONBA_PTR_GET(prediction_, AlertTargetConflictPrediction) };
    inline AlertTargetConflictDetail& setPrediction(const AlertTargetConflictPrediction & prediction) { DARABONBA_PTR_SET_VALUE(prediction_, prediction) };
    inline AlertTargetConflictDetail& setPrediction(AlertTargetConflictPrediction && prediction) { DARABONBA_PTR_SET_RVALUE(prediction_, prediction) };


    // view Field Functions 
    bool hasView() const { return this->view_ != nullptr;};
    void deleteView() { this->view_ = nullptr;};
    inline string getView() const { DARABONBA_PTR_GET_DEFAULT(view_, "") };
    inline AlertTargetConflictDetail& setView(string view) { DARABONBA_PTR_SET_VALUE(view_, view) };


  protected:
    // 所有检测时保存的候选；新检测的业务标识与名称原样返回，不脱敏，保留同源多值与原点。
    shared_ptr<vector<AlertTargetConflictCandidate>> candidates_ {};
    // 来源间、来源与目标、同源候选差异的非互斥标签。
    shared_ptr<vector<string>> conflictKinds_ {};
    // 参与冲突的 CMS、ARMS、OBS 来源标签。
    shared_ptr<vector<string>> conflictSources_ {};
    // 检测时保存的差异字段名或路径；新检测保留动态键原文，不脱敏。
    shared_ptr<vector<string>> differenceFields_ {};
    // 本次详情页的字段行；新检测的字段值与路径不脱敏，保留原值及类型；页大小及游标在响应顶层 MaxResults、NextToken，TotalCount 是所选比较对和视图的字段行总数。
    shared_ptr<vector<AlertTargetConflictFieldRow>> fieldRows_ {};
    // 当前成功结果中的稳定不透明目标身份键。
    shared_ptr<string> objectKey_ {};
    // CONTACT、CONTACT_GROUP、ALERT_ROBOT 或 WEBHOOK。
    shared_ptr<string> objectType_ {};
    // ISO 8601 格式，包含时区；本身份最后完整观察时间，不是当前配置时间。
    shared_ptr<string> observedAt_ {};
    // 通过 Pair 或左右 CandidateRef 选择已保存比较对，不能选择其他对象或版本中的引用。
    shared_ptr<vector<AlertTargetConflictPair>> pairs_ {};
    // 检测阶段保存的预判，不在详情查询时重新计算。
    shared_ptr<AlertTargetConflictPrediction> prediction_ {};
    // DIFFERENCES 仅差异字段；COMPARED_FIELDS 全部比较白名单字段；新检测不屏蔽这些字段中的业务值，不新增或支持 RAW 视图。
    shared_ptr<string> view_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
