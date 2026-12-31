// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUSHTASK_HPP_
#define ALIBABACLOUD_MODELS_PUSHTASK_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Push20261118
{
namespace Models
{
  class PushTask : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PushTask& obj) { 
      DARABONBA_PTR_TO_JSON(Action, action_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Notification, notification_);
      DARABONBA_PTR_TO_JSON(Options, options_);
      DARABONBA_PTR_TO_JSON(Target, target_);
    };
    friend void from_json(const Darabonba::Json& j, PushTask& obj) { 
      DARABONBA_PTR_FROM_JSON(Action, action_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Notification, notification_);
      DARABONBA_PTR_FROM_JSON(Options, options_);
      DARABONBA_PTR_FROM_JSON(Target, target_);
    };
    PushTask() = default ;
    PushTask(const PushTask &) = default ;
    PushTask(PushTask &&) = default ;
    PushTask(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PushTask() = default ;
    PushTask& operator=(const PushTask &) = default ;
    PushTask& operator=(PushTask &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Target : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Target& obj) { 
        DARABONBA_PTR_TO_JSON(Platform, platform_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Target& obj) { 
        DARABONBA_PTR_FROM_JSON(Platform, platform_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Target() = default ;
      Target(const Target &) = default ;
      Target(Target &&) = default ;
      Target(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Target() = default ;
      Target& operator=(const Target &) = default ;
      Target& operator=(Target &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->platform_ == nullptr
        && this->type_ == nullptr && this->value_ == nullptr; };
      // platform Field Functions 
      bool hasPlatform() const { return this->platform_ != nullptr;};
      void deletePlatform() { this->platform_ = nullptr;};
      inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
      inline Target& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Target& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Target& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // 目标设备的操作系统平台，支持 ANDROID、IOS、ALL。
      shared_ptr<string> platform_ {};
      // 目标维度类型，支持 DEVICE（按设备）、ACCOUNT（按账号）、TAG（按标签）、ALL（全量设备）、FILE（按上传文件，当前支持 DEVICE,<fileKey>）等。
      shared_ptr<string> type_ {};
      // 目标匹配值。DEVICE 或 ACCOUNT 时为英文逗号分隔标识列表；TAG 时为标签条件；FILE 时为 DEVICE,<fileKey>；ALL 时可留空。
      shared_ptr<string> value_ {};
    };

    class Options : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Options& obj) { 
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(JobKey, jobKey_);
        DARABONBA_PTR_TO_JSON(MessageId, messageId_);
        DARABONBA_PTR_TO_JSON(PushTime, pushTime_);
        DARABONBA_PTR_TO_JSON(Trim, trim_);
        DARABONBA_PTR_TO_JSON(UseChannels, useChannels_);
      };
      friend void from_json(const Darabonba::Json& j, Options& obj) { 
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(JobKey, jobKey_);
        DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
        DARABONBA_PTR_FROM_JSON(PushTime, pushTime_);
        DARABONBA_PTR_FROM_JSON(Trim, trim_);
        DARABONBA_PTR_FROM_JSON(UseChannels, useChannels_);
      };
      Options() = default ;
      Options(const Options &) = default ;
      Options(Options &&) = default ;
      Options(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Options() = default ;
      Options& operator=(const Options &) = default ;
      Options& operator=(Options &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->expireTime_ == nullptr
        && this->jobKey_ == nullptr && this->messageId_ == nullptr && this->pushTime_ == nullptr && this->trim_ == nullptr && this->useChannels_ == nullptr; };
      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline string getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, "") };
      inline Options& setExpireTime(string expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // jobKey Field Functions 
      bool hasJobKey() const { return this->jobKey_ != nullptr;};
      void deleteJobKey() { this->jobKey_ = nullptr;};
      inline string getJobKey() const { DARABONBA_PTR_GET_DEFAULT(jobKey_, "") };
      inline Options& setJobKey(string jobKey) { DARABONBA_PTR_SET_VALUE(jobKey_, jobKey) };


      // messageId Field Functions 
      bool hasMessageId() const { return this->messageId_ != nullptr;};
      void deleteMessageId() { this->messageId_ = nullptr;};
      inline int64_t getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, 0L) };
      inline Options& setMessageId(int64_t messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


      // pushTime Field Functions 
      bool hasPushTime() const { return this->pushTime_ != nullptr;};
      void deletePushTime() { this->pushTime_ = nullptr;};
      inline string getPushTime() const { DARABONBA_PTR_GET_DEFAULT(pushTime_, "") };
      inline Options& setPushTime(string pushTime) { DARABONBA_PTR_SET_VALUE(pushTime_, pushTime) };


      // trim Field Functions 
      bool hasTrim() const { return this->trim_ != nullptr;};
      void deleteTrim() { this->trim_ = nullptr;};
      inline bool getTrim() const { DARABONBA_PTR_GET_DEFAULT(trim_, false) };
      inline Options& setTrim(bool trim) { DARABONBA_PTR_SET_VALUE(trim_, trim) };


      // useChannels Field Functions 
      bool hasUseChannels() const { return this->useChannels_ != nullptr;};
      void deleteUseChannels() { this->useChannels_ = nullptr;};
      inline string getUseChannels() const { DARABONBA_PTR_GET_DEFAULT(useChannels_, "") };
      inline Options& setUseChannels(string useChannels) { DARABONBA_PTR_SET_VALUE(useChannels_, useChannels) };


    protected:
      // 推送任务与离线缓存消息的绝对过期时间，支持 UTC ISO-8601 时间格式或毫秒时间戳字符串。
      shared_ptr<string> expireTime_ {};
      // 调用方自定义的业务任务批次追踪标识。
      shared_ptr<string> jobKey_ {};
      // 可选的自定义正整数消息标识，未指定时由服务端自动生成。
      shared_ptr<int64_t> messageId_ {};
      // 定时推送任务的计划触发时间，支持 UTC ISO-8601 时间格式或毫秒时间戳字符串。
      shared_ptr<string> pushTime_ {};
      // 当通知内容超出厂商或 APNs 字节上限时是否自动截断正文。
      shared_ptr<bool> trim_ {};
      // 限定允许使用的推送通道，多个通道以英文逗号分隔，如 FCM,HUAWEI,APNS,LINK。
      shared_ptr<string> useChannels_ {};
    };

    class Notification : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Notification& obj) { 
        DARABONBA_PTR_TO_JSON(Android, android_);
        DARABONBA_PTR_TO_JSON(Body, body_);
        DARABONBA_PTR_TO_JSON(Ios, ios_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, Notification& obj) { 
        DARABONBA_PTR_FROM_JSON(Android, android_);
        DARABONBA_PTR_FROM_JSON(Body, body_);
        DARABONBA_PTR_FROM_JSON(Ios, ios_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
      };
      Notification() = default ;
      Notification(const Notification &) = default ;
      Notification(Notification &&) = default ;
      Notification(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Notification() = default ;
      Notification& operator=(const Notification &) = default ;
      Notification& operator=(Notification &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Ios : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Ios& obj) { 
          DARABONBA_PTR_TO_JSON(ApnsEnv, apnsEnv_);
          DARABONBA_PTR_TO_JSON(Badge, badge_);
          DARABONBA_PTR_TO_JSON(BadgeAutoIncrement, badgeAutoIncrement_);
          DARABONBA_PTR_TO_JSON(Category, category_);
          DARABONBA_PTR_TO_JSON(CollapseId, collapseId_);
          DARABONBA_PTR_TO_JSON(ExtParameters, extParameters_);
          DARABONBA_PTR_TO_JSON(InterruptionLevel, interruptionLevel_);
          DARABONBA_PTR_TO_JSON(LiveActivity, liveActivity_);
          DARABONBA_PTR_TO_JSON(Music, music_);
          DARABONBA_PTR_TO_JSON(Mutable, mutable_);
          DARABONBA_PTR_TO_JSON(RelevanceScore, relevanceScore_);
          DARABONBA_PTR_TO_JSON(Silent, silent_);
          DARABONBA_PTR_TO_JSON(Subtitle, subtitle_);
          DARABONBA_PTR_TO_JSON(ThreadId, threadId_);
        };
        friend void from_json(const Darabonba::Json& j, Ios& obj) { 
          DARABONBA_PTR_FROM_JSON(ApnsEnv, apnsEnv_);
          DARABONBA_PTR_FROM_JSON(Badge, badge_);
          DARABONBA_PTR_FROM_JSON(BadgeAutoIncrement, badgeAutoIncrement_);
          DARABONBA_PTR_FROM_JSON(Category, category_);
          DARABONBA_PTR_FROM_JSON(CollapseId, collapseId_);
          DARABONBA_PTR_FROM_JSON(ExtParameters, extParameters_);
          DARABONBA_PTR_FROM_JSON(InterruptionLevel, interruptionLevel_);
          DARABONBA_PTR_FROM_JSON(LiveActivity, liveActivity_);
          DARABONBA_PTR_FROM_JSON(Music, music_);
          DARABONBA_PTR_FROM_JSON(Mutable, mutable_);
          DARABONBA_PTR_FROM_JSON(RelevanceScore, relevanceScore_);
          DARABONBA_PTR_FROM_JSON(Silent, silent_);
          DARABONBA_PTR_FROM_JSON(Subtitle, subtitle_);
          DARABONBA_PTR_FROM_JSON(ThreadId, threadId_);
        };
        Ios() = default ;
        Ios(const Ios &) = default ;
        Ios(Ios &&) = default ;
        Ios(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Ios() = default ;
        Ios& operator=(const Ios &) = default ;
        Ios& operator=(Ios &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class LiveActivity : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const LiveActivity& obj) { 
            DARABONBA_PTR_TO_JSON(Attributes, attributes_);
            DARABONBA_PTR_TO_JSON(AttributesType, attributesType_);
            DARABONBA_PTR_TO_JSON(ContentState, contentState_);
            DARABONBA_PTR_TO_JSON(DismissalDate, dismissalDate_);
            DARABONBA_PTR_TO_JSON(Event, event_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(StaleDate, staleDate_);
          };
          friend void from_json(const Darabonba::Json& j, LiveActivity& obj) { 
            DARABONBA_PTR_FROM_JSON(Attributes, attributes_);
            DARABONBA_PTR_FROM_JSON(AttributesType, attributesType_);
            DARABONBA_PTR_FROM_JSON(ContentState, contentState_);
            DARABONBA_PTR_FROM_JSON(DismissalDate, dismissalDate_);
            DARABONBA_PTR_FROM_JSON(Event, event_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(StaleDate, staleDate_);
          };
          LiveActivity() = default ;
          LiveActivity(const LiveActivity &) = default ;
          LiveActivity(LiveActivity &&) = default ;
          LiveActivity(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~LiveActivity() = default ;
          LiveActivity& operator=(const LiveActivity &) = default ;
          LiveActivity& operator=(LiveActivity &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->attributes_ == nullptr
        && this->attributesType_ == nullptr && this->contentState_ == nullptr && this->dismissalDate_ == nullptr && this->event_ == nullptr && this->id_ == nullptr
        && this->staleDate_ == nullptr; };
          // attributes Field Functions 
          bool hasAttributes() const { return this->attributes_ != nullptr;};
          void deleteAttributes() { this->attributes_ = nullptr;};
          inline string getAttributes() const { DARABONBA_PTR_GET_DEFAULT(attributes_, "") };
          inline LiveActivity& setAttributes(string attributes) { DARABONBA_PTR_SET_VALUE(attributes_, attributes) };


          // attributesType Field Functions 
          bool hasAttributesType() const { return this->attributesType_ != nullptr;};
          void deleteAttributesType() { this->attributesType_ = nullptr;};
          inline string getAttributesType() const { DARABONBA_PTR_GET_DEFAULT(attributesType_, "") };
          inline LiveActivity& setAttributesType(string attributesType) { DARABONBA_PTR_SET_VALUE(attributesType_, attributesType) };


          // contentState Field Functions 
          bool hasContentState() const { return this->contentState_ != nullptr;};
          void deleteContentState() { this->contentState_ = nullptr;};
          inline string getContentState() const { DARABONBA_PTR_GET_DEFAULT(contentState_, "") };
          inline LiveActivity& setContentState(string contentState) { DARABONBA_PTR_SET_VALUE(contentState_, contentState) };


          // dismissalDate Field Functions 
          bool hasDismissalDate() const { return this->dismissalDate_ != nullptr;};
          void deleteDismissalDate() { this->dismissalDate_ = nullptr;};
          inline int64_t getDismissalDate() const { DARABONBA_PTR_GET_DEFAULT(dismissalDate_, 0L) };
          inline LiveActivity& setDismissalDate(int64_t dismissalDate) { DARABONBA_PTR_SET_VALUE(dismissalDate_, dismissalDate) };


          // event Field Functions 
          bool hasEvent() const { return this->event_ != nullptr;};
          void deleteEvent() { this->event_ = nullptr;};
          inline string getEvent() const { DARABONBA_PTR_GET_DEFAULT(event_, "") };
          inline LiveActivity& setEvent(string event) { DARABONBA_PTR_SET_VALUE(event_, event) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline LiveActivity& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // staleDate Field Functions 
          bool hasStaleDate() const { return this->staleDate_ != nullptr;};
          void deleteStaleDate() { this->staleDate_ = nullptr;};
          inline int64_t getStaleDate() const { DARABONBA_PTR_GET_DEFAULT(staleDate_, 0L) };
          inline LiveActivity& setStaleDate(int64_t staleDate) { DARABONBA_PTR_SET_VALUE(staleDate_, staleDate) };


        protected:
          // 创建实时活动（start）时传入的静态属性 JSON 对象字符串。
          shared_ptr<string> attributes_ {};
          // 客户端定义的 ActivityAttributes 结构体名称，创建实时活动（start）时使用。
          shared_ptr<string> attributesType_ {};
          // 更新或结束实时活动时的动态状态（content-state）JSON 对象字符串。
          shared_ptr<string> contentState_ {};
          // 结束实时活动后从锁屏界面自动移除的 Unix 秒级时间戳。
          shared_ptr<int64_t> dismissalDate_ {};
          // 实时活动生命周期事件类型，支持 start（创建）、update（更新）、end（结束）。
          shared_ptr<string> event_ {};
          // 标识单个实时活动实例的业务唯一 ID。
          shared_ptr<string> id_ {};
          // 标记当前实时活动状态已陈旧的 Unix 秒级时间戳。
          shared_ptr<int64_t> staleDate_ {};
        };

        virtual bool empty() const override { return this->apnsEnv_ == nullptr
        && this->badge_ == nullptr && this->badgeAutoIncrement_ == nullptr && this->category_ == nullptr && this->collapseId_ == nullptr && this->extParameters_ == nullptr
        && this->interruptionLevel_ == nullptr && this->liveActivity_ == nullptr && this->music_ == nullptr && this->mutable_ == nullptr && this->relevanceScore_ == nullptr
        && this->silent_ == nullptr && this->subtitle_ == nullptr && this->threadId_ == nullptr; };
        // apnsEnv Field Functions 
        bool hasApnsEnv() const { return this->apnsEnv_ != nullptr;};
        void deleteApnsEnv() { this->apnsEnv_ = nullptr;};
        inline string getApnsEnv() const { DARABONBA_PTR_GET_DEFAULT(apnsEnv_, "") };
        inline Ios& setApnsEnv(string apnsEnv) { DARABONBA_PTR_SET_VALUE(apnsEnv_, apnsEnv) };


        // badge Field Functions 
        bool hasBadge() const { return this->badge_ != nullptr;};
        void deleteBadge() { this->badge_ = nullptr;};
        inline int32_t getBadge() const { DARABONBA_PTR_GET_DEFAULT(badge_, 0) };
        inline Ios& setBadge(int32_t badge) { DARABONBA_PTR_SET_VALUE(badge_, badge) };


        // badgeAutoIncrement Field Functions 
        bool hasBadgeAutoIncrement() const { return this->badgeAutoIncrement_ != nullptr;};
        void deleteBadgeAutoIncrement() { this->badgeAutoIncrement_ = nullptr;};
        inline bool getBadgeAutoIncrement() const { DARABONBA_PTR_GET_DEFAULT(badgeAutoIncrement_, false) };
        inline Ios& setBadgeAutoIncrement(bool badgeAutoIncrement) { DARABONBA_PTR_SET_VALUE(badgeAutoIncrement_, badgeAutoIncrement) };


        // category Field Functions 
        bool hasCategory() const { return this->category_ != nullptr;};
        void deleteCategory() { this->category_ = nullptr;};
        inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
        inline Ios& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


        // collapseId Field Functions 
        bool hasCollapseId() const { return this->collapseId_ != nullptr;};
        void deleteCollapseId() { this->collapseId_ = nullptr;};
        inline string getCollapseId() const { DARABONBA_PTR_GET_DEFAULT(collapseId_, "") };
        inline Ios& setCollapseId(string collapseId) { DARABONBA_PTR_SET_VALUE(collapseId_, collapseId) };


        // extParameters Field Functions 
        bool hasExtParameters() const { return this->extParameters_ != nullptr;};
        void deleteExtParameters() { this->extParameters_ = nullptr;};
        inline string getExtParameters() const { DARABONBA_PTR_GET_DEFAULT(extParameters_, "") };
        inline Ios& setExtParameters(string extParameters) { DARABONBA_PTR_SET_VALUE(extParameters_, extParameters) };


        // interruptionLevel Field Functions 
        bool hasInterruptionLevel() const { return this->interruptionLevel_ != nullptr;};
        void deleteInterruptionLevel() { this->interruptionLevel_ = nullptr;};
        inline string getInterruptionLevel() const { DARABONBA_PTR_GET_DEFAULT(interruptionLevel_, "") };
        inline Ios& setInterruptionLevel(string interruptionLevel) { DARABONBA_PTR_SET_VALUE(interruptionLevel_, interruptionLevel) };


        // liveActivity Field Functions 
        bool hasLiveActivity() const { return this->liveActivity_ != nullptr;};
        void deleteLiveActivity() { this->liveActivity_ = nullptr;};
        inline const Ios::LiveActivity & getLiveActivity() const { DARABONBA_PTR_GET_CONST(liveActivity_, Ios::LiveActivity) };
        inline Ios::LiveActivity getLiveActivity() { DARABONBA_PTR_GET(liveActivity_, Ios::LiveActivity) };
        inline Ios& setLiveActivity(const Ios::LiveActivity & liveActivity) { DARABONBA_PTR_SET_VALUE(liveActivity_, liveActivity) };
        inline Ios& setLiveActivity(Ios::LiveActivity && liveActivity) { DARABONBA_PTR_SET_RVALUE(liveActivity_, liveActivity) };


        // music Field Functions 
        bool hasMusic() const { return this->music_ != nullptr;};
        void deleteMusic() { this->music_ = nullptr;};
        inline string getMusic() const { DARABONBA_PTR_GET_DEFAULT(music_, "") };
        inline Ios& setMusic(string music) { DARABONBA_PTR_SET_VALUE(music_, music) };


        // mutable Field Functions 
        bool hasMutable() const { return this->mutable_ != nullptr;};
        void deleteMutable() { this->mutable_ = nullptr;};
        inline bool getMutable() const { DARABONBA_PTR_GET_DEFAULT(mutable_, false) };
        inline Ios& setMutable(bool _mutable) { DARABONBA_PTR_SET_VALUE(mutable_, _mutable) };


        // relevanceScore Field Functions 
        bool hasRelevanceScore() const { return this->relevanceScore_ != nullptr;};
        void deleteRelevanceScore() { this->relevanceScore_ = nullptr;};
        inline double getRelevanceScore() const { DARABONBA_PTR_GET_DEFAULT(relevanceScore_, 0.0) };
        inline Ios& setRelevanceScore(double relevanceScore) { DARABONBA_PTR_SET_VALUE(relevanceScore_, relevanceScore) };


        // silent Field Functions 
        bool hasSilent() const { return this->silent_ != nullptr;};
        void deleteSilent() { this->silent_ = nullptr;};
        inline bool getSilent() const { DARABONBA_PTR_GET_DEFAULT(silent_, false) };
        inline Ios& setSilent(bool silent) { DARABONBA_PTR_SET_VALUE(silent_, silent) };


        // subtitle Field Functions 
        bool hasSubtitle() const { return this->subtitle_ != nullptr;};
        void deleteSubtitle() { this->subtitle_ = nullptr;};
        inline string getSubtitle() const { DARABONBA_PTR_GET_DEFAULT(subtitle_, "") };
        inline Ios& setSubtitle(string subtitle) { DARABONBA_PTR_SET_VALUE(subtitle_, subtitle) };


        // threadId Field Functions 
        bool hasThreadId() const { return this->threadId_ != nullptr;};
        void deleteThreadId() { this->threadId_ = nullptr;};
        inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
        inline Ios& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


      protected:
        // iOS 推送目标环境，支持 PRODUCT（生产环境）与 DEV（沙箱开发环境）。
        shared_ptr<string> apnsEnv_ {};
        // 设置 iOS 应用图标右上角显示的固定角标数值，0 表示清除角标。
        shared_ptr<int32_t> badge_ {};
        // 是否由服务端自动对该设备的角标计数加 1。
        shared_ptr<bool> badgeAutoIncrement_ {};
        // 关联客户端注册的 UNNotificationCategory 标识，用于展示快捷交互按钮。
        shared_ptr<string> category_ {};
        // 对应 APNs apns-collapse-id 请求头，相同标识的新通知会替换通知栏中的旧通知。
        shared_ptr<string> collapseId_ {};
        // 随 APNs 载荷下发给客户端的自定义键值对，格式为 JSON 对象字符串。
        shared_ptr<string> extParameters_ {};
        // iOS 15 及以上通知中断级别，支持 passive、active、time-sensitive、critical。
        shared_ptr<string> interruptionLevel_ {};
        // iOS 锁屏与灵动岛实时活动（Live Activity）推送配置。
        shared_ptr<Ios::LiveActivity> liveActivity_ {};
        // iOS 通知到达时播放的提示音文件名，默认系统提示音填 default。
        shared_ptr<string> music_ {};
        // 是否开启 Notification Service Extension（mutable-content=1）以支持客户端富媒体处理。
        shared_ptr<bool> mutable_ {};
        // iOS 15 及以上通知摘要排序权重评分，取值范围 0.0 至 1.0。
        shared_ptr<double> relevanceScore_ {};
        // 是否发送 APNs 静默后台通知（content-available=1）。
        shared_ptr<bool> silent_ {};
        // iOS 通知栏标题下方展示的副标题文本。
        shared_ptr<string> subtitle_ {};
        // iOS 通知中心按会话聚合分组展示的 thread-id。
        shared_ptr<string> threadId_ {};
      };

      class Android : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Android& obj) { 
          DARABONBA_PTR_TO_JSON(BadgeActivity, badgeActivity_);
          DARABONBA_PTR_TO_JSON(BadgeAddNum, badgeAddNum_);
          DARABONBA_PTR_TO_JSON(BadgeSetNum, badgeSetNum_);
          DARABONBA_PTR_TO_JSON(ChannelId, channelId_);
          DARABONBA_PTR_TO_JSON(ExtParameters, extParameters_);
          DARABONBA_PTR_TO_JSON(GroupId, groupId_);
          DARABONBA_PTR_TO_JSON(ImageUrl, imageUrl_);
          DARABONBA_PTR_TO_JSON(InboxContent, inboxContent_);
          DARABONBA_PTR_TO_JSON(Music, music_);
          DARABONBA_PTR_TO_JSON(NotifyId, notifyId_);
          DARABONBA_PTR_TO_JSON(Options, options_);
          DARABONBA_PTR_TO_JSON(PictureUrl, pictureUrl_);
          DARABONBA_PTR_TO_JSON(RenderStyle, renderStyle_);
          DARABONBA_PTR_TO_JSON(TestMessage, testMessage_);
          DARABONBA_PTR_TO_JSON(VendorChannelActivity, vendorChannelActivity_);
        };
        friend void from_json(const Darabonba::Json& j, Android& obj) { 
          DARABONBA_PTR_FROM_JSON(BadgeActivity, badgeActivity_);
          DARABONBA_PTR_FROM_JSON(BadgeAddNum, badgeAddNum_);
          DARABONBA_PTR_FROM_JSON(BadgeSetNum, badgeSetNum_);
          DARABONBA_PTR_FROM_JSON(ChannelId, channelId_);
          DARABONBA_PTR_FROM_JSON(ExtParameters, extParameters_);
          DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
          DARABONBA_PTR_FROM_JSON(ImageUrl, imageUrl_);
          DARABONBA_PTR_FROM_JSON(InboxContent, inboxContent_);
          DARABONBA_PTR_FROM_JSON(Music, music_);
          DARABONBA_PTR_FROM_JSON(NotifyId, notifyId_);
          DARABONBA_PTR_FROM_JSON(Options, options_);
          DARABONBA_PTR_FROM_JSON(PictureUrl, pictureUrl_);
          DARABONBA_PTR_FROM_JSON(RenderStyle, renderStyle_);
          DARABONBA_PTR_FROM_JSON(TestMessage, testMessage_);
          DARABONBA_PTR_FROM_JSON(VendorChannelActivity, vendorChannelActivity_);
        };
        Android() = default ;
        Android(const Android &) = default ;
        Android(Android &&) = default ;
        Android(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Android() = default ;
        Android& operator=(const Android &) = default ;
        Android& operator=(Android &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Options : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Options& obj) { 
            DARABONBA_PTR_TO_JSON(Accs, accs_);
            DARABONBA_PTR_TO_JSON(Honor, honor_);
            DARABONBA_PTR_TO_JSON(Huawei, huawei_);
            DARABONBA_PTR_TO_JSON(Oppo, oppo_);
          };
          friend void from_json(const Darabonba::Json& j, Options& obj) { 
            DARABONBA_PTR_FROM_JSON(Accs, accs_);
            DARABONBA_PTR_FROM_JSON(Honor, honor_);
            DARABONBA_PTR_FROM_JSON(Huawei, huawei_);
            DARABONBA_PTR_FROM_JSON(Oppo, oppo_);
          };
          Options() = default ;
          Options(const Options &) = default ;
          Options(Options &&) = default ;
          Options(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Options() = default ;
          Options& operator=(const Options &) = default ;
          Options& operator=(Options &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Oppo : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Oppo& obj) { 
              DARABONBA_PTR_TO_JSON(Category, category_);
              DARABONBA_PTR_TO_JSON(DeleteIntentData, deleteIntentData_);
              DARABONBA_PTR_TO_JSON(IntelligentIntent, intelligentIntent_);
              DARABONBA_PTR_TO_JSON(NotifyLevel, notifyLevel_);
              DARABONBA_PTR_TO_JSON(PrivateContentParameters, privateContentParameters_);
              DARABONBA_PTR_TO_JSON(PrivateMsgTemplateId, privateMsgTemplateId_);
              DARABONBA_PTR_TO_JSON(PrivateTitleParameters, privateTitleParameters_);
            };
            friend void from_json(const Darabonba::Json& j, Oppo& obj) { 
              DARABONBA_PTR_FROM_JSON(Category, category_);
              DARABONBA_PTR_FROM_JSON(DeleteIntentData, deleteIntentData_);
              DARABONBA_PTR_FROM_JSON(IntelligentIntent, intelligentIntent_);
              DARABONBA_PTR_FROM_JSON(NotifyLevel, notifyLevel_);
              DARABONBA_PTR_FROM_JSON(PrivateContentParameters, privateContentParameters_);
              DARABONBA_PTR_FROM_JSON(PrivateMsgTemplateId, privateMsgTemplateId_);
              DARABONBA_PTR_FROM_JSON(PrivateTitleParameters, privateTitleParameters_);
            };
            Oppo() = default ;
            Oppo(const Oppo &) = default ;
            Oppo(Oppo &&) = default ;
            Oppo(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Oppo() = default ;
            Oppo& operator=(const Oppo &) = default ;
            Oppo& operator=(Oppo &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->category_ == nullptr
        && this->deleteIntentData_ == nullptr && this->intelligentIntent_ == nullptr && this->notifyLevel_ == nullptr && this->privateContentParameters_ == nullptr && this->privateMsgTemplateId_ == nullptr
        && this->privateTitleParameters_ == nullptr; };
            // category Field Functions 
            bool hasCategory() const { return this->category_ != nullptr;};
            void deleteCategory() { this->category_ = nullptr;};
            inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
            inline Oppo& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


            // deleteIntentData Field Functions 
            bool hasDeleteIntentData() const { return this->deleteIntentData_ != nullptr;};
            void deleteDeleteIntentData() { this->deleteIntentData_ = nullptr;};
            inline string getDeleteIntentData() const { DARABONBA_PTR_GET_DEFAULT(deleteIntentData_, "") };
            inline Oppo& setDeleteIntentData(string deleteIntentData) { DARABONBA_PTR_SET_VALUE(deleteIntentData_, deleteIntentData) };


            // intelligentIntent Field Functions 
            bool hasIntelligentIntent() const { return this->intelligentIntent_ != nullptr;};
            void deleteIntelligentIntent() { this->intelligentIntent_ = nullptr;};
            inline string getIntelligentIntent() const { DARABONBA_PTR_GET_DEFAULT(intelligentIntent_, "") };
            inline Oppo& setIntelligentIntent(string intelligentIntent) { DARABONBA_PTR_SET_VALUE(intelligentIntent_, intelligentIntent) };


            // notifyLevel Field Functions 
            bool hasNotifyLevel() const { return this->notifyLevel_ != nullptr;};
            void deleteNotifyLevel() { this->notifyLevel_ = nullptr;};
            inline int64_t getNotifyLevel() const { DARABONBA_PTR_GET_DEFAULT(notifyLevel_, 0L) };
            inline Oppo& setNotifyLevel(int64_t notifyLevel) { DARABONBA_PTR_SET_VALUE(notifyLevel_, notifyLevel) };


            // privateContentParameters Field Functions 
            bool hasPrivateContentParameters() const { return this->privateContentParameters_ != nullptr;};
            void deletePrivateContentParameters() { this->privateContentParameters_ = nullptr;};
            inline string getPrivateContentParameters() const { DARABONBA_PTR_GET_DEFAULT(privateContentParameters_, "") };
            inline Oppo& setPrivateContentParameters(string privateContentParameters) { DARABONBA_PTR_SET_VALUE(privateContentParameters_, privateContentParameters) };


            // privateMsgTemplateId Field Functions 
            bool hasPrivateMsgTemplateId() const { return this->privateMsgTemplateId_ != nullptr;};
            void deletePrivateMsgTemplateId() { this->privateMsgTemplateId_ = nullptr;};
            inline string getPrivateMsgTemplateId() const { DARABONBA_PTR_GET_DEFAULT(privateMsgTemplateId_, "") };
            inline Oppo& setPrivateMsgTemplateId(string privateMsgTemplateId) { DARABONBA_PTR_SET_VALUE(privateMsgTemplateId_, privateMsgTemplateId) };


            // privateTitleParameters Field Functions 
            bool hasPrivateTitleParameters() const { return this->privateTitleParameters_ != nullptr;};
            void deletePrivateTitleParameters() { this->privateTitleParameters_ = nullptr;};
            inline string getPrivateTitleParameters() const { DARABONBA_PTR_GET_DEFAULT(privateTitleParameters_, "") };
            inline Oppo& setPrivateTitleParameters(string privateTitleParameters) { DARABONBA_PTR_SET_VALUE(privateTitleParameters_, privateTitleParameters) };


          protected:
            // OPPO 通道消息分类标识，如 IM、ACCOUNT、ORDER、CONTENT 等。
            shared_ptr<string> category_ {};
            // 移除或结束 OPPO 流体云卡片展示的数据 JSON 字符串。
            shared_ptr<string> deleteIntentData_ {};
            // OPPO 流体云智能服务意图配置 JSON 字符串。
            shared_ptr<string> intelligentIntent_ {};
            // OPPO 通知提醒方式等级：1（通知栏）、2（通知栏与锁屏）、16（横幅震动铃声强提醒）。
            shared_ptr<int64_t> notifyLevel_ {};
            // OPPO 私信模板正文变量替换 JSON 对象字符串。
            shared_ptr<string> privateContentParameters_ {};
            // OPPO 开放平台申请通过的私信模板 ID。
            shared_ptr<string> privateMsgTemplateId_ {};
            // OPPO 私信模板标题变量替换 JSON 对象字符串。
            shared_ptr<string> privateTitleParameters_ {};
          };

          class Huawei : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Huawei& obj) { 
              DARABONBA_PTR_TO_JSON(BusinessType, businessType_);
              DARABONBA_PTR_TO_JSON(Category, category_);
              DARABONBA_PTR_TO_JSON(Importance, importance_);
              DARABONBA_PTR_TO_JSON(LiveNotificationPayload, liveNotificationPayload_);
              DARABONBA_PTR_TO_JSON(ReceiptId, receiptId_);
              DARABONBA_PTR_TO_JSON(Urgency, urgency_);
            };
            friend void from_json(const Darabonba::Json& j, Huawei& obj) { 
              DARABONBA_PTR_FROM_JSON(BusinessType, businessType_);
              DARABONBA_PTR_FROM_JSON(Category, category_);
              DARABONBA_PTR_FROM_JSON(Importance, importance_);
              DARABONBA_PTR_FROM_JSON(LiveNotificationPayload, liveNotificationPayload_);
              DARABONBA_PTR_FROM_JSON(ReceiptId, receiptId_);
              DARABONBA_PTR_FROM_JSON(Urgency, urgency_);
            };
            Huawei() = default ;
            Huawei(const Huawei &) = default ;
            Huawei(Huawei &&) = default ;
            Huawei(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Huawei() = default ;
            Huawei& operator=(const Huawei &) = default ;
            Huawei& operator=(Huawei &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->businessType_ == nullptr
        && this->category_ == nullptr && this->importance_ == nullptr && this->liveNotificationPayload_ == nullptr && this->receiptId_ == nullptr && this->urgency_ == nullptr; };
            // businessType Field Functions 
            bool hasBusinessType() const { return this->businessType_ != nullptr;};
            void deleteBusinessType() { this->businessType_ = nullptr;};
            inline int32_t getBusinessType() const { DARABONBA_PTR_GET_DEFAULT(businessType_, 0) };
            inline Huawei& setBusinessType(int32_t businessType) { DARABONBA_PTR_SET_VALUE(businessType_, businessType) };


            // category Field Functions 
            bool hasCategory() const { return this->category_ != nullptr;};
            void deleteCategory() { this->category_ = nullptr;};
            inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
            inline Huawei& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


            // importance Field Functions 
            bool hasImportance() const { return this->importance_ != nullptr;};
            void deleteImportance() { this->importance_ = nullptr;};
            inline int32_t getImportance() const { DARABONBA_PTR_GET_DEFAULT(importance_, 0) };
            inline Huawei& setImportance(int32_t importance) { DARABONBA_PTR_SET_VALUE(importance_, importance) };


            // liveNotificationPayload Field Functions 
            bool hasLiveNotificationPayload() const { return this->liveNotificationPayload_ != nullptr;};
            void deleteLiveNotificationPayload() { this->liveNotificationPayload_ = nullptr;};
            inline string getLiveNotificationPayload() const { DARABONBA_PTR_GET_DEFAULT(liveNotificationPayload_, "") };
            inline Huawei& setLiveNotificationPayload(string liveNotificationPayload) { DARABONBA_PTR_SET_VALUE(liveNotificationPayload_, liveNotificationPayload) };


            // receiptId Field Functions 
            bool hasReceiptId() const { return this->receiptId_ != nullptr;};
            void deleteReceiptId() { this->receiptId_ = nullptr;};
            inline string getReceiptId() const { DARABONBA_PTR_GET_DEFAULT(receiptId_, "") };
            inline Huawei& setReceiptId(string receiptId) { DARABONBA_PTR_SET_VALUE(receiptId_, receiptId) };


            // urgency Field Functions 
            bool hasUrgency() const { return this->urgency_ != nullptr;};
            void deleteUrgency() { this->urgency_ = nullptr;};
            inline string getUrgency() const { DARABONBA_PTR_GET_DEFAULT(urgency_, "") };
            inline Huawei& setUrgency(string urgency) { DARABONBA_PTR_SET_VALUE(urgency_, urgency) };


          protected:
            // 华为通知业务形态：0（普通通知消息）、1（实况窗消息）。
            shared_ptr<int32_t> businessType_ {};
            // 华为推送特殊权益消息自分类标识，如 IM、VOIP、TRAVEL 等。
            shared_ptr<string> category_ {};
            // 华为消息分类级别：0（资讯营销类）、1（服务与通讯类）。
            shared_ptr<int32_t> importance_ {};
            // 华为实况窗通知原始 JSON 字符串负载。
            shared_ptr<string> liveNotificationPayload_ {};
            // 华为推送控制台配置的下行消息回执项目 ID。
            shared_ptr<string> receiptId_ {};
            // 华为通道投递紧急度级别，支持 HIGH 与 NORMAL。
            shared_ptr<string> urgency_ {};
          };

          class Honor : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Honor& obj) { 
              DARABONBA_PTR_TO_JSON(Importance, importance_);
            };
            friend void from_json(const Darabonba::Json& j, Honor& obj) { 
              DARABONBA_PTR_FROM_JSON(Importance, importance_);
            };
            Honor() = default ;
            Honor(const Honor &) = default ;
            Honor(Honor &&) = default ;
            Honor(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Honor() = default ;
            Honor& operator=(const Honor &) = default ;
            Honor& operator=(Honor &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->importance_ == nullptr; };
            // importance Field Functions 
            bool hasImportance() const { return this->importance_ != nullptr;};
            void deleteImportance() { this->importance_ = nullptr;};
            inline int32_t getImportance() const { DARABONBA_PTR_GET_DEFAULT(importance_, 0) };
            inline Honor& setImportance(int32_t importance) { DARABONBA_PTR_SET_VALUE(importance_, importance) };


          protected:
            // 荣耀通知重要度分类：0（资讯营销类）、1（服务与通讯类）。
            shared_ptr<int32_t> importance_ {};
          };

          class Accs : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Accs& obj) { 
              DARABONBA_PTR_TO_JSON(CustomStyle, customStyle_);
              DARABONBA_PTR_TO_JSON(NotifyType, notifyType_);
              DARABONBA_PTR_TO_JSON(OpenActivity, openActivity_);
              DARABONBA_PTR_TO_JSON(OpenType, openType_);
              DARABONBA_PTR_TO_JSON(OpenUrl, openUrl_);
              DARABONBA_PTR_TO_JSON(Priority, priority_);
              DARABONBA_PTR_TO_JSON(ThreadId, threadId_);
            };
            friend void from_json(const Darabonba::Json& j, Accs& obj) { 
              DARABONBA_PTR_FROM_JSON(CustomStyle, customStyle_);
              DARABONBA_PTR_FROM_JSON(NotifyType, notifyType_);
              DARABONBA_PTR_FROM_JSON(OpenActivity, openActivity_);
              DARABONBA_PTR_FROM_JSON(OpenType, openType_);
              DARABONBA_PTR_FROM_JSON(OpenUrl, openUrl_);
              DARABONBA_PTR_FROM_JSON(Priority, priority_);
              DARABONBA_PTR_FROM_JSON(ThreadId, threadId_);
            };
            Accs() = default ;
            Accs(const Accs &) = default ;
            Accs(Accs &&) = default ;
            Accs(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Accs() = default ;
            Accs& operator=(const Accs &) = default ;
            Accs& operator=(Accs &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->customStyle_ == nullptr
        && this->notifyType_ == nullptr && this->openActivity_ == nullptr && this->openType_ == nullptr && this->openUrl_ == nullptr && this->priority_ == nullptr
        && this->threadId_ == nullptr; };
            // customStyle Field Functions 
            bool hasCustomStyle() const { return this->customStyle_ != nullptr;};
            void deleteCustomStyle() { this->customStyle_ = nullptr;};
            inline int32_t getCustomStyle() const { DARABONBA_PTR_GET_DEFAULT(customStyle_, 0) };
            inline Accs& setCustomStyle(int32_t customStyle) { DARABONBA_PTR_SET_VALUE(customStyle_, customStyle) };


            // notifyType Field Functions 
            bool hasNotifyType() const { return this->notifyType_ != nullptr;};
            void deleteNotifyType() { this->notifyType_ = nullptr;};
            inline string getNotifyType() const { DARABONBA_PTR_GET_DEFAULT(notifyType_, "") };
            inline Accs& setNotifyType(string notifyType) { DARABONBA_PTR_SET_VALUE(notifyType_, notifyType) };


            // openActivity Field Functions 
            bool hasOpenActivity() const { return this->openActivity_ != nullptr;};
            void deleteOpenActivity() { this->openActivity_ = nullptr;};
            inline string getOpenActivity() const { DARABONBA_PTR_GET_DEFAULT(openActivity_, "") };
            inline Accs& setOpenActivity(string openActivity) { DARABONBA_PTR_SET_VALUE(openActivity_, openActivity) };


            // openType Field Functions 
            bool hasOpenType() const { return this->openType_ != nullptr;};
            void deleteOpenType() { this->openType_ = nullptr;};
            inline string getOpenType() const { DARABONBA_PTR_GET_DEFAULT(openType_, "") };
            inline Accs& setOpenType(string openType) { DARABONBA_PTR_SET_VALUE(openType_, openType) };


            // openUrl Field Functions 
            bool hasOpenUrl() const { return this->openUrl_ != nullptr;};
            void deleteOpenUrl() { this->openUrl_ = nullptr;};
            inline string getOpenUrl() const { DARABONBA_PTR_GET_DEFAULT(openUrl_, "") };
            inline Accs& setOpenUrl(string openUrl) { DARABONBA_PTR_SET_VALUE(openUrl_, openUrl) };


            // priority Field Functions 
            bool hasPriority() const { return this->priority_ != nullptr;};
            void deletePriority() { this->priority_ = nullptr;};
            inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
            inline Accs& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


            // threadId Field Functions 
            bool hasThreadId() const { return this->threadId_ != nullptr;};
            void deleteThreadId() { this->threadId_ = nullptr;};
            inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
            inline Accs& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


          protected:
            // 客户端 SDK 本地注册的自定义通知栏布局编号。
            shared_ptr<int32_t> customStyle_ {};
            // 通知到达时的设备提醒方式：VIBRATE（震动）、SOUND（铃声）、BOTH（震动加铃声）、NONE（静音）。
            shared_ptr<string> notifyType_ {};
            // 当 OpenType 为 ACTIVITY 时拉起的客户端完整 Activity 类名。
            shared_ptr<string> openActivity_ {};
            // 点击通知后的打开方式：APPLICATION（打开应用）、ACTIVITY（打开页面）、URL（打开链接）、NONE（无动作）。
            shared_ptr<string> openType_ {};
            // 当 OpenType 为 URL 时跳转的 HTTP 或 HTTPS 网页地址。
            shared_ptr<string> openUrl_ {};
            // Android 通知优先级，取值范围 -2 至 2。
            shared_ptr<int32_t> priority_ {};
            // 客户端通知按会话聚合分组的标识。
            shared_ptr<string> threadId_ {};
          };

          virtual bool empty() const override { return this->accs_ == nullptr
        && this->honor_ == nullptr && this->huawei_ == nullptr && this->oppo_ == nullptr; };
          // accs Field Functions 
          bool hasAccs() const { return this->accs_ != nullptr;};
          void deleteAccs() { this->accs_ = nullptr;};
          inline const Options::Accs & getAccs() const { DARABONBA_PTR_GET_CONST(accs_, Options::Accs) };
          inline Options::Accs getAccs() { DARABONBA_PTR_GET(accs_, Options::Accs) };
          inline Options& setAccs(const Options::Accs & accs) { DARABONBA_PTR_SET_VALUE(accs_, accs) };
          inline Options& setAccs(Options::Accs && accs) { DARABONBA_PTR_SET_RVALUE(accs_, accs) };


          // honor Field Functions 
          bool hasHonor() const { return this->honor_ != nullptr;};
          void deleteHonor() { this->honor_ = nullptr;};
          inline const Options::Honor & getHonor() const { DARABONBA_PTR_GET_CONST(honor_, Options::Honor) };
          inline Options::Honor getHonor() { DARABONBA_PTR_GET(honor_, Options::Honor) };
          inline Options& setHonor(const Options::Honor & honor) { DARABONBA_PTR_SET_VALUE(honor_, honor) };
          inline Options& setHonor(Options::Honor && honor) { DARABONBA_PTR_SET_RVALUE(honor_, honor) };


          // huawei Field Functions 
          bool hasHuawei() const { return this->huawei_ != nullptr;};
          void deleteHuawei() { this->huawei_ = nullptr;};
          inline const Options::Huawei & getHuawei() const { DARABONBA_PTR_GET_CONST(huawei_, Options::Huawei) };
          inline Options::Huawei getHuawei() { DARABONBA_PTR_GET(huawei_, Options::Huawei) };
          inline Options& setHuawei(const Options::Huawei & huawei) { DARABONBA_PTR_SET_VALUE(huawei_, huawei) };
          inline Options& setHuawei(Options::Huawei && huawei) { DARABONBA_PTR_SET_RVALUE(huawei_, huawei) };


          // oppo Field Functions 
          bool hasOppo() const { return this->oppo_ != nullptr;};
          void deleteOppo() { this->oppo_ = nullptr;};
          inline const Options::Oppo & getOppo() const { DARABONBA_PTR_GET_CONST(oppo_, Options::Oppo) };
          inline Options::Oppo getOppo() { DARABONBA_PTR_GET(oppo_, Options::Oppo) };
          inline Options& setOppo(const Options::Oppo & oppo) { DARABONBA_PTR_SET_VALUE(oppo_, oppo) };
          inline Options& setOppo(Options::Oppo && oppo) { DARABONBA_PTR_SET_RVALUE(oppo_, oppo) };


        protected:
          // Android 自有长连通道在线下发通知时的点击行为与提醒参数。
          shared_ptr<Options::Accs> accs_ {};
          // 荣耀 Push 厂商通道专属分类配置。
          shared_ptr<Options::Honor> honor_ {};
          // 华为 HMS Push 厂商通道专属分类、回执与实况窗配置。
          shared_ptr<Options::Huawei> huawei_ {};
          // OPPO Push 厂商通道专属分类、私信模板与流体云配置。
          shared_ptr<Options::Oppo> oppo_ {};
        };

        virtual bool empty() const override { return this->badgeActivity_ == nullptr
        && this->badgeAddNum_ == nullptr && this->badgeSetNum_ == nullptr && this->channelId_ == nullptr && this->extParameters_ == nullptr && this->groupId_ == nullptr
        && this->imageUrl_ == nullptr && this->inboxContent_ == nullptr && this->music_ == nullptr && this->notifyId_ == nullptr && this->options_ == nullptr
        && this->pictureUrl_ == nullptr && this->renderStyle_ == nullptr && this->testMessage_ == nullptr && this->vendorChannelActivity_ == nullptr; };
        // badgeActivity Field Functions 
        bool hasBadgeActivity() const { return this->badgeActivity_ != nullptr;};
        void deleteBadgeActivity() { this->badgeActivity_ = nullptr;};
        inline string getBadgeActivity() const { DARABONBA_PTR_GET_DEFAULT(badgeActivity_, "") };
        inline Android& setBadgeActivity(string badgeActivity) { DARABONBA_PTR_SET_VALUE(badgeActivity_, badgeActivity) };


        // badgeAddNum Field Functions 
        bool hasBadgeAddNum() const { return this->badgeAddNum_ != nullptr;};
        void deleteBadgeAddNum() { this->badgeAddNum_ = nullptr;};
        inline int32_t getBadgeAddNum() const { DARABONBA_PTR_GET_DEFAULT(badgeAddNum_, 0) };
        inline Android& setBadgeAddNum(int32_t badgeAddNum) { DARABONBA_PTR_SET_VALUE(badgeAddNum_, badgeAddNum) };


        // badgeSetNum Field Functions 
        bool hasBadgeSetNum() const { return this->badgeSetNum_ != nullptr;};
        void deleteBadgeSetNum() { this->badgeSetNum_ = nullptr;};
        inline int32_t getBadgeSetNum() const { DARABONBA_PTR_GET_DEFAULT(badgeSetNum_, 0) };
        inline Android& setBadgeSetNum(int32_t badgeSetNum) { DARABONBA_PTR_SET_VALUE(badgeSetNum_, badgeSetNum) };


        // channelId Field Functions 
        bool hasChannelId() const { return this->channelId_ != nullptr;};
        void deleteChannelId() { this->channelId_ = nullptr;};
        inline string getChannelId() const { DARABONBA_PTR_GET_DEFAULT(channelId_, "") };
        inline Android& setChannelId(string channelId) { DARABONBA_PTR_SET_VALUE(channelId_, channelId) };


        // extParameters Field Functions 
        bool hasExtParameters() const { return this->extParameters_ != nullptr;};
        void deleteExtParameters() { this->extParameters_ = nullptr;};
        inline string getExtParameters() const { DARABONBA_PTR_GET_DEFAULT(extParameters_, "") };
        inline Android& setExtParameters(string extParameters) { DARABONBA_PTR_SET_VALUE(extParameters_, extParameters) };


        // groupId Field Functions 
        bool hasGroupId() const { return this->groupId_ != nullptr;};
        void deleteGroupId() { this->groupId_ = nullptr;};
        inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
        inline Android& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


        // imageUrl Field Functions 
        bool hasImageUrl() const { return this->imageUrl_ != nullptr;};
        void deleteImageUrl() { this->imageUrl_ = nullptr;};
        inline string getImageUrl() const { DARABONBA_PTR_GET_DEFAULT(imageUrl_, "") };
        inline Android& setImageUrl(string imageUrl) { DARABONBA_PTR_SET_VALUE(imageUrl_, imageUrl) };


        // inboxContent Field Functions 
        bool hasInboxContent() const { return this->inboxContent_ != nullptr;};
        void deleteInboxContent() { this->inboxContent_ = nullptr;};
        inline const vector<string> & getInboxContent() const { DARABONBA_PTR_GET_CONST(inboxContent_, vector<string>) };
        inline vector<string> getInboxContent() { DARABONBA_PTR_GET(inboxContent_, vector<string>) };
        inline Android& setInboxContent(const vector<string> & inboxContent) { DARABONBA_PTR_SET_VALUE(inboxContent_, inboxContent) };
        inline Android& setInboxContent(vector<string> && inboxContent) { DARABONBA_PTR_SET_RVALUE(inboxContent_, inboxContent) };


        // music Field Functions 
        bool hasMusic() const { return this->music_ != nullptr;};
        void deleteMusic() { this->music_ = nullptr;};
        inline string getMusic() const { DARABONBA_PTR_GET_DEFAULT(music_, "") };
        inline Android& setMusic(string music) { DARABONBA_PTR_SET_VALUE(music_, music) };


        // notifyId Field Functions 
        bool hasNotifyId() const { return this->notifyId_ != nullptr;};
        void deleteNotifyId() { this->notifyId_ = nullptr;};
        inline int32_t getNotifyId() const { DARABONBA_PTR_GET_DEFAULT(notifyId_, 0) };
        inline Android& setNotifyId(int32_t notifyId) { DARABONBA_PTR_SET_VALUE(notifyId_, notifyId) };


        // options Field Functions 
        bool hasOptions() const { return this->options_ != nullptr;};
        void deleteOptions() { this->options_ = nullptr;};
        inline const Android::Options & getOptions() const { DARABONBA_PTR_GET_CONST(options_, Android::Options) };
        inline Android::Options getOptions() { DARABONBA_PTR_GET(options_, Android::Options) };
        inline Android& setOptions(const Android::Options & options) { DARABONBA_PTR_SET_VALUE(options_, options) };
        inline Android& setOptions(Android::Options && options) { DARABONBA_PTR_SET_RVALUE(options_, options) };


        // pictureUrl Field Functions 
        bool hasPictureUrl() const { return this->pictureUrl_ != nullptr;};
        void deletePictureUrl() { this->pictureUrl_ = nullptr;};
        inline string getPictureUrl() const { DARABONBA_PTR_GET_DEFAULT(pictureUrl_, "") };
        inline Android& setPictureUrl(string pictureUrl) { DARABONBA_PTR_SET_VALUE(pictureUrl_, pictureUrl) };


        // renderStyle Field Functions 
        bool hasRenderStyle() const { return this->renderStyle_ != nullptr;};
        void deleteRenderStyle() { this->renderStyle_ = nullptr;};
        inline string getRenderStyle() const { DARABONBA_PTR_GET_DEFAULT(renderStyle_, "") };
        inline Android& setRenderStyle(string renderStyle) { DARABONBA_PTR_SET_VALUE(renderStyle_, renderStyle) };


        // testMessage Field Functions 
        bool hasTestMessage() const { return this->testMessage_ != nullptr;};
        void deleteTestMessage() { this->testMessage_ = nullptr;};
        inline bool getTestMessage() const { DARABONBA_PTR_GET_DEFAULT(testMessage_, false) };
        inline Android& setTestMessage(bool testMessage) { DARABONBA_PTR_SET_VALUE(testMessage_, testMessage) };


        // vendorChannelActivity Field Functions 
        bool hasVendorChannelActivity() const { return this->vendorChannelActivity_ != nullptr;};
        void deleteVendorChannelActivity() { this->vendorChannelActivity_ = nullptr;};
        inline string getVendorChannelActivity() const { DARABONBA_PTR_GET_DEFAULT(vendorChannelActivity_, "") };
        inline Android& setVendorChannelActivity(string vendorChannelActivity) { DARABONBA_PTR_SET_VALUE(vendorChannelActivity_, vendorChannelActivity) };


      protected:
        // 华为等厂商桌面更新应用角标时关联的应用主入口 Activity 类名。
        shared_ptr<string> badgeActivity_ {};
        // 在 Android 桌面应用图标当前角标数基础上累加的数值。
        shared_ptr<int32_t> badgeAddNum_ {};
        // 直接设置 Android 桌面应用图标角标显示的数字。
        shared_ptr<int32_t> badgeSetNum_ {};
        // Android 8.0 及以上客户端注册的 NotificationChannel ID。
        shared_ptr<string> channelId_ {};
        // 随通知传递给 Android 客户端的自定义键值 JSON 对象字符串。
        shared_ptr<string> extParameters_ {};
        // Android 通知栏归组展示的分组标识。
        shared_ptr<string> groupId_ {};
        // Android 通知栏右侧大图标（LargeIcon）的 HTTPS 地址。
        shared_ptr<string> imageUrl_ {};
        // 当 RenderStyle 为 MULTI_LINE 时通知栏逐行展示的文本列表。
        shared_ptr<vector<string>> inboxContent_ {};
        // Android 客户端 res/raw 目录下预置的自定义提示音资源名。
        shared_ptr<string> music_ {};
        // Android 客户端通知栏消息 ID，相同 ID 的新通知会覆盖旧通知。
        shared_ptr<int32_t> notifyId_ {};
        // 针对自有长连（Accs）及各 Android 厂商通道的高级差异化参数。
        shared_ptr<Android::Options> options_ {};
        // 当 RenderStyle 为 BIG_PICTURE 时展示的大图 HTTPS 地址。
        shared_ptr<string> pictureUrl_ {};
        // Android 通知栏渲染样式，支持 NORMAL、BIG_TEXT、BIG_PICTURE、MULTI_LINE。
        shared_ptr<string> renderStyle_ {};
        // 是否将该通知标记为厂商通道测试消息。
        shared_ptr<bool> testMessage_ {};
        // Android 离线厂商通道点击通知时唤起的客户端 Activity 完整类名。
        shared_ptr<string> vendorChannelActivity_ {};
      };

      virtual bool empty() const override { return this->android_ == nullptr
        && this->body_ == nullptr && this->ios_ == nullptr && this->title_ == nullptr; };
      // android Field Functions 
      bool hasAndroid() const { return this->android_ != nullptr;};
      void deleteAndroid() { this->android_ = nullptr;};
      inline const Notification::Android & getAndroid() const { DARABONBA_PTR_GET_CONST(android_, Notification::Android) };
      inline Notification::Android getAndroid() { DARABONBA_PTR_GET(android_, Notification::Android) };
      inline Notification& setAndroid(const Notification::Android & android) { DARABONBA_PTR_SET_VALUE(android_, android) };
      inline Notification& setAndroid(Notification::Android && android) { DARABONBA_PTR_SET_RVALUE(android_, android) };


      // body Field Functions 
      bool hasBody() const { return this->body_ != nullptr;};
      void deleteBody() { this->body_ = nullptr;};
      inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
      inline Notification& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


      // ios Field Functions 
      bool hasIos() const { return this->ios_ != nullptr;};
      void deleteIos() { this->ios_ = nullptr;};
      inline const Notification::Ios & getIos() const { DARABONBA_PTR_GET_CONST(ios_, Notification::Ios) };
      inline Notification::Ios getIos() { DARABONBA_PTR_GET(ios_, Notification::Ios) };
      inline Notification& setIos(const Notification::Ios & ios) { DARABONBA_PTR_SET_VALUE(ios_, ios) };
      inline Notification& setIos(Notification::Ios && ios) { DARABONBA_PTR_SET_RVALUE(ios_, ios) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Notification& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // Android 平台通知栏展示样式、角标及各通道行为配置。
      shared_ptr<Notification::Android> android_ {};
      // 客户端系统通知栏展示的正文内容。
      shared_ptr<string> body_ {};
      // iOS 平台（APNs）通知栏样式、角标、静默推送与实时活动配置。
      shared_ptr<Notification::Ios> ios_ {};
      // 客户端系统通知栏展示的主标题。
      shared_ptr<string> title_ {};
    };

    class Message : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Message& obj) { 
        DARABONBA_PTR_TO_JSON(Body, body_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, Message& obj) { 
        DARABONBA_PTR_FROM_JSON(Body, body_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
      };
      Message() = default ;
      Message(const Message &) = default ;
      Message(Message &&) = default ;
      Message(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Message() = default ;
      Message& operator=(const Message &) = default ;
      Message& operator=(Message &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->body_ == nullptr
        && this->title_ == nullptr; };
      // body Field Functions 
      bool hasBody() const { return this->body_ != nullptr;};
      void deleteBody() { this->body_ = nullptr;};
      inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
      inline Message& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Message& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // 应用内透传消息的正文或自定义业务 JSON 字符串。
      shared_ptr<string> body_ {};
      // 应用内透传消息的标题文本。
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->action_ == nullptr
        && this->message_ == nullptr && this->notification_ == nullptr && this->options_ == nullptr && this->target_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline PushTask& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline const PushTask::Message & getMessage() const { DARABONBA_PTR_GET_CONST(message_, PushTask::Message) };
    inline PushTask::Message getMessage() { DARABONBA_PTR_GET(message_, PushTask::Message) };
    inline PushTask& setMessage(const PushTask::Message & message) { DARABONBA_PTR_SET_VALUE(message_, message) };
    inline PushTask& setMessage(PushTask::Message && message) { DARABONBA_PTR_SET_RVALUE(message_, message) };


    // notification Field Functions 
    bool hasNotification() const { return this->notification_ != nullptr;};
    void deleteNotification() { this->notification_ = nullptr;};
    inline const PushTask::Notification & getNotification() const { DARABONBA_PTR_GET_CONST(notification_, PushTask::Notification) };
    inline PushTask::Notification getNotification() { DARABONBA_PTR_GET(notification_, PushTask::Notification) };
    inline PushTask& setNotification(const PushTask::Notification & notification) { DARABONBA_PTR_SET_VALUE(notification_, notification) };
    inline PushTask& setNotification(PushTask::Notification && notification) { DARABONBA_PTR_SET_RVALUE(notification_, notification) };


    // options Field Functions 
    bool hasOptions() const { return this->options_ != nullptr;};
    void deleteOptions() { this->options_ = nullptr;};
    inline const PushTask::Options & getOptions() const { DARABONBA_PTR_GET_CONST(options_, PushTask::Options) };
    inline PushTask::Options getOptions() { DARABONBA_PTR_GET(options_, PushTask::Options) };
    inline PushTask& setOptions(const PushTask::Options & options) { DARABONBA_PTR_SET_VALUE(options_, options) };
    inline PushTask& setOptions(PushTask::Options && options) { DARABONBA_PTR_SET_RVALUE(options_, options) };


    // target Field Functions 
    bool hasTarget() const { return this->target_ != nullptr;};
    void deleteTarget() { this->target_ = nullptr;};
    inline const PushTask::Target & getTarget() const { DARABONBA_PTR_GET_CONST(target_, PushTask::Target) };
    inline PushTask::Target getTarget() { DARABONBA_PTR_GET(target_, PushTask::Target) };
    inline PushTask& setTarget(const PushTask::Target & target) { DARABONBA_PTR_SET_VALUE(target_, target) };
    inline PushTask& setTarget(PushTask::Target && target) { DARABONBA_PTR_SET_RVALUE(target_, target) };


  protected:
    // 推送任务的执行方式。取值：PUSH_IMMEDIATELY（立即推送）、SCHEDULED_PUSH（定时推送）、CREATE_CONTINUOUS_PUSH（创建持续推送任务）、CONTINUOUS_PUSH（持续推送追加目标）。
    shared_ptr<string> action_ {};
    // 应用内透传消息配置，送达终端后由客户端 SDK 回调应用逻辑，系统不自动弹出通知栏。
    shared_ptr<PushTask::Message> message_ {};
    // 系统通知栏展示文案及 iOS、Android 各平台扩展参数。
    shared_ptr<PushTask::Notification> notification_ {};
    // 推送通道范围、定时与过期时间及批次号配置。
    shared_ptr<PushTask::Options> options_ {};
    // 推送目标设备或人群的筛选条件。
    shared_ptr<PushTask::Target> target_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Push20261118
#endif
