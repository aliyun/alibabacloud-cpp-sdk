// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MEDICALAGENTCHATREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MEDICALAGENTCHATREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BMed20261218
{
namespace Models
{
  class MedicalAgentChatRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MedicalAgentChatRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appId, appId_);
      DARABONBA_PTR_TO_JSON(appScene, appScene_);
      DARABONBA_PTR_TO_JSON(historyOwner, historyOwner_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(userInfo, userInfo_);
      DARABONBA_PTR_TO_JSON(messages, messages_);
      DARABONBA_PTR_TO_JSON(deepthink, deepthink_);
      DARABONBA_PTR_TO_JSON(directAgent, directAgent_);
      DARABONBA_PTR_TO_JSON(outputAudio, outputAudio_);
      DARABONBA_PTR_TO_JSON(responseStreaming, responseStreaming_);
    };
    friend void from_json(const Darabonba::Json& j, MedicalAgentChatRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appId, appId_);
      DARABONBA_PTR_FROM_JSON(appScene, appScene_);
      DARABONBA_PTR_FROM_JSON(historyOwner, historyOwner_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(userInfo, userInfo_);
      DARABONBA_PTR_FROM_JSON(messages, messages_);
      DARABONBA_PTR_FROM_JSON(deepthink, deepthink_);
      DARABONBA_PTR_FROM_JSON(directAgent, directAgent_);
      DARABONBA_PTR_FROM_JSON(outputAudio, outputAudio_);
      DARABONBA_PTR_FROM_JSON(responseStreaming, responseStreaming_);
    };
    MedicalAgentChatRequest() = default ;
    MedicalAgentChatRequest(const MedicalAgentChatRequest &) = default ;
    MedicalAgentChatRequest(MedicalAgentChatRequest &&) = default ;
    MedicalAgentChatRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MedicalAgentChatRequest() = default ;
    MedicalAgentChatRequest& operator=(const MedicalAgentChatRequest &) = default ;
    MedicalAgentChatRequest& operator=(MedicalAgentChatRequest &&) = default ;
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
      // 必填。医疗问答可填文本或图文内容块。报告解读使用数组，同时提供非空文本块和 type 为 file_url 的文件块，PDF 地址填写在 fileUrl.url。
      // 
      // This parameter is required.
      Darabonba::Json content_ {};
      // 必填。本轮消息填 user，历史消息按对话顺序填写 user 或 assistant。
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
      // 可选字符串，最多 256 个 UTF-16 代码单元；媒体请求实际填写时须非空白且不含控制字符。
      shared_ptr<string> deviceId_ {};
      // 可选，非空且最多 256 个 UTF-16 代码单元，首尾无空白且不含控制字符。
      shared_ptr<string> userId_ {};
      // 可选字符串，省略不补值。
      shared_ptr<string> userIp_ {};
      // 可选字符串，省略不补值。
      shared_ptr<string> userName_ {};
    };

    virtual bool empty() const override { return this->appId_ == nullptr
        && this->appScene_ == nullptr && this->historyOwner_ == nullptr && this->requestId_ == nullptr && this->sessionId_ == nullptr && this->userInfo_ == nullptr
        && this->messages_ == nullptr && this->deepthink_ == nullptr && this->directAgent_ == nullptr && this->outputAudio_ == nullptr && this->responseStreaming_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline MedicalAgentChatRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // appScene Field Functions 
    bool hasAppScene() const { return this->appScene_ != nullptr;};
    void deleteAppScene() { this->appScene_ = nullptr;};
    inline string getAppScene() const { DARABONBA_PTR_GET_DEFAULT(appScene_, "") };
    inline MedicalAgentChatRequest& setAppScene(string appScene) { DARABONBA_PTR_SET_VALUE(appScene_, appScene) };


    // historyOwner Field Functions 
    bool hasHistoryOwner() const { return this->historyOwner_ != nullptr;};
    void deleteHistoryOwner() { this->historyOwner_ = nullptr;};
    inline string getHistoryOwner() const { DARABONBA_PTR_GET_DEFAULT(historyOwner_, "") };
    inline MedicalAgentChatRequest& setHistoryOwner(string historyOwner) { DARABONBA_PTR_SET_VALUE(historyOwner_, historyOwner) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline MedicalAgentChatRequest& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline MedicalAgentChatRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // userInfo Field Functions 
    bool hasUserInfo() const { return this->userInfo_ != nullptr;};
    void deleteUserInfo() { this->userInfo_ = nullptr;};
    inline const MedicalAgentChatRequest::UserInfo & getUserInfo() const { DARABONBA_PTR_GET_CONST(userInfo_, MedicalAgentChatRequest::UserInfo) };
    inline MedicalAgentChatRequest::UserInfo getUserInfo() { DARABONBA_PTR_GET(userInfo_, MedicalAgentChatRequest::UserInfo) };
    inline MedicalAgentChatRequest& setUserInfo(const MedicalAgentChatRequest::UserInfo & userInfo) { DARABONBA_PTR_SET_VALUE(userInfo_, userInfo) };
    inline MedicalAgentChatRequest& setUserInfo(MedicalAgentChatRequest::UserInfo && userInfo) { DARABONBA_PTR_SET_RVALUE(userInfo_, userInfo) };


    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline const vector<MedicalAgentChatRequest::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<MedicalAgentChatRequest::Messages>) };
    inline vector<MedicalAgentChatRequest::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<MedicalAgentChatRequest::Messages>) };
    inline MedicalAgentChatRequest& setMessages(const vector<MedicalAgentChatRequest::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
    inline MedicalAgentChatRequest& setMessages(vector<MedicalAgentChatRequest::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


    // deepthink Field Functions 
    bool hasDeepthink() const { return this->deepthink_ != nullptr;};
    void deleteDeepthink() { this->deepthink_ = nullptr;};
    inline string getDeepthink() const { DARABONBA_PTR_GET_DEFAULT(deepthink_, "") };
    inline MedicalAgentChatRequest& setDeepthink(string deepthink) { DARABONBA_PTR_SET_VALUE(deepthink_, deepthink) };


    // directAgent Field Functions 
    bool hasDirectAgent() const { return this->directAgent_ != nullptr;};
    void deleteDirectAgent() { this->directAgent_ = nullptr;};
    inline string getDirectAgent() const { DARABONBA_PTR_GET_DEFAULT(directAgent_, "") };
    inline MedicalAgentChatRequest& setDirectAgent(string directAgent) { DARABONBA_PTR_SET_VALUE(directAgent_, directAgent) };


    // outputAudio Field Functions 
    bool hasOutputAudio() const { return this->outputAudio_ != nullptr;};
    void deleteOutputAudio() { this->outputAudio_ = nullptr;};
    inline bool getOutputAudio() const { DARABONBA_PTR_GET_DEFAULT(outputAudio_, false) };
    inline MedicalAgentChatRequest& setOutputAudio(bool outputAudio) { DARABONBA_PTR_SET_VALUE(outputAudio_, outputAudio) };


    // responseStreaming Field Functions 
    bool hasResponseStreaming() const { return this->responseStreaming_ != nullptr;};
    void deleteResponseStreaming() { this->responseStreaming_ = nullptr;};
    inline bool getResponseStreaming() const { DARABONBA_PTR_GET_DEFAULT(responseStreaming_, false) };
    inline MedicalAgentChatRequest& setResponseStreaming(bool responseStreaming) { DARABONBA_PTR_SET_VALUE(responseStreaming_, responseStreaming) };


  protected:
    // 条件必填。凭据已绑定固定应用时可省略，填写时须与绑定值一致。未绑定时必填。若凭据限制了可用应用，请填写已获授权的应用标识，否则可自行命名。使用非空字符串，最长 256 个 UTF-16 代码单元，首尾不能有空白字符，不能含控制字符。
    shared_ptr<string> appId_ {};
    // 可选字符串，省略不补值，原样传递；不作为鉴权身份。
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
    // 可选对象，省略用户身份保持匿名；显式提供时按凭据规则校验。
    shared_ptr<MedicalAgentChatRequest::UserInfo> userInfo_ {};
    // 必填。按对话顺序提供非空消息数组，每项包含 role 和 content，最后一条为本轮 user 消息。
    // 
    // This parameter is required.
    shared_ptr<vector<MedicalAgentChatRequest::Messages>> messages_ {};
    // 可选。支持深度思考的医疗问答使用字符串 "true" 开启，"false" 关闭。
    shared_ptr<string> deepthink_ {};
    // 必填。医疗问答用 med_qa。体检报告解读用 medical_report，须已开通该能力，并在本轮提交文字问题和 PDF。
    // 
    // This parameter is required.
    shared_ptr<string> directAgent_ {};
    // 可选。开通语音输出后，传布尔值 true 朗读回答。传 false 或省略时不请求音频。
    shared_ptr<bool> outputAudio_ {};
    // 建议显式填写 JSON 布尔值。false 返回完整 JSON，true 返回 SSE。省略时，若服务收到的 Accept 包含 text/event-stream 或 X-DashScope-SSE 为 enable，则返回 SSE，否则返回完整 JSON。
    shared_ptr<bool> responseStreaming_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BMed20261218
#endif
