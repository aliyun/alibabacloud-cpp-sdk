// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPOLICYPREVIEW_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPOLICYPREVIEW_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictPolicyPreview : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictPolicyPreview& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_PTR_TO_JSON(desiredCandidateRefs, desiredCandidateRefs_);
      DARABONBA_PTR_TO_JSON(desiredSource, desiredSource_);
      DARABONBA_PTR_TO_JSON(fallbackPolicy, fallbackPolicy_);
      DARABONBA_PTR_TO_JSON(fallbackUsed, fallbackUsed_);
      DARABONBA_PTR_TO_JSON(objectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(preferredSource, preferredSource_);
      DARABONBA_PTR_TO_JSON(qualityWarning, qualityWarning_);
      DARABONBA_PTR_TO_JSON(reason, reason_);
      DARABONBA_PTR_TO_JSON(retainedCandidateRefs, retainedCandidateRefs_);
      DARABONBA_PTR_TO_JSON(retainedSource, retainedSource_);
      DARABONBA_PTR_TO_JSON(state, state_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictPolicyPreview& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_PTR_FROM_JSON(desiredCandidateRefs, desiredCandidateRefs_);
      DARABONBA_PTR_FROM_JSON(desiredSource, desiredSource_);
      DARABONBA_PTR_FROM_JSON(fallbackPolicy, fallbackPolicy_);
      DARABONBA_PTR_FROM_JSON(fallbackUsed, fallbackUsed_);
      DARABONBA_PTR_FROM_JSON(objectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(preferredSource, preferredSource_);
      DARABONBA_PTR_FROM_JSON(qualityWarning, qualityWarning_);
      DARABONBA_PTR_FROM_JSON(reason, reason_);
      DARABONBA_PTR_FROM_JSON(retainedCandidateRefs, retainedCandidateRefs_);
      DARABONBA_PTR_FROM_JSON(retainedSource, retainedSource_);
      DARABONBA_PTR_FROM_JSON(state, state_);
    };
    AlertTargetConflictPolicyPreview() = default ;
    AlertTargetConflictPolicyPreview(const AlertTargetConflictPolicyPreview &) = default ;
    AlertTargetConflictPolicyPreview(AlertTargetConflictPolicyPreview &&) = default ;
    AlertTargetConflictPolicyPreview(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictPolicyPreview() = default ;
    AlertTargetConflictPolicyPreview& operator=(const AlertTargetConflictPolicyPreview &) = default ;
    AlertTargetConflictPolicyPreview& operator=(AlertTargetConflictPolicyPreview &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->desiredCandidateRefs_ == nullptr && this->desiredSource_ == nullptr && this->fallbackPolicy_ == nullptr && this->fallbackUsed_ == nullptr && this->objectKey_ == nullptr
        && this->objectType_ == nullptr && this->observedAt_ == nullptr && this->preferredSource_ == nullptr && this->qualityWarning_ == nullptr && this->reason_ == nullptr
        && this->retainedCandidateRefs_ == nullptr && this->retainedSource_ == nullptr && this->state_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline AlertTargetConflictPolicyPreview& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // desiredCandidateRefs Field Functions 
    bool hasDesiredCandidateRefs() const { return this->desiredCandidateRefs_ != nullptr;};
    void deleteDesiredCandidateRefs() { this->desiredCandidateRefs_ = nullptr;};
    inline const vector<string> & getDesiredCandidateRefs() const { DARABONBA_PTR_GET_CONST(desiredCandidateRefs_, vector<string>) };
    inline vector<string> getDesiredCandidateRefs() { DARABONBA_PTR_GET(desiredCandidateRefs_, vector<string>) };
    inline AlertTargetConflictPolicyPreview& setDesiredCandidateRefs(const vector<string> & desiredCandidateRefs) { DARABONBA_PTR_SET_VALUE(desiredCandidateRefs_, desiredCandidateRefs) };
    inline AlertTargetConflictPolicyPreview& setDesiredCandidateRefs(vector<string> && desiredCandidateRefs) { DARABONBA_PTR_SET_RVALUE(desiredCandidateRefs_, desiredCandidateRefs) };


    // desiredSource Field Functions 
    bool hasDesiredSource() const { return this->desiredSource_ != nullptr;};
    void deleteDesiredSource() { this->desiredSource_ = nullptr;};
    inline string getDesiredSource() const { DARABONBA_PTR_GET_DEFAULT(desiredSource_, "") };
    inline AlertTargetConflictPolicyPreview& setDesiredSource(string desiredSource) { DARABONBA_PTR_SET_VALUE(desiredSource_, desiredSource) };


    // fallbackPolicy Field Functions 
    bool hasFallbackPolicy() const { return this->fallbackPolicy_ != nullptr;};
    void deleteFallbackPolicy() { this->fallbackPolicy_ = nullptr;};
    inline string getFallbackPolicy() const { DARABONBA_PTR_GET_DEFAULT(fallbackPolicy_, "") };
    inline AlertTargetConflictPolicyPreview& setFallbackPolicy(string fallbackPolicy) { DARABONBA_PTR_SET_VALUE(fallbackPolicy_, fallbackPolicy) };


    // fallbackUsed Field Functions 
    bool hasFallbackUsed() const { return this->fallbackUsed_ != nullptr;};
    void deleteFallbackUsed() { this->fallbackUsed_ = nullptr;};
    inline bool getFallbackUsed() const { DARABONBA_PTR_GET_DEFAULT(fallbackUsed_, false) };
    inline AlertTargetConflictPolicyPreview& setFallbackUsed(bool fallbackUsed) { DARABONBA_PTR_SET_VALUE(fallbackUsed_, fallbackUsed) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline AlertTargetConflictPolicyPreview& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline AlertTargetConflictPolicyPreview& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline AlertTargetConflictPolicyPreview& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // preferredSource Field Functions 
    bool hasPreferredSource() const { return this->preferredSource_ != nullptr;};
    void deletePreferredSource() { this->preferredSource_ = nullptr;};
    inline string getPreferredSource() const { DARABONBA_PTR_GET_DEFAULT(preferredSource_, "") };
    inline AlertTargetConflictPolicyPreview& setPreferredSource(string preferredSource) { DARABONBA_PTR_SET_VALUE(preferredSource_, preferredSource) };


    // qualityWarning Field Functions 
    bool hasQualityWarning() const { return this->qualityWarning_ != nullptr;};
    void deleteQualityWarning() { this->qualityWarning_ = nullptr;};
    inline string getQualityWarning() const { DARABONBA_PTR_GET_DEFAULT(qualityWarning_, "") };
    inline AlertTargetConflictPolicyPreview& setQualityWarning(string qualityWarning) { DARABONBA_PTR_SET_VALUE(qualityWarning_, qualityWarning) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline AlertTargetConflictPolicyPreview& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // retainedCandidateRefs Field Functions 
    bool hasRetainedCandidateRefs() const { return this->retainedCandidateRefs_ != nullptr;};
    void deleteRetainedCandidateRefs() { this->retainedCandidateRefs_ = nullptr;};
    inline const vector<string> & getRetainedCandidateRefs() const { DARABONBA_PTR_GET_CONST(retainedCandidateRefs_, vector<string>) };
    inline vector<string> getRetainedCandidateRefs() { DARABONBA_PTR_GET(retainedCandidateRefs_, vector<string>) };
    inline AlertTargetConflictPolicyPreview& setRetainedCandidateRefs(const vector<string> & retainedCandidateRefs) { DARABONBA_PTR_SET_VALUE(retainedCandidateRefs_, retainedCandidateRefs) };
    inline AlertTargetConflictPolicyPreview& setRetainedCandidateRefs(vector<string> && retainedCandidateRefs) { DARABONBA_PTR_SET_RVALUE(retainedCandidateRefs_, retainedCandidateRefs) };


    // retainedSource Field Functions 
    bool hasRetainedSource() const { return this->retainedSource_ != nullptr;};
    void deleteRetainedSource() { this->retainedSource_ = nullptr;};
    inline string getRetainedSource() const { DARABONBA_PTR_GET_DEFAULT(retainedSource_, "") };
    inline AlertTargetConflictPolicyPreview& setRetainedSource(string retainedSource) { DARABONBA_PTR_SET_VALUE(retainedSource_, retainedSource) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline AlertTargetConflictPolicyPreview& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


  protected:
    // CREATE_OBS、UPDATE_OBS、KEEP_OBS、REQUIRES_REVIEW；未能确定动作时为 null。类型不可修改的已批准分支为 KEEP_OBS，并附 TYPE_IMMUTABLE_KEEP_OBS 警告。
    shared_ptr<string> action_ {};
    // 真实字符串数组，完整保留期望配置的等价候选引用，绑定当前版本同一对象；未能确定时允许 null，不字符串化、不以实际保留引用替代。
    shared_ptr<vector<string>> desiredCandidateRefs_ {};
    // 可确定的期望配置来源 CMS、ARMS、OBS；用于与内容等价不写、类型约束保留 OBS 的实际结果区分，未确定时为 null。
    shared_ptr<string> desiredSource_ {};
    // 使用回退时为 KEEP_LATEST；未回退为 null，不补默认值掩盖未决。
    shared_ptr<string> fallbackPolicy_ {};
    // 布尔值，仅完整输入确认首选来源缺失才为 true；首选存在但矛盾、解析失败或不可写不能当作缺失回退。
    shared_ptr<bool> fallbackUsed_ {};
    // 当前结果中的不透明目标身份键，与原 List/Get 的对象关联；不是裸标识、物理行 ID 或授权凭据。
    shared_ptr<string> objectKey_ {};
    // CONTACT、CONTACT_GROUP、ALERT_ROBOT、WEBHOOK；不包含排班，同标识不同类型或 custom 为独立身份。
    shared_ptr<string> objectType_ {};
    // ISO 8601 格式，包含时区；本身份最后完整评估时间，切换策略不更新该时间。
    shared_ptr<string> observedAt_ {};
    // 首选策略对应 CMS、ARMS 或 OBS；KEEP_LATEST 无单一首选或无法确定时为 null，不把 CMS 源枚举改为 CMS1.0。
    shared_ptr<string> preferredSource_ {};
    // 安全警告码，例如 CONFIG_QUALITY、TYPE_IMMUTABLE_KEEP_OBS；无警告为 null。策略可确定保留不代表质量已解决。
    shared_ptr<string> qualityWarning_ {};
    // 后端保存的安全决策码，例如 PREFERRED_SOURCE_PRESENT、PREFERRED_SOURCE_ABSENT、CONTENT_EQUAL、DIRECT_ROBOT_PREFERRED、SAME_SOURCE_DIFFERENCE、SAME_SOURCE_TIME_AMBIGUOUS、RESULT_REDETECTION_REQUIRED。不在页面复制策略算法。
    shared_ptr<string> reason_ {};
    // 真实字符串数组，保留所有等价原点，引用必须属于当前结果同一对象候选集。无法确定时允许 null；空数组不表示删除成功，不转为 JSON 字符串。
    shared_ptr<vector<string>> retainedCandidateRefs_ {};
    // CMS、ARMS、OBS；KEEP_OBS 指向实际保持不写的 OBS。表示配置来源而非物理权威表，无法确定时为 null。
    shared_ptr<string> retainedSource_ {};
    // AVAILABLE：该条决策可准确表达；UNAVAILABLE：依据缺失或候选未决，不任选第一条；NOT_ENABLED：能力未启用。AVAILABLE 不代表整户迁移或 VERIFY 通过。
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
