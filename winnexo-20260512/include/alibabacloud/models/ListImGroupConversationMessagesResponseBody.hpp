// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTIMGROUPCONVERSATIONMESSAGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTIMGROUPCONVERSATIONMESSAGESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class ListImGroupConversationMessagesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListImGroupConversationMessagesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(hasMore, hasMore_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(messages, messages_);
      DARABONBA_PTR_TO_JSON(nextCursor, nextCursor_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListImGroupConversationMessagesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(hasMore, hasMore_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(messages, messages_);
      DARABONBA_PTR_FROM_JSON(nextCursor, nextCursor_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListImGroupConversationMessagesResponseBody() = default ;
    ListImGroupConversationMessagesResponseBody(const ListImGroupConversationMessagesResponseBody &) = default ;
    ListImGroupConversationMessagesResponseBody(ListImGroupConversationMessagesResponseBody &&) = default ;
    ListImGroupConversationMessagesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListImGroupConversationMessagesResponseBody() = default ;
    ListImGroupConversationMessagesResponseBody& operator=(const ListImGroupConversationMessagesResponseBody &) = default ;
    ListImGroupConversationMessagesResponseBody& operator=(ListImGroupConversationMessagesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Messages : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Messages& obj) { 
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(contextCleared, contextCleared_);
        DARABONBA_PTR_TO_JSON(diagnosisSegment, diagnosisSegment_);
        DARABONBA_PTR_TO_JSON(forkSource, forkSource_);
        DARABONBA_PTR_TO_JSON(fromShare, fromShare_);
        DARABONBA_PTR_TO_JSON(id, id_);
        DARABONBA_PTR_TO_JSON(isForkBoundary, isForkBoundary_);
        DARABONBA_ANY_TO_JSON(metadata, metadata_);
        DARABONBA_PTR_TO_JSON(object, object_);
        DARABONBA_PTR_TO_JSON(role, role_);
        DARABONBA_PTR_TO_JSON(roundUsage, roundUsage_);
        DARABONBA_PTR_TO_JSON(senderAvatar, senderAvatar_);
        DARABONBA_PTR_TO_JSON(senderId, senderId_);
        DARABONBA_PTR_TO_JSON(senderName, senderName_);
        DARABONBA_PTR_TO_JSON(senderType, senderType_);
        DARABONBA_PTR_TO_JSON(shareUserName, shareUserName_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(traceId, traceId_);
        DARABONBA_PTR_TO_JSON(updateAt, updateAt_);
        DARABONBA_PTR_TO_JSON(userFeedback, userFeedback_);
      };
      friend void from_json(const Darabonba::Json& j, Messages& obj) { 
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(contextCleared, contextCleared_);
        DARABONBA_PTR_FROM_JSON(diagnosisSegment, diagnosisSegment_);
        DARABONBA_PTR_FROM_JSON(forkSource, forkSource_);
        DARABONBA_PTR_FROM_JSON(fromShare, fromShare_);
        DARABONBA_PTR_FROM_JSON(id, id_);
        DARABONBA_PTR_FROM_JSON(isForkBoundary, isForkBoundary_);
        DARABONBA_ANY_FROM_JSON(metadata, metadata_);
        DARABONBA_PTR_FROM_JSON(object, object_);
        DARABONBA_PTR_FROM_JSON(role, role_);
        DARABONBA_PTR_FROM_JSON(roundUsage, roundUsage_);
        DARABONBA_PTR_FROM_JSON(senderAvatar, senderAvatar_);
        DARABONBA_PTR_FROM_JSON(senderId, senderId_);
        DARABONBA_PTR_FROM_JSON(senderName, senderName_);
        DARABONBA_PTR_FROM_JSON(senderType, senderType_);
        DARABONBA_PTR_FROM_JSON(shareUserName, shareUserName_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(traceId, traceId_);
        DARABONBA_PTR_FROM_JSON(updateAt, updateAt_);
        DARABONBA_PTR_FROM_JSON(userFeedback, userFeedback_);
      };
      Messages() = default ;
      Messages(const Messages &) = default ;
      Messages(Messages &&) = default ;
      Messages(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Messages() = default ;
      Messages& operator=(const Messages &) = default ;
      Messages& operator=(Messages &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RoundUsage : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RoundUsage& obj) { 
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(totalCreditCost, totalCreditCost_);
          DARABONBA_PTR_TO_JSON(usedModels, usedModels_);
        };
        friend void from_json(const Darabonba::Json& j, RoundUsage& obj) { 
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(totalCreditCost, totalCreditCost_);
          DARABONBA_PTR_FROM_JSON(usedModels, usedModels_);
        };
        RoundUsage() = default ;
        RoundUsage(const RoundUsage &) = default ;
        RoundUsage(RoundUsage &&) = default ;
        RoundUsage(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RoundUsage() = default ;
        RoundUsage& operator=(const RoundUsage &) = default ;
        RoundUsage& operator=(RoundUsage &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->status_ == nullptr
        && this->totalCreditCost_ == nullptr && this->usedModels_ == nullptr; };
        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline RoundUsage& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // totalCreditCost Field Functions 
        bool hasTotalCreditCost() const { return this->totalCreditCost_ != nullptr;};
        void deleteTotalCreditCost() { this->totalCreditCost_ = nullptr;};
        inline string getTotalCreditCost() const { DARABONBA_PTR_GET_DEFAULT(totalCreditCost_, "") };
        inline RoundUsage& setTotalCreditCost(string totalCreditCost) { DARABONBA_PTR_SET_VALUE(totalCreditCost_, totalCreditCost) };


        // usedModels Field Functions 
        bool hasUsedModels() const { return this->usedModels_ != nullptr;};
        void deleteUsedModels() { this->usedModels_ = nullptr;};
        inline const vector<string> & getUsedModels() const { DARABONBA_PTR_GET_CONST(usedModels_, vector<string>) };
        inline vector<string> getUsedModels() { DARABONBA_PTR_GET(usedModels_, vector<string>) };
        inline RoundUsage& setUsedModels(const vector<string> & usedModels) { DARABONBA_PTR_SET_VALUE(usedModels_, usedModels) };
        inline RoundUsage& setUsedModels(vector<string> && usedModels) { DARABONBA_PTR_SET_RVALUE(usedModels_, usedModels) };


      protected:
        // 用量统计状态。pending 表示统计中，ready 表示已就绪，unavailable 表示不可用。
        shared_ptr<string> status_ {};
        // 本轮消耗的 Credit 数量，以十进制字符串返回。
        shared_ptr<string> totalCreditCost_ {};
        // 本轮使用的模型标识列表。
        shared_ptr<vector<string>> usedModels_ {};
      };

      class ForkSource : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ForkSource& obj) { 
          DARABONBA_PTR_TO_JSON(available, available_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(title, title_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, ForkSource& obj) { 
          DARABONBA_PTR_FROM_JSON(available, available_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(title, title_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        ForkSource() = default ;
        ForkSource(const ForkSource &) = default ;
        ForkSource(ForkSource &&) = default ;
        ForkSource(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ForkSource() = default ;
        ForkSource& operator=(const ForkSource &) = default ;
        ForkSource& operator=(ForkSource &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->available_ == nullptr
        && this->id_ == nullptr && this->title_ == nullptr && this->type_ == nullptr; };
        // available Field Functions 
        bool hasAvailable() const { return this->available_ != nullptr;};
        void deleteAvailable() { this->available_ = nullptr;};
        inline bool getAvailable() const { DARABONBA_PTR_GET_DEFAULT(available_, false) };
        inline ForkSource& setAvailable(bool available) { DARABONBA_PTR_SET_VALUE(available_, available) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline ForkSource& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline ForkSource& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline ForkSource& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // 来源对象是否仍存在且可被当前调用方访问。
        shared_ptr<bool> available_ {};
        // 继承来源对象的 ID。
        shared_ptr<string> id_ {};
        // 继承来源对象的标题。未记录时为空。
        shared_ptr<string> title_ {};
        // 继承来源类型，可为会话、任务执行或技能输出。
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->content_ == nullptr
        && this->contextCleared_ == nullptr && this->diagnosisSegment_ == nullptr && this->forkSource_ == nullptr && this->fromShare_ == nullptr && this->id_ == nullptr
        && this->isForkBoundary_ == nullptr && this->metadata_ == nullptr && this->object_ == nullptr && this->role_ == nullptr && this->roundUsage_ == nullptr
        && this->senderAvatar_ == nullptr && this->senderId_ == nullptr && this->senderName_ == nullptr && this->senderType_ == nullptr && this->shareUserName_ == nullptr
        && this->status_ == nullptr && this->traceId_ == nullptr && this->updateAt_ == nullptr && this->userFeedback_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Messages& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // contextCleared Field Functions 
      bool hasContextCleared() const { return this->contextCleared_ != nullptr;};
      void deleteContextCleared() { this->contextCleared_ = nullptr;};
      inline bool getContextCleared() const { DARABONBA_PTR_GET_DEFAULT(contextCleared_, false) };
      inline Messages& setContextCleared(bool contextCleared) { DARABONBA_PTR_SET_VALUE(contextCleared_, contextCleared) };


      // diagnosisSegment Field Functions 
      bool hasDiagnosisSegment() const { return this->diagnosisSegment_ != nullptr;};
      void deleteDiagnosisSegment() { this->diagnosisSegment_ = nullptr;};
      inline string getDiagnosisSegment() const { DARABONBA_PTR_GET_DEFAULT(diagnosisSegment_, "") };
      inline Messages& setDiagnosisSegment(string diagnosisSegment) { DARABONBA_PTR_SET_VALUE(diagnosisSegment_, diagnosisSegment) };


      // forkSource Field Functions 
      bool hasForkSource() const { return this->forkSource_ != nullptr;};
      void deleteForkSource() { this->forkSource_ = nullptr;};
      inline const Messages::ForkSource & getForkSource() const { DARABONBA_PTR_GET_CONST(forkSource_, Messages::ForkSource) };
      inline Messages::ForkSource getForkSource() { DARABONBA_PTR_GET(forkSource_, Messages::ForkSource) };
      inline Messages& setForkSource(const Messages::ForkSource & forkSource) { DARABONBA_PTR_SET_VALUE(forkSource_, forkSource) };
      inline Messages& setForkSource(Messages::ForkSource && forkSource) { DARABONBA_PTR_SET_RVALUE(forkSource_, forkSource) };


      // fromShare Field Functions 
      bool hasFromShare() const { return this->fromShare_ != nullptr;};
      void deleteFromShare() { this->fromShare_ = nullptr;};
      inline bool getFromShare() const { DARABONBA_PTR_GET_DEFAULT(fromShare_, false) };
      inline Messages& setFromShare(bool fromShare) { DARABONBA_PTR_SET_VALUE(fromShare_, fromShare) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Messages& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // isForkBoundary Field Functions 
      bool hasIsForkBoundary() const { return this->isForkBoundary_ != nullptr;};
      void deleteIsForkBoundary() { this->isForkBoundary_ = nullptr;};
      inline bool getIsForkBoundary() const { DARABONBA_PTR_GET_DEFAULT(isForkBoundary_, false) };
      inline Messages& setIsForkBoundary(bool isForkBoundary) { DARABONBA_PTR_SET_VALUE(isForkBoundary_, isForkBoundary) };


      // metadata Field Functions 
      bool hasMetadata() const { return this->metadata_ != nullptr;};
      void deleteMetadata() { this->metadata_ = nullptr;};
      inline       const Darabonba::Json & getMetadata() const { DARABONBA_GET(metadata_) };
      Darabonba::Json & getMetadata() { DARABONBA_GET(metadata_) };
      inline Messages& setMetadata(const Darabonba::Json & metadata) { DARABONBA_SET_VALUE(metadata_, metadata) };
      inline Messages& setMetadata(Darabonba::Json && metadata) { DARABONBA_SET_RVALUE(metadata_, metadata) };


      // object Field Functions 
      bool hasObject() const { return this->object_ != nullptr;};
      void deleteObject() { this->object_ = nullptr;};
      inline string getObject() const { DARABONBA_PTR_GET_DEFAULT(object_, "") };
      inline Messages& setObject(string object) { DARABONBA_PTR_SET_VALUE(object_, object) };


      // role Field Functions 
      bool hasRole() const { return this->role_ != nullptr;};
      void deleteRole() { this->role_ = nullptr;};
      inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
      inline Messages& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


      // roundUsage Field Functions 
      bool hasRoundUsage() const { return this->roundUsage_ != nullptr;};
      void deleteRoundUsage() { this->roundUsage_ = nullptr;};
      inline const Messages::RoundUsage & getRoundUsage() const { DARABONBA_PTR_GET_CONST(roundUsage_, Messages::RoundUsage) };
      inline Messages::RoundUsage getRoundUsage() { DARABONBA_PTR_GET(roundUsage_, Messages::RoundUsage) };
      inline Messages& setRoundUsage(const Messages::RoundUsage & roundUsage) { DARABONBA_PTR_SET_VALUE(roundUsage_, roundUsage) };
      inline Messages& setRoundUsage(Messages::RoundUsage && roundUsage) { DARABONBA_PTR_SET_RVALUE(roundUsage_, roundUsage) };


      // senderAvatar Field Functions 
      bool hasSenderAvatar() const { return this->senderAvatar_ != nullptr;};
      void deleteSenderAvatar() { this->senderAvatar_ = nullptr;};
      inline string getSenderAvatar() const { DARABONBA_PTR_GET_DEFAULT(senderAvatar_, "") };
      inline Messages& setSenderAvatar(string senderAvatar) { DARABONBA_PTR_SET_VALUE(senderAvatar_, senderAvatar) };


      // senderId Field Functions 
      bool hasSenderId() const { return this->senderId_ != nullptr;};
      void deleteSenderId() { this->senderId_ = nullptr;};
      inline string getSenderId() const { DARABONBA_PTR_GET_DEFAULT(senderId_, "") };
      inline Messages& setSenderId(string senderId) { DARABONBA_PTR_SET_VALUE(senderId_, senderId) };


      // senderName Field Functions 
      bool hasSenderName() const { return this->senderName_ != nullptr;};
      void deleteSenderName() { this->senderName_ = nullptr;};
      inline string getSenderName() const { DARABONBA_PTR_GET_DEFAULT(senderName_, "") };
      inline Messages& setSenderName(string senderName) { DARABONBA_PTR_SET_VALUE(senderName_, senderName) };


      // senderType Field Functions 
      bool hasSenderType() const { return this->senderType_ != nullptr;};
      void deleteSenderType() { this->senderType_ = nullptr;};
      inline string getSenderType() const { DARABONBA_PTR_GET_DEFAULT(senderType_, "") };
      inline Messages& setSenderType(string senderType) { DARABONBA_PTR_SET_VALUE(senderType_, senderType) };


      // shareUserName Field Functions 
      bool hasShareUserName() const { return this->shareUserName_ != nullptr;};
      void deleteShareUserName() { this->shareUserName_ = nullptr;};
      inline string getShareUserName() const { DARABONBA_PTR_GET_DEFAULT(shareUserName_, "") };
      inline Messages& setShareUserName(string shareUserName) { DARABONBA_PTR_SET_VALUE(shareUserName_, shareUserName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Messages& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // traceId Field Functions 
      bool hasTraceId() const { return this->traceId_ != nullptr;};
      void deleteTraceId() { this->traceId_ = nullptr;};
      inline string getTraceId() const { DARABONBA_PTR_GET_DEFAULT(traceId_, "") };
      inline Messages& setTraceId(string traceId) { DARABONBA_PTR_SET_VALUE(traceId_, traceId) };


      // updateAt Field Functions 
      bool hasUpdateAt() const { return this->updateAt_ != nullptr;};
      void deleteUpdateAt() { this->updateAt_ = nullptr;};
      inline int64_t getUpdateAt() const { DARABONBA_PTR_GET_DEFAULT(updateAt_, 0L) };
      inline Messages& setUpdateAt(int64_t updateAt) { DARABONBA_PTR_SET_VALUE(updateAt_, updateAt) };


      // userFeedback Field Functions 
      bool hasUserFeedback() const { return this->userFeedback_ != nullptr;};
      void deleteUserFeedback() { this->userFeedback_ = nullptr;};
      inline string getUserFeedback() const { DARABONBA_PTR_GET_DEFAULT(userFeedback_, "") };
      inline Messages& setUserFeedback(string userFeedback) { DARABONBA_PTR_SET_VALUE(userFeedback_, userFeedback) };


    protected:
      // 站内原始消息正文。助手消息可能是包含问数过程、工具调用和最终回答的 JSON 字符串。
      shared_ptr<string> content_ {};
      // 是否在此消息之后清空过模型会话上下文。
      shared_ptr<bool> contextCleared_ {};
      // 智能排查会话的分段标记。carried_context 表示从原会话带入的历史上下文，diagnosis 表示本次排查产生的消息。
      shared_ptr<string> diagnosisSegment_ {};
      // 当前会话继承历史的直接来源。
      shared_ptr<Messages::ForkSource> forkSource_ {};
      // 是否为分享续聊时复制的历史消息。
      shared_ptr<bool> fromShare_ {};
      // 消息 ID。
      shared_ptr<string> id_ {};
      // 此消息是否为继承历史中的最后一条消息。
      shared_ptr<bool> isForkBoundary_ {};
      // 消息扩展信息。用户消息的 segments 和 context_items 可携带用于历史回显的引用与批注。
      Darabonba::Json metadata_ {};
      // 消息对象类型。
      shared_ptr<string> object_ {};
      // 消息在会话中的角色。
      shared_ptr<string> role_ {};
      // 对应助手轮次的用量摘要。
      shared_ptr<Messages::RoundUsage> roundUsage_ {};
      // 消息发送者的头像地址。没有头像时为空。
      shared_ptr<string> senderAvatar_ {};
      // 消息发送者的标识。
      shared_ptr<string> senderId_ {};
      // 消息发送者的展示名。
      shared_ptr<string> senderName_ {};
      // 发送者类别。user 表示用户，assistant 表示助手，system 表示系统，unknown 表示未知。
      shared_ptr<string> senderType_ {};
      // 分享来源用户的展示名。
      shared_ptr<string> shareUserName_ {};
      // 消息处理状态。completed 表示消息已处理完成。
      shared_ptr<string> status_ {};
      // 消息处理链路的追踪 ID。未记录时为空。
      shared_ptr<string> traceId_ {};
      // 消息更新时间，使用 Unix 时间戳，单位为秒。
      shared_ptr<int64_t> updateAt_ {};
      // 当前用户对消息的反馈类型。LIKE 表示点赞，DISLIKE 表示点踩，CANCEL 表示取消反馈。
      shared_ptr<string> userFeedback_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->conversationId_ == nullptr && this->hasMore_ == nullptr && this->message_ == nullptr && this->messages_ == nullptr && this->nextCursor_ == nullptr
        && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListImGroupConversationMessagesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline ListImGroupConversationMessagesResponseBody& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // hasMore Field Functions 
    bool hasHasMore() const { return this->hasMore_ != nullptr;};
    void deleteHasMore() { this->hasMore_ = nullptr;};
    inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
    inline ListImGroupConversationMessagesResponseBody& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListImGroupConversationMessagesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline const vector<ListImGroupConversationMessagesResponseBody::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<ListImGroupConversationMessagesResponseBody::Messages>) };
    inline vector<ListImGroupConversationMessagesResponseBody::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<ListImGroupConversationMessagesResponseBody::Messages>) };
    inline ListImGroupConversationMessagesResponseBody& setMessages(const vector<ListImGroupConversationMessagesResponseBody::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
    inline ListImGroupConversationMessagesResponseBody& setMessages(vector<ListImGroupConversationMessagesResponseBody::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


    // nextCursor Field Functions 
    bool hasNextCursor() const { return this->nextCursor_ != nullptr;};
    void deleteNextCursor() { this->nextCursor_ = nullptr;};
    inline string getNextCursor() const { DARABONBA_PTR_GET_DEFAULT(nextCursor_, "") };
    inline ListImGroupConversationMessagesResponseBody& setNextCursor(string nextCursor) { DARABONBA_PTR_SET_VALUE(nextCursor_, nextCursor) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListImGroupConversationMessagesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 调用失败时返回的业务错误码。
    shared_ptr<string> code_ {};
    // 本次查询的 Winnexo 会话 ID。
    shared_ptr<string> conversationId_ {};
    // 分页时返回。true 表示还有更早一页，即使当前页消息数组为空也可继续翻页。
    shared_ptr<bool> hasMore_ {};
    // 调用失败时返回的错误说明。
    shared_ptr<string> message_ {};
    // 不传分页参数时返回完整可见历史。分页时返回当前页，页内按时间线正序排列。当页可见消息为空时仍可能有更早的数据，请以 hasMore 为准。
    shared_ptr<vector<ListImGroupConversationMessagesResponseBody::Messages>> messages_ {};
    // 分页时返回。将该值作为下一次查询的 cursor，以读取同一会话更早一页。最后一页为空。
    shared_ptr<string> nextCursor_ {};
    // 本次 API 请求的标识，用于排查调用问题。
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
