// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHATREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHATREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261121
{
namespace Models
{
  class ChatRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChatRequest& obj) { 
      DARABONBA_PTR_TO_JSON(communication, communication_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(params, params_);
    };
    friend void from_json(const Darabonba::Json& j, ChatRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(communication, communication_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(params, params_);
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
    class Params : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Params& obj) { 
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
      friend void from_json(const Darabonba::Json& j, Params& obj) { 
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
      virtual bool empty() const override { return this->debug_ == nullptr
        && this->deepthink_ == nullptr && this->directAgent_ == nullptr && this->enableTextImageMixed_ == nullptr && this->maxTokens_ == nullptr && this->outputAudio_ == nullptr
        && this->responseStreaming_ == nullptr && this->temperature_ == nullptr && this->topP_ == nullptr; };
      // debug Field Functions 
      bool hasDebug() const { return this->debug_ != nullptr;};
      void deleteDebug() { this->debug_ = nullptr;};
      inline       const Darabonba::Json & getDebug() const { DARABONBA_GET(debug_) };
      Darabonba::Json & getDebug() { DARABONBA_GET(debug_) };
      inline Params& setDebug(const Darabonba::Json & debug) { DARABONBA_SET_VALUE(debug_, debug) };
      inline Params& setDebug(Darabonba::Json && debug) { DARABONBA_SET_RVALUE(debug_, debug) };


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


      // enableTextImageMixed Field Functions 
      bool hasEnableTextImageMixed() const { return this->enableTextImageMixed_ != nullptr;};
      void deleteEnableTextImageMixed() { this->enableTextImageMixed_ = nullptr;};
      inline bool getEnableTextImageMixed() const { DARABONBA_PTR_GET_DEFAULT(enableTextImageMixed_, false) };
      inline Params& setEnableTextImageMixed(bool enableTextImageMixed) { DARABONBA_PTR_SET_VALUE(enableTextImageMixed_, enableTextImageMixed) };


      // maxTokens Field Functions 
      bool hasMaxTokens() const { return this->maxTokens_ != nullptr;};
      void deleteMaxTokens() { this->maxTokens_ = nullptr;};
      inline int32_t getMaxTokens() const { DARABONBA_PTR_GET_DEFAULT(maxTokens_, 0) };
      inline Params& setMaxTokens(int32_t maxTokens) { DARABONBA_PTR_SET_VALUE(maxTokens_, maxTokens) };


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


      // temperature Field Functions 
      bool hasTemperature() const { return this->temperature_ != nullptr;};
      void deleteTemperature() { this->temperature_ = nullptr;};
      inline float getTemperature() const { DARABONBA_PTR_GET_DEFAULT(temperature_, 0.0) };
      inline Params& setTemperature(float temperature) { DARABONBA_PTR_SET_VALUE(temperature_, temperature) };


      // topP Field Functions 
      bool hasTopP() const { return this->topP_ != nullptr;};
      void deleteTopP() { this->topP_ = nullptr;};
      inline float getTopP() const { DARABONBA_PTR_GET_DEFAULT(topP_, 0.0) };
      inline Params& setTopP(float topP) { DARABONBA_PTR_SET_VALUE(topP_, topP) };


    protected:
      // The optional field. Use the exact string debug_level=DEBUG1 to request joint debugging diagnostics. When public diagnostic results are generated, they can be read in data.debug. Fields are allowed to be missing.
      Darabonba::Json debug_ {};
      // The optional string. The exact string true requests deep thinking. The string false or omission uses normal routing. The JSON Boolean value true does not enable deep thinking in the hub. Deep thinking also requires the corresponding capability to be enabled.
      shared_ptr<string> deepthink_ {};
      // The optional string that selects the agent to use for the current turn. It must be an exact match for the authorization scope. It cannot be null, blank, or contain leading or trailing whitespace characters. If there is no authorization, a 403 DIRECT_AGENT_FORBIDDEN error is returned. Use med_qa for medical Q&A with authorization and study_qa for learning Q&A. If omitted, the default service processing method is used.
      shared_ptr<string> directAgent_ {};
      // The optional Boolean value that controls text-and-image mixed output when enabled by the selected agent. The gateway retains and passes it down. The default behavior and supported card types are subject to the agent contract. Do not assume a unified default. Public messages and cards are still parsed according to mimeType and metaData.
      shared_ptr<bool> enableTextImageMixed_ {};
      // The optional field. The support status, range, default value, and combination constraints are determined by the selected agent. The gateway does not fabricate a unified default.
      shared_ptr<int32_t> maxTokens_ {};
      // The optional JSON Boolean value. true requests the gateway to read the business response aloud. The HTTP audio resource must be enabled, and the response must contain readable text. false or omission does not request additional speech. The JSON response may contain audioFrames, and SSE may have separate audio events.
      shared_ptr<bool> outputAudio_ {};
      // The optional JSON Boolean value. false returns a complete JSON response at once, and true returns SSE. If omitted, SSE is used if the actual back-to-origin Accept header includes text/event-stream or X-DashScope-SSE is enable. Otherwise, JSON is used. Strings, numbers, and null are all invalid. Explicitly passing a value is recommended.
      shared_ptr<bool> responseStreaming_ {};
      // The optional field. The support status, range, default value, and combination constraints are determined by the selected agent. The gateway does not fabricate a unified default.
      shared_ptr<float> temperature_ {};
      // The optional field. The support status, range, default value, and combination constraints are determined by the selected agent. The gateway does not fabricate a unified default.
      shared_ptr<float> topP_ {};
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
        // The required field. For text, you can directly pass a string or use a content block with type=text and fill in the text field. When image input is enabled, use a content block with type=image_url and fill in the imageUrl field. Image references can be non-empty strings or objects containing only url. The value must be an HTTPS image URL accessible to the service or a complete Base64 data URL. The compatible type=image and the identically named image field are supported. For each block, fill in only the type and the corresponding content field. The `assistant` history only accepts text. If you have confirmed that the agent in use has the file input capability enabled, provide the file URL according to the integration conventions of the agent. For image examples, see Appendix A.
        // 
        // This parameter is required.
        Darabonba::Json content_ {};
        // The required field, which can only be user or assistant. It is case-sensitive. Both hosting modes end with the `user` message for the current turn. system, tool, unknown roles, or two consecutive `user` messages are not accepted. The `assistant` history can only contain text.
        // 
        // This parameter is required.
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
      // The required non-empty array. For GATEWAY, there is exactly one `user` message for the current turn per round. For CLIENT, there are zero to multiple complete pairs of `user` and `assistant` history, followed by the `user` message for the current turn. The number of history entries is limited by the tenant policy. Each message can only have role and content.
      // 
      // This parameter is required.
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
        // The optional string, up to 256 UTF-16 code units. Null is not accepted. Passing an empty string for plain text requests can pass gateway verification. If the current turn or history messages contain media, it must be a non-blank string without control characters when provided. Omit it when not in use. Example: device-001.
        shared_ptr<string> deviceId_ {};
        // This field can always be omitted. If omitted, the user remains anonymous and user memory is not enabled. It does not automatically become required when user mapping is configured. If explicitly provided, it is verified according to the user binding or delegation rules of the business credentials. It is not an Alibaba Cloud UID. It must be non-empty, up to 256 characters long, and contain no leading or trailing whitespace or control characters. Example: user-001.
        shared_ptr<string> userId_ {};
        // The optional string. If omitted, no value is added. It is the business user IP declared by the customer and is not used to replace the trusted source IP identified by the gateway. Empty strings are allowed, but null is not accepted. Example: 192.0.2.10.
        shared_ptr<string> userIp_ {};
        // The optional string. If omitted, no value is added. Empty strings are allowed, but null is not accepted. Example: Sample User.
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
      // The conditionally required field, which depends on the application authorization of the business credentials. It can be omitted for fixed applications. If provided, it must match the bound value. In delegation scenarios, provide it according to the authorization. The identity value must be non-empty, up to 256 characters long, and contain no leading or trailing whitespace or control characters. Example: example-app.
      shared_ptr<string> appId_ {};
      // The optional string. If omitted, no value is added, and it is passed as is. Empty strings are allowed, but null or non-string values are not accepted. Example: customer-service. It is not used as a trusted authentication identity.
      shared_ptr<string> appScene_ {};
      // The required field for each turn, which must be GATEWAY or CLIENT. It is case-sensitive and has no default value. For GATEWAY, pass only the `user` message for the current turn. For CLIENT, pass the paired `user` and `assistant` history and the `user` message for the current turn. It cannot be switched after the first determination; otherwise, a 409 error is returned. It can only be placed in communication.historyOwner, not at the top level or in params.
      // 
      // This parameter is required.
      shared_ptr<string> historyOwner_ {};
      // The required field, which must be exactly the same as X-Request-Id. It must match the pattern [A-Za-z0-9._:-]{1,128} and must not use the gw-ingress- prefix. Example: chat-20261118-001. It is used for correlation and is not an execution deduplication token.
      // 
      // This parameter is required.
      shared_ptr<string> requestId_ {};
      // The required field. The session ID created by the customer, which must match the pattern [A-Za-z0-9._:-]{1,512}. Example: conversation-001. Reuse it to continue the conversation in the same session, and keep the same identity and historyOwner. No default value. It is different from the business user ID, order number, or service instance ID.
      // 
      // This parameter is required.
      shared_ptr<string> sessionId_ {};
      // The optional object. If omitted, the user identity remains anonymous. It does not become required simply because user mapping is configured. Explicit user values are verified according to credential binding or delegation rules. Other fields are optional context.
      shared_ptr<Communication::UserInfo> userInfo_ {};
    };

    virtual bool empty() const override { return this->communication_ == nullptr
        && this->data_ == nullptr && this->params_ == nullptr; };
    // communication Field Functions 
    bool hasCommunication() const { return this->communication_ != nullptr;};
    void deleteCommunication() { this->communication_ = nullptr;};
    inline const ChatRequest::Communication & getCommunication() const { DARABONBA_PTR_GET_CONST(communication_, ChatRequest::Communication) };
    inline ChatRequest::Communication getCommunication() { DARABONBA_PTR_GET(communication_, ChatRequest::Communication) };
    inline ChatRequest& setCommunication(const ChatRequest::Communication & communication) { DARABONBA_PTR_SET_VALUE(communication_, communication) };
    inline ChatRequest& setCommunication(ChatRequest::Communication && communication) { DARABONBA_PTR_SET_RVALUE(communication_, communication) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ChatRequest::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ChatRequest::Data) };
    inline ChatRequest::Data getData() { DARABONBA_PTR_GET(data_, ChatRequest::Data) };
    inline ChatRequest& setData(const ChatRequest::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ChatRequest& setData(ChatRequest::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline const ChatRequest::Params & getParams() const { DARABONBA_PTR_GET_CONST(params_, ChatRequest::Params) };
    inline ChatRequest::Params getParams() { DARABONBA_PTR_GET(params_, ChatRequest::Params) };
    inline ChatRequest& setParams(const ChatRequest::Params & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
    inline ChatRequest& setParams(ChatRequest::Params && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


  protected:
    // The required object that carries the business request ID, customer session, and history ownership. The business application or user identity is provided according to credential binding or delegation rules. It is not a container for POP system UIDs.
    // 
    // This parameter is required.
    shared_ptr<ChatRequest::Communication> communication_ {};
    // The required object that only accepts messages. No default value.
    // 
    // This parameter is required.
    shared_ptr<ChatRequest::Data> data_ {};
    // The optional business parameter object, which cannot be null. responseStreaming selects the response format, and historyOwner is filled in communication. Agent extensions forward JSON values and are used only when explicitly agreed upon by the selected agent. The extension types, allowed values, default values, and combination constraints are subject to the integration conventions of the selected agent.
    shared_ptr<ChatRequest::Params> params_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261121
#endif
