// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MEDICALAGENTCHATREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MEDICALAGENTCHATREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BMed20261201
{
namespace Models
{
  class MedicalAgentChatRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MedicalAgentChatRequest& obj) { 
      DARABONBA_PTR_TO_JSON(communication, communication_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(params, params_);
    };
    friend void from_json(const Darabonba::Json& j, MedicalAgentChatRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(communication, communication_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(params, params_);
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
    class Params : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Params& obj) { 
        DARABONBA_PTR_TO_JSON(deepthink, deepthink_);
        DARABONBA_PTR_TO_JSON(directAgent, directAgent_);
        DARABONBA_PTR_TO_JSON(outputAudio, outputAudio_);
        DARABONBA_PTR_TO_JSON(responseStreaming, responseStreaming_);
      };
      friend void from_json(const Darabonba::Json& j, Params& obj) { 
        DARABONBA_PTR_FROM_JSON(deepthink, deepthink_);
        DARABONBA_PTR_FROM_JSON(directAgent, directAgent_);
        DARABONBA_PTR_FROM_JSON(outputAudio, outputAudio_);
        DARABONBA_PTR_FROM_JSON(responseStreaming, responseStreaming_);
      };
      Params() = default ;
      Params(const Params &) = default ;
      Params(Params &&) = default ;
      Params(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Params() = default ;
      Params& operator=(const Params &) = default ;
      Params& operator=(Params &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->deepthink_ == nullptr
        && this->directAgent_ == nullptr && this->outputAudio_ == nullptr && this->responseStreaming_ == nullptr; };
      // deepthink Field Functions 
      bool hasDeepthink() const { return this->deepthink_ != nullptr;};
      void deleteDeepthink() { this->deepthink_ = nullptr;};
      inline string getDeepthink() const { DARABONBA_PTR_GET_DEFAULT(deepthink_, "") };
      inline Params& setDeepthink(string deepthink) { DARABONBA_PTR_SET_VALUE(deepthink_, deepthink) };


      // directAgent Field Functions 
      bool hasDirectAgent() const { return this->directAgent_ != nullptr;};
      void deleteDirectAgent() { this->directAgent_ = nullptr;};
      inline string getDirectAgent() const { DARABONBA_PTR_GET_DEFAULT(directAgent_, "") };
      inline Params& setDirectAgent(string directAgent) { DARABONBA_PTR_SET_VALUE(directAgent_, directAgent) };


      // outputAudio Field Functions 
      bool hasOutputAudio() const { return this->outputAudio_ != nullptr;};
      void deleteOutputAudio() { this->outputAudio_ = nullptr;};
      inline bool getOutputAudio() const { DARABONBA_PTR_GET_DEFAULT(outputAudio_, false) };
      inline Params& setOutputAudio(bool outputAudio) { DARABONBA_PTR_SET_VALUE(outputAudio_, outputAudio) };


      // responseStreaming Field Functions 
      bool hasResponseStreaming() const { return this->responseStreaming_ != nullptr;};
      void deleteResponseStreaming() { this->responseStreaming_ = nullptr;};
      inline bool getResponseStreaming() const { DARABONBA_PTR_GET_DEFAULT(responseStreaming_, false) };
      inline Params& setResponseStreaming(bool responseStreaming) { DARABONBA_PTR_SET_VALUE(responseStreaming_, responseStreaming) };


    protected:
      // 可选字符串。精确字符串 true 开启深度思考，字符串 false 或省略关闭。JSON 布尔值 true 不会开启深度思考。
      shared_ptr<string> deepthink_ {};
      // 必填字符串，区分大小写且首尾无空白。支持 med_qa（医疗问答）或已授权的 medical_report（体检报告解读）。
      shared_ptr<string> directAgent_ {};
      // 可选 JSON 布尔值。业务已开通 HTTP 音频输出时，true 请求合成音频，false 或省略不主动请求。
      shared_ptr<bool> outputAudio_ {};
      // 必填 JSON 布尔值：false 返回一次完整 JSON，true 返回 SSE 流式响应。即使设置了 Accept 或 X-DashScope-SSE，也必须显式传入本字段。
      shared_ptr<bool> responseStreaming_ {};
    };

    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(messages, messages_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(messages, messages_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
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
        inline         const Darabonba::Json & getContent() const { DARABONBA_GET(content_) };
        Darabonba::Json & getContent() { DARABONBA_GET(content_) };
        inline Messages& setContent(const Darabonba::Json & content) { DARABONBA_SET_VALUE(content_, content) };
        inline Messages& setContent(Darabonba::Json && content) { DARABONBA_SET_RVALUE(content_, content) };


        // role Field Functions 
        bool hasRole() const { return this->role_ != nullptr;};
        void deleteRole() { this->role_ = nullptr;};
        inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
        inline Messages& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


      protected:
        // 必填。文本可直接传字符串，也可使用 type=text 与 type=image_url 内容块数组（支持 HTTPS 图片 URL 或完整 Base64 Data URL）。
        Darabonba::Json content_ {};
        // 必填，仅 user 或 assistant，区分大小写；最后一条须为本轮 user，assistant 仅支持文本。
        shared_ptr<string> role_ {};
      };

      virtual bool empty() const override { return this->messages_ == nullptr; };
      // messages Field Functions 
      bool hasMessages() const { return this->messages_ != nullptr;};
      void deleteMessages() { this->messages_ = nullptr;};
      inline const vector<Data::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<Data::Messages>) };
      inline vector<Data::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<Data::Messages>) };
      inline Data& setMessages(const vector<Data::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
      inline Data& setMessages(vector<Data::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


    protected:
      // 必填非空数组。GATEWAY 仅传本轮一条 user；CLIENT 按 user/assistant 成对提供历史并追加本轮 user。
      shared_ptr<vector<Data::Messages>> messages_ {};
    };

    class Communication : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Communication& obj) { 
        DARABONBA_PTR_TO_JSON(appId, appId_);
        DARABONBA_PTR_TO_JSON(appScene, appScene_);
        DARABONBA_PTR_TO_JSON(historyOwner, historyOwner_);
        DARABONBA_PTR_TO_JSON(requestId, requestId_);
        DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
        DARABONBA_PTR_TO_JSON(userInfo, userInfo_);
      };
      friend void from_json(const Darabonba::Json& j, Communication& obj) { 
        DARABONBA_PTR_FROM_JSON(appId, appId_);
        DARABONBA_PTR_FROM_JSON(appScene, appScene_);
        DARABONBA_PTR_FROM_JSON(historyOwner, historyOwner_);
        DARABONBA_PTR_FROM_JSON(requestId, requestId_);
        DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
        DARABONBA_PTR_FROM_JSON(userInfo, userInfo_);
      };
      Communication() = default ;
      Communication(const Communication &) = default ;
      Communication(Communication &&) = default ;
      Communication(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Communication() = default ;
      Communication& operator=(const Communication &) = default ;
      Communication& operator=(Communication &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
        && this->appScene_ == nullptr && this->historyOwner_ == nullptr && this->requestId_ == nullptr && this->sessionId_ == nullptr && this->userInfo_ == nullptr; };
      // appId Field Functions 
      bool hasAppId() const { return this->appId_ != nullptr;};
      void deleteAppId() { this->appId_ = nullptr;};
      inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
      inline Communication& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


      // appScene Field Functions 
      bool hasAppScene() const { return this->appScene_ != nullptr;};
      void deleteAppScene() { this->appScene_ = nullptr;};
      inline string getAppScene() const { DARABONBA_PTR_GET_DEFAULT(appScene_, "") };
      inline Communication& setAppScene(string appScene) { DARABONBA_PTR_SET_VALUE(appScene_, appScene) };


      // historyOwner Field Functions 
      bool hasHistoryOwner() const { return this->historyOwner_ != nullptr;};
      void deleteHistoryOwner() { this->historyOwner_ = nullptr;};
      inline string getHistoryOwner() const { DARABONBA_PTR_GET_DEFAULT(historyOwner_, "") };
      inline Communication& setHistoryOwner(string historyOwner) { DARABONBA_PTR_SET_VALUE(historyOwner_, historyOwner) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Communication& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Communication& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


      // userInfo Field Functions 
      bool hasUserInfo() const { return this->userInfo_ != nullptr;};
      void deleteUserInfo() { this->userInfo_ = nullptr;};
      inline const Communication::UserInfo & getUserInfo() const { DARABONBA_PTR_GET_CONST(userInfo_, Communication::UserInfo) };
      inline Communication::UserInfo getUserInfo() { DARABONBA_PTR_GET(userInfo_, Communication::UserInfo) };
      inline Communication& setUserInfo(const Communication::UserInfo & userInfo) { DARABONBA_PTR_SET_VALUE(userInfo_, userInfo) };
      inline Communication& setUserInfo(Communication::UserInfo && userInfo) { DARABONBA_PTR_SET_RVALUE(userInfo_, userInfo) };


    protected:
      // 未绑定固定应用的凭据必填，传入您自定义的非空应用标识（如 my-app）；已配置固定应用绑定的凭据可省略，显式传入时须与绑定值一致。最多 256 个 UTF-16 代码单元，首尾无空白且不含控制字符。
      shared_ptr<string> appId_ {};
      // 可选字符串，省略不补值，原样传递；不作为鉴权身份。
      shared_ptr<string> appScene_ {};
      // 每轮必填 GATEWAY 或 CLIENT，区分大小写。GATEWAY 仅传本轮 user；CLIENT 按 user/assistant 成对携带历史并追加本轮 user。同一会话不可中途切换。
      shared_ptr<string> historyOwner_ {};
      // 必填，与请求头 X-Request-Id 完全一致；允许 1 至 128 位字母、数字或 . _ : -，不得使用保留前缀 gw-ingress-。
      shared_ptr<string> requestId_ {};
      // 必填，客户创建的会话 ID，匹配 [A-Za-z0-9._:-]{1,512}。同一会话续聊复用并保持相同身份与 historyOwner。
      shared_ptr<string> sessionId_ {};
      // 可选对象，省略用户身份保持匿名；显式提供时按凭据规则校验。
      shared_ptr<Communication::UserInfo> userInfo_ {};
    };

    virtual bool empty() const override { return this->communication_ == nullptr
        && this->data_ == nullptr && this->params_ == nullptr; };
    // communication Field Functions 
    bool hasCommunication() const { return this->communication_ != nullptr;};
    void deleteCommunication() { this->communication_ = nullptr;};
    inline const MedicalAgentChatRequest::Communication & getCommunication() const { DARABONBA_PTR_GET_CONST(communication_, MedicalAgentChatRequest::Communication) };
    inline MedicalAgentChatRequest::Communication getCommunication() { DARABONBA_PTR_GET(communication_, MedicalAgentChatRequest::Communication) };
    inline MedicalAgentChatRequest& setCommunication(const MedicalAgentChatRequest::Communication & communication) { DARABONBA_PTR_SET_VALUE(communication_, communication) };
    inline MedicalAgentChatRequest& setCommunication(MedicalAgentChatRequest::Communication && communication) { DARABONBA_PTR_SET_RVALUE(communication_, communication) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const MedicalAgentChatRequest::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, MedicalAgentChatRequest::Data) };
    inline MedicalAgentChatRequest::Data getData() { DARABONBA_PTR_GET(data_, MedicalAgentChatRequest::Data) };
    inline MedicalAgentChatRequest& setData(const MedicalAgentChatRequest::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline MedicalAgentChatRequest& setData(MedicalAgentChatRequest::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline const MedicalAgentChatRequest::Params & getParams() const { DARABONBA_PTR_GET_CONST(params_, MedicalAgentChatRequest::Params) };
    inline MedicalAgentChatRequest::Params getParams() { DARABONBA_PTR_GET(params_, MedicalAgentChatRequest::Params) };
    inline MedicalAgentChatRequest& setParams(const MedicalAgentChatRequest::Params & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
    inline MedicalAgentChatRequest& setParams(MedicalAgentChatRequest::Params && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


  protected:
    // 必填对象，承载业务请求号、客户会话和历史归属；业务应用/用户身份按凭据规则提供。
    shared_ptr<MedicalAgentChatRequest::Communication> communication_ {};
    // 必填对象，仅接受 messages。
    shared_ptr<MedicalAgentChatRequest::Data> data_ {};
    // 必填对象，须显式包含 directAgent（med_qa 或已授权的 medical_report）与布尔值 responseStreaming（false 返回完整 JSON，true 返回 SSE）；扩展参数按已开通服务约定填写。
    shared_ptr<MedicalAgentChatRequest::Params> params_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BMed20261201
#endif
