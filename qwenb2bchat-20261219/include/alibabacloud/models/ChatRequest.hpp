// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHATREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHATREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261219
{
namespace Models
{
  class ChatRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChatRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appId, appId_);
      DARABONBA_PTR_TO_JSON(appScene, appScene_);
      DARABONBA_PTR_TO_JSON(historyOwner, historyOwner_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(userInfo, userInfo_);
      DARABONBA_PTR_TO_JSON(messages, messages_);
      DARABONBA_ANY_TO_JSON(debug, debug_);
      DARABONBA_PTR_TO_JSON(deepthink, deepthink_);
      DARABONBA_PTR_TO_JSON(directAgent, directAgent_);
      DARABONBA_PTR_TO_JSON(enableTextImageMixed, enableTextImageMixed_);
      DARABONBA_PTR_TO_JSON(maxTokens, maxTokens_);
      DARABONBA_PTR_TO_JSON(outputAudio, outputAudio_);
      DARABONBA_PTR_TO_JSON(responseStreaming, responseStreaming_);
      DARABONBA_PTR_TO_JSON(temperature, temperature_);
      DARABONBA_PTR_TO_JSON(topP, topP_);
    };
    friend void from_json(const Darabonba::Json& j, ChatRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appId, appId_);
      DARABONBA_PTR_FROM_JSON(appScene, appScene_);
      DARABONBA_PTR_FROM_JSON(historyOwner, historyOwner_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(userInfo, userInfo_);
      DARABONBA_PTR_FROM_JSON(messages, messages_);
      DARABONBA_ANY_FROM_JSON(debug, debug_);
      DARABONBA_PTR_FROM_JSON(deepthink, deepthink_);
      DARABONBA_PTR_FROM_JSON(directAgent, directAgent_);
      DARABONBA_PTR_FROM_JSON(enableTextImageMixed, enableTextImageMixed_);
      DARABONBA_PTR_FROM_JSON(maxTokens, maxTokens_);
      DARABONBA_PTR_FROM_JSON(outputAudio, outputAudio_);
      DARABONBA_PTR_FROM_JSON(responseStreaming, responseStreaming_);
      DARABONBA_PTR_FROM_JSON(temperature, temperature_);
      DARABONBA_PTR_FROM_JSON(topP, topP_);
    };
    ChatRequest() = default ;
    ChatRequest(const ChatRequest &) = default ;
    ChatRequest(ChatRequest &&) = default ;
    ChatRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChatRequest() = default ;
    ChatRequest& operator=(const ChatRequest &) = default ;
    ChatRequest& operator=(ChatRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Messages : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Messages& obj) { 
        DARABONBA_ANY_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(role, role_);
      };
      friend void from_json(const Darabonba::Json& j, Messages& obj) { 
        DARABONBA_ANY_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(role, role_);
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
      virtual bool empty() const override { return this->content_ == nullptr
        && this->role_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline       const Darabonba::Json & getContent() const { DARABONBA_GET(content_) };
      Darabonba::Json & getContent() { DARABONBA_GET(content_) };
      inline Messages& setContent(const Darabonba::Json & content) { DARABONBA_SET_VALUE(content_, content) };
      inline Messages& setContent(Darabonba::Json && content) { DARABONBA_SET_RVALUE(content_, content) };


      // role Field Functions 
      bool hasRole() const { return this->role_ != nullptr;};
      void deleteRole() { this->role_ = nullptr;};
      inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
      inline Messages& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


    protected:
      // 必填。文本可直接传字符串，也可使用 type=text 的内容块并填写 text。已开通图片输入时，使用 type=image_url 的内容块并填写 imageUrl。图片引用可用非空字符串或仅含 url 的对象，取值为服务可访问的 HTTPS 图片地址或完整 Base64 Data URL。兼容 type=image 和同名 image 字段。每块只填写 type 和对应的内容字段，assistant 历史仅接受文本。已确认所用 Agent 开通文件输入时，按该 Agent 的接入约定提供文件 URL。图片示例见附录 A。
      // 
      // This parameter is required.
      Darabonba::Json content_ {};
      // 必填，仅 user 或 assistant，区分大小写。两种托管模式都以本轮 user 结尾；不接受 system、tool、未知角色或连续两条 user。assistant 只能是文本历史。
      // 
      // This parameter is required.
      shared_ptr<string> role_ {};
    };

    class UserInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UserInfo& obj) { 
        DARABONBA_PTR_TO_JSON(deviceId, deviceId_);
        DARABONBA_PTR_TO_JSON(userId, userId_);
        DARABONBA_PTR_TO_JSON(userIp, userIp_);
        DARABONBA_PTR_TO_JSON(userName, userName_);
      };
      friend void from_json(const Darabonba::Json& j, UserInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(deviceId, deviceId_);
        DARABONBA_PTR_FROM_JSON(userId, userId_);
        DARABONBA_PTR_FROM_JSON(userIp, userIp_);
        DARABONBA_PTR_FROM_JSON(userName, userName_);
      };
      UserInfo() = default ;
      UserInfo(const UserInfo &) = default ;
      UserInfo(UserInfo &&) = default ;
      UserInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UserInfo() = default ;
      UserInfo& operator=(const UserInfo &) = default ;
      UserInfo& operator=(UserInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->deviceId_ == nullptr
        && this->userId_ == nullptr && this->userIp_ == nullptr && this->userName_ == nullptr; };
      // deviceId Field Functions 
      bool hasDeviceId() const { return this->deviceId_ != nullptr;};
      void deleteDeviceId() { this->deviceId_ = nullptr;};
      inline string getDeviceId() const { DARABONBA_PTR_GET_DEFAULT(deviceId_, "") };
      inline UserInfo& setDeviceId(string deviceId) { DARABONBA_PTR_SET_VALUE(deviceId_, deviceId) };


      // userId Field Functions 
      bool hasUserId() const { return this->userId_ != nullptr;};
      void deleteUserId() { this->userId_ = nullptr;};
      inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
      inline UserInfo& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


      // userIp Field Functions 
      bool hasUserIp() const { return this->userIp_ != nullptr;};
      void deleteUserIp() { this->userIp_ = nullptr;};
      inline string getUserIp() const { DARABONBA_PTR_GET_DEFAULT(userIp_, "") };
      inline UserInfo& setUserIp(string userIp) { DARABONBA_PTR_SET_VALUE(userIp_, userIp) };


      // userName Field Functions 
      bool hasUserName() const { return this->userName_ != nullptr;};
      void deleteUserName() { this->userName_ = nullptr;};
      inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
      inline UserInfo& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


    protected:
      // 可选字符串，最多 256 个 UTF-16 代码单元，不接受 null。纯文本请求传空字符串可通过网关校验。如果本轮或历史消息包含媒体，提供时须为非空白且不含控制字符的字符串。不使用时省略。例 device-001。
      shared_ptr<string> deviceId_ {};
      // 始终可省略，省略保持匿名且不启用用户记忆；不因配置了用户映射自动变成必填。显式提供按业务凭据的用户绑定/委托规则校验。不是阿里云 UID；非空、最长256字符、无首尾空白或控制字符。例 user-001。
      shared_ptr<string> userId_ {};
      // 可选字符串，省略不补值；客户声明的业务用户 IP，不用于替代网关识别的可信来源 IP。允许空串，不接受 null。例 192.0.2.10。
      shared_ptr<string> userIp_ {};
      // 可选字符串，省略不补值；允许空串，不接受 null。例 示例用户。
      shared_ptr<string> userName_ {};
    };

    virtual bool empty() const override { return this->appId_ == nullptr
        && this->appScene_ == nullptr && this->historyOwner_ == nullptr && this->requestId_ == nullptr && this->sessionId_ == nullptr && this->userInfo_ == nullptr
        && this->messages_ == nullptr && this->debug_ == nullptr && this->deepthink_ == nullptr && this->directAgent_ == nullptr && this->enableTextImageMixed_ == nullptr
        && this->maxTokens_ == nullptr && this->outputAudio_ == nullptr && this->responseStreaming_ == nullptr && this->temperature_ == nullptr && this->topP_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline ChatRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // appScene Field Functions 
    bool hasAppScene() const { return this->appScene_ != nullptr;};
    void deleteAppScene() { this->appScene_ = nullptr;};
    inline string getAppScene() const { DARABONBA_PTR_GET_DEFAULT(appScene_, "") };
    inline ChatRequest& setAppScene(string appScene) { DARABONBA_PTR_SET_VALUE(appScene_, appScene) };


    // historyOwner Field Functions 
    bool hasHistoryOwner() const { return this->historyOwner_ != nullptr;};
    void deleteHistoryOwner() { this->historyOwner_ = nullptr;};
    inline string getHistoryOwner() const { DARABONBA_PTR_GET_DEFAULT(historyOwner_, "") };
    inline ChatRequest& setHistoryOwner(string historyOwner) { DARABONBA_PTR_SET_VALUE(historyOwner_, historyOwner) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ChatRequest& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline ChatRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // userInfo Field Functions 
    bool hasUserInfo() const { return this->userInfo_ != nullptr;};
    void deleteUserInfo() { this->userInfo_ = nullptr;};
    inline const ChatRequest::UserInfo & getUserInfo() const { DARABONBA_PTR_GET_CONST(userInfo_, ChatRequest::UserInfo) };
    inline ChatRequest::UserInfo getUserInfo() { DARABONBA_PTR_GET(userInfo_, ChatRequest::UserInfo) };
    inline ChatRequest& setUserInfo(const ChatRequest::UserInfo & userInfo) { DARABONBA_PTR_SET_VALUE(userInfo_, userInfo) };
    inline ChatRequest& setUserInfo(ChatRequest::UserInfo && userInfo) { DARABONBA_PTR_SET_RVALUE(userInfo_, userInfo) };


    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline const vector<ChatRequest::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<ChatRequest::Messages>) };
    inline vector<ChatRequest::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<ChatRequest::Messages>) };
    inline ChatRequest& setMessages(const vector<ChatRequest::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
    inline ChatRequest& setMessages(vector<ChatRequest::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


    // debug Field Functions 
    bool hasDebug() const { return this->debug_ != nullptr;};
    void deleteDebug() { this->debug_ = nullptr;};
    inline     const Darabonba::Json & getDebug() const { DARABONBA_GET(debug_) };
    Darabonba::Json & getDebug() { DARABONBA_GET(debug_) };
    inline ChatRequest& setDebug(const Darabonba::Json & debug) { DARABONBA_SET_VALUE(debug_, debug) };
    inline ChatRequest& setDebug(Darabonba::Json && debug) { DARABONBA_SET_RVALUE(debug_, debug) };


    // deepthink Field Functions 
    bool hasDeepthink() const { return this->deepthink_ != nullptr;};
    void deleteDeepthink() { this->deepthink_ = nullptr;};
    inline string getDeepthink() const { DARABONBA_PTR_GET_DEFAULT(deepthink_, "") };
    inline ChatRequest& setDeepthink(string deepthink) { DARABONBA_PTR_SET_VALUE(deepthink_, deepthink) };


    // directAgent Field Functions 
    bool hasDirectAgent() const { return this->directAgent_ != nullptr;};
    void deleteDirectAgent() { this->directAgent_ = nullptr;};
    inline string getDirectAgent() const { DARABONBA_PTR_GET_DEFAULT(directAgent_, "") };
    inline ChatRequest& setDirectAgent(string directAgent) { DARABONBA_PTR_SET_VALUE(directAgent_, directAgent) };


    // enableTextImageMixed Field Functions 
    bool hasEnableTextImageMixed() const { return this->enableTextImageMixed_ != nullptr;};
    void deleteEnableTextImageMixed() { this->enableTextImageMixed_ = nullptr;};
    inline bool getEnableTextImageMixed() const { DARABONBA_PTR_GET_DEFAULT(enableTextImageMixed_, false) };
    inline ChatRequest& setEnableTextImageMixed(bool enableTextImageMixed) { DARABONBA_PTR_SET_VALUE(enableTextImageMixed_, enableTextImageMixed) };


    // maxTokens Field Functions 
    bool hasMaxTokens() const { return this->maxTokens_ != nullptr;};
    void deleteMaxTokens() { this->maxTokens_ = nullptr;};
    inline int32_t getMaxTokens() const { DARABONBA_PTR_GET_DEFAULT(maxTokens_, 0) };
    inline ChatRequest& setMaxTokens(int32_t maxTokens) { DARABONBA_PTR_SET_VALUE(maxTokens_, maxTokens) };


    // outputAudio Field Functions 
    bool hasOutputAudio() const { return this->outputAudio_ != nullptr;};
    void deleteOutputAudio() { this->outputAudio_ = nullptr;};
    inline bool getOutputAudio() const { DARABONBA_PTR_GET_DEFAULT(outputAudio_, false) };
    inline ChatRequest& setOutputAudio(bool outputAudio) { DARABONBA_PTR_SET_VALUE(outputAudio_, outputAudio) };


    // responseStreaming Field Functions 
    bool hasResponseStreaming() const { return this->responseStreaming_ != nullptr;};
    void deleteResponseStreaming() { this->responseStreaming_ = nullptr;};
    inline bool getResponseStreaming() const { DARABONBA_PTR_GET_DEFAULT(responseStreaming_, false) };
    inline ChatRequest& setResponseStreaming(bool responseStreaming) { DARABONBA_PTR_SET_VALUE(responseStreaming_, responseStreaming) };


    // temperature Field Functions 
    bool hasTemperature() const { return this->temperature_ != nullptr;};
    void deleteTemperature() { this->temperature_ = nullptr;};
    inline float getTemperature() const { DARABONBA_PTR_GET_DEFAULT(temperature_, 0.0) };
    inline ChatRequest& setTemperature(float temperature) { DARABONBA_PTR_SET_VALUE(temperature_, temperature) };


    // topP Field Functions 
    bool hasTopP() const { return this->topP_ != nullptr;};
    void deleteTopP() { this->topP_ = nullptr;};
    inline float getTopP() const { DARABONBA_PTR_GET_DEFAULT(topP_, 0.0) };
    inline ChatRequest& setTopP(float topP) { DARABONBA_PTR_SET_VALUE(topP_, topP) };


  protected:
    // 条件必填。凭据已绑定固定应用时可省略，填写时须与绑定值一致。未绑定时必填。若凭据限制了可用应用，请填写已获授权的应用标识，否则可自行命名。使用非空字符串，最长 256 个 UTF-16 代码单元，首尾不能有空白字符，不能含控制字符。
    shared_ptr<string> appId_ {};
    // 可选字符串，省略不补值，原样传递；允许空串，不接受 null 或非字符串。例 customer-service。不作为可信鉴权身份。
    shared_ptr<string> appScene_ {};
    // 必填。GATEWAY 表示服务管理历史，CLIENT 表示您自行提供历史。同一会话保持一致。
    // 
    // This parameter is required.
    shared_ptr<string> historyOwner_ {};
    // 必填。与请求头 X-Request-Id 使用同一个值。限 1–128 位英文字母、数字、点、下划线和连字符，不含冒号。不能以 gw-ingress- 开头。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // 必填。首次调用自行生成，同一会话续聊时复用。限 1–128 位英文字母、数字、点、下划线和连字符，不含冒号。
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
    // 可选对象，省略用户身份保持匿名，不因配置用户映射而必填。显式用户值按凭据绑定/委托规则校验；其他字段是可选上下文。
    shared_ptr<ChatRequest::UserInfo> userInfo_ {};
    // 必填非空数组。GATEWAY 每轮只传本轮 user 消息。CLIENT 可先传成对的 user 和 assistant 历史消息，再附本轮 user 消息。
    // 
    // This parameter is required.
    shared_ptr<vector<ChatRequest::Messages>> messages_ {};
    // 可选。使用精确字符串 debug_level=DEBUG1 请求联调诊断。公开诊断结果产生时可在 data.debug 中读取，字段允许缺省。
    Darabonba::Json debug_ {};
    // 可选。使用字符串 "true" 或 "false"。普通对话推荐使用布尔参数 enableThinking，同时传入时以 enableThinking 为准。
    shared_ptr<string> deepthink_ {};
    // 普通对话省略此字段。如已获授权，可填 study_qa 指定学习 Agent。未获授权时返回 HTTP 403 和 PERMISSION_ERROR。直接调用医疗服务请使用千问健康的 MedicalAgentChat。
    shared_ptr<string> directAgent_ {};
    // 可选布尔值，所选 Agent 已开放时控制图文混排输出。网关保留并下传；缺省行为与支持的卡片类型按 Agent 契约，不假定统一默认。公开消息和卡片仍按 mimeType/metaData 解析。
    shared_ptr<bool> enableTextImageMixed_ {};
    // 可选，支持情况、范围、缺省和组合约束由所选 Agent 决定；网关不虚构统一默认。
    shared_ptr<int32_t> maxTokens_ {};
    // 可选。开通语音输出后，传布尔值 true 朗读回答。传 false 或省略时不请求音频。
    shared_ptr<bool> outputAudio_ {};
    // 建议显式填写 JSON 布尔值。false 返回完整 JSON，true 返回 SSE。省略时，若服务收到的 Accept 包含 text/event-stream 或 X-DashScope-SSE 为 enable，则返回 SSE，否则返回完整 JSON。
    shared_ptr<bool> responseStreaming_ {};
    // 可选，支持情况、范围、缺省和组合约束由所选 Agent 决定；网关不虚构统一默认。
    shared_ptr<float> temperature_ {};
    // 可选，支持情况、范围、缺省和组合约束由所选 Agent 决定；网关不虚构统一默认。
    shared_ptr<float> topP_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261219
#endif
