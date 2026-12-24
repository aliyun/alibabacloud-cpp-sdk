// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MEDICALMODELINFERENCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MEDICALMODELINFERENCEREQUEST_HPP_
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
  class MedicalModelInferenceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MedicalModelInferenceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(communication, communication_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(params, params_);
    };
    friend void from_json(const Darabonba::Json& j, MedicalModelInferenceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(communication, communication_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(params, params_);
    };
    MedicalModelInferenceRequest() = default ;
    MedicalModelInferenceRequest(const MedicalModelInferenceRequest &) = default ;
    MedicalModelInferenceRequest(MedicalModelInferenceRequest &&) = default ;
    MedicalModelInferenceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MedicalModelInferenceRequest() = default ;
    MedicalModelInferenceRequest& operator=(const MedicalModelInferenceRequest &) = default ;
    MedicalModelInferenceRequest& operator=(MedicalModelInferenceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Params : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Params& obj) { 
        DARABONBA_PTR_TO_JSON(modelName, modelName_);
        DARABONBA_PTR_TO_JSON(outputAudio, outputAudio_);
        DARABONBA_PTR_TO_JSON(presencePenalty, presencePenalty_);
        DARABONBA_PTR_TO_JSON(reasoningEffort, reasoningEffort_);
        DARABONBA_PTR_TO_JSON(repetitionPenalty, repetitionPenalty_);
        DARABONBA_PTR_TO_JSON(responseStreaming, responseStreaming_);
        DARABONBA_PTR_TO_JSON(temperature, temperature_);
        DARABONBA_PTR_TO_JSON(topP, topP_);
      };
      friend void from_json(const Darabonba::Json& j, Params& obj) { 
        DARABONBA_PTR_FROM_JSON(modelName, modelName_);
        DARABONBA_PTR_FROM_JSON(outputAudio, outputAudio_);
        DARABONBA_PTR_FROM_JSON(presencePenalty, presencePenalty_);
        DARABONBA_PTR_FROM_JSON(reasoningEffort, reasoningEffort_);
        DARABONBA_PTR_FROM_JSON(repetitionPenalty, repetitionPenalty_);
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
      virtual bool empty() const override { return this->modelName_ == nullptr
        && this->outputAudio_ == nullptr && this->presencePenalty_ == nullptr && this->reasoningEffort_ == nullptr && this->repetitionPenalty_ == nullptr && this->responseStreaming_ == nullptr
        && this->temperature_ == nullptr && this->topP_ == nullptr; };
      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline Params& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // outputAudio Field Functions 
      bool hasOutputAudio() const { return this->outputAudio_ != nullptr;};
      void deleteOutputAudio() { this->outputAudio_ = nullptr;};
      inline bool getOutputAudio() const { DARABONBA_PTR_GET_DEFAULT(outputAudio_, false) };
      inline Params& setOutputAudio(bool outputAudio) { DARABONBA_PTR_SET_VALUE(outputAudio_, outputAudio) };


      // presencePenalty Field Functions 
      bool hasPresencePenalty() const { return this->presencePenalty_ != nullptr;};
      void deletePresencePenalty() { this->presencePenalty_ = nullptr;};
      inline double getPresencePenalty() const { DARABONBA_PTR_GET_DEFAULT(presencePenalty_, 0.0) };
      inline Params& setPresencePenalty(double presencePenalty) { DARABONBA_PTR_SET_VALUE(presencePenalty_, presencePenalty) };


      // reasoningEffort Field Functions 
      bool hasReasoningEffort() const { return this->reasoningEffort_ != nullptr;};
      void deleteReasoningEffort() { this->reasoningEffort_ = nullptr;};
      inline string getReasoningEffort() const { DARABONBA_PTR_GET_DEFAULT(reasoningEffort_, "") };
      inline Params& setReasoningEffort(string reasoningEffort) { DARABONBA_PTR_SET_VALUE(reasoningEffort_, reasoningEffort) };


      // repetitionPenalty Field Functions 
      bool hasRepetitionPenalty() const { return this->repetitionPenalty_ != nullptr;};
      void deleteRepetitionPenalty() { this->repetitionPenalty_ = nullptr;};
      inline double getRepetitionPenalty() const { DARABONBA_PTR_GET_DEFAULT(repetitionPenalty_, 0.0) };
      inline Params& setRepetitionPenalty(double repetitionPenalty) { DARABONBA_PTR_SET_VALUE(repetitionPenalty_, repetitionPenalty) };


      // responseStreaming Field Functions 
      bool hasResponseStreaming() const { return this->responseStreaming_ != nullptr;};
      void deleteResponseStreaming() { this->responseStreaming_ = nullptr;};
      inline bool getResponseStreaming() const { DARABONBA_PTR_GET_DEFAULT(responseStreaming_, false) };
      inline Params& setResponseStreaming(bool responseStreaming) { DARABONBA_PTR_SET_VALUE(responseStreaming_, responseStreaming) };


      // temperature Field Functions 
      bool hasTemperature() const { return this->temperature_ != nullptr;};
      void deleteTemperature() { this->temperature_ = nullptr;};
      inline double getTemperature() const { DARABONBA_PTR_GET_DEFAULT(temperature_, 0.0) };
      inline Params& setTemperature(double temperature) { DARABONBA_PTR_SET_VALUE(temperature_, temperature) };


      // topP Field Functions 
      bool hasTopP() const { return this->topP_ != nullptr;};
      void deleteTopP() { this->topP_ = nullptr;};
      inline double getTopP() const { DARABONBA_PTR_GET_DEFAULT(topP_, 0.0) };
      inline Params& setTopP(double topP) { DARABONBA_PTR_SET_VALUE(topP_, topP) };


    protected:
      // Required. Select one activated model for each request. For Plus, specify `med_qwen4-vl-125`. For Flash, specify `qwen3-vl-32-fec7xzpvec`. The model name is case-sensitive and cannot contain leading or trailing whitespace. Do not specify `params.directAgent` at the same time.
      // 
      // This parameter is required.
      shared_ptr<string> modelName_ {};
      // Specifies whether to enable HTTP audio output.
      shared_ptr<bool> outputAudio_ {};
      // 可选，仅对本轮请求生效。对已出现的词元施加固定分值调整，不随出现次数累加；正值鼓励新内容，负值鼓励复用，0 为中性。服务端有效范围为 [-2, 2]，推荐值 0.0，越界值将被服务端忽略。
      shared_ptr<double> presencePenalty_ {};
      // 可选，仅对本轮请求生效。控制思考强度，可能影响耗时和生成长度；仅在 Flash 开启思考时生效，单独传入不会开启思考。有效值为 low、medium、xhigh，推荐值 medium；high 等无效值将被服务端忽略。
      shared_ptr<string> reasoningEffort_ {};
      // 可选，仅对本轮请求生效。按比例调整已出现词元的分数，1 无惩罚，大于 1 抑制重复，过高可能影响医学术语的必要复用。服务端有效范围为 (0, 2]，推荐值 1.02，越界值将被服务端忽略。
      shared_ptr<double> repetitionPenalty_ {};
      // Specifies whether to return an SSE stream. A value of true selects SSE, and false selects a complete JSON object. Explicit values take precedence. If omitted, you can select SSE by using Accept: text/event-stream. We recommend that you explicitly specify this parameter.
      shared_ptr<bool> responseStreaming_ {};
      // 可选，仅对本轮请求生效。控制采样随机性，越低越偏向高概率候选，仍可能产生不同回答。服务端有效范围为有限数且 >= 0，推荐值 0.1，越界值将被服务端忽略。
      shared_ptr<double> temperature_ {};
      // 可选，仅对本轮请求生效。按概率从高到低保留累计概率达到阈值的候选词元，降低阈值会缩小候选范围。服务端有效范围为 (0, 1]，推荐值 0.9，越界值将被服务端忽略。
      shared_ptr<double> topP_ {};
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
        // The text or image-text content block.
        // 
        // This parameter is required.
        Darabonba::Json content_ {};
        // The message sender. system indicates the system prompt, which is optional. You can pass at most one system message, which must be placed at the beginning and only supports non-empty plain text.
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
      // The list of messages arranged in conversation order.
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
        // The customer-side device ID.
        shared_ptr<string> deviceId_ {};
        // The business user ID in the customer application.
        shared_ptr<string> userId_ {};
        // The user IP address declared by the customer.
        shared_ptr<string> userIp_ {};
        // The customer-side username.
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
      // The business application ID, such as my-app, which is required for standard OpenAPI calls. You can omit this parameter only when the service provider has configured a fixed application binding and allows omission. The passed value must comply with the binding and authorization. This value is not issued by the activation API.
      shared_ptr<string> appId_ {};
      // The optional business scenario tag.
      shared_ptr<string> appScene_ {};
      // The conversation history owner. It must remain unchanged when continuing a conversation; switching it returns 409. If set to GATEWAY, except for the optional system message, only the current user message is passed, and the server manages and selects the most recent history based on the configuration. If set to CLIENT, the client submits the most recent complete Q&A pairs up to the current application configuration limit.
      // 
      // This parameter is required.
      shared_ptr<string> historyOwner_ {};
      // The business request ID. Specify a new ID for each request. The value must match the regular expression [A-Za-z0-9._-]{1,128} and must not start with gw-ingress-. If the X-Request-Id header is also provided, it must match the value in the request body. For troubleshooting purposes, the x-acs-request-id response header is also returned.
      // 
      // This parameter is required.
      shared_ptr<string> requestId_ {};
      // The session ID. It must match [A-Za-z0-9._-]{1,128}. To continue a conversation, keep the account, application, user ID (communication.userInfo.userId), and session ID consistent. For anonymous calls, assign different session IDs to different end users.
      // 
      // This parameter is required.
      shared_ptr<string> sessionId_ {};
      // The business user and device information provided by the customer.
      shared_ptr<Communication::UserInfo> userInfo_ {};
    };

    virtual bool empty() const override { return this->communication_ == nullptr
        && this->data_ == nullptr && this->params_ == nullptr; };
    // communication Field Functions 
    bool hasCommunication() const { return this->communication_ != nullptr;};
    void deleteCommunication() { this->communication_ = nullptr;};
    inline const MedicalModelInferenceRequest::Communication & getCommunication() const { DARABONBA_PTR_GET_CONST(communication_, MedicalModelInferenceRequest::Communication) };
    inline MedicalModelInferenceRequest::Communication getCommunication() { DARABONBA_PTR_GET(communication_, MedicalModelInferenceRequest::Communication) };
    inline MedicalModelInferenceRequest& setCommunication(const MedicalModelInferenceRequest::Communication & communication) { DARABONBA_PTR_SET_VALUE(communication_, communication) };
    inline MedicalModelInferenceRequest& setCommunication(MedicalModelInferenceRequest::Communication && communication) { DARABONBA_PTR_SET_RVALUE(communication_, communication) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const MedicalModelInferenceRequest::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, MedicalModelInferenceRequest::Data) };
    inline MedicalModelInferenceRequest::Data getData() { DARABONBA_PTR_GET(data_, MedicalModelInferenceRequest::Data) };
    inline MedicalModelInferenceRequest& setData(const MedicalModelInferenceRequest::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline MedicalModelInferenceRequest& setData(MedicalModelInferenceRequest::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline const MedicalModelInferenceRequest::Params & getParams() const { DARABONBA_PTR_GET_CONST(params_, MedicalModelInferenceRequest::Params) };
    inline MedicalModelInferenceRequest::Params getParams() { DARABONBA_PTR_GET(params_, MedicalModelInferenceRequest::Params) };
    inline MedicalModelInferenceRequest& setParams(const MedicalModelInferenceRequest::Params & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
    inline MedicalModelInferenceRequest& setParams(MedicalModelInferenceRequest::Params && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


  protected:
    // The correlation ID, session, and application identity information for this request.
    // 
    // This parameter is required.
    shared_ptr<MedicalModelInferenceRequest::Communication> communication_ {};
    // The business data that carries the messages for this request.
    // 
    // This parameter is required.
    shared_ptr<MedicalModelInferenceRequest::Data> data_ {};
    // The model inference parameters. Optional generation parameters are at the same level as `modelName`, use lower camel case, and take effect only for the current request. Example: `{"modelName":"med_qwen4-vl-125","temperature":0.1,"topP":0.9}`.
    // 
    // This parameter is required.
    shared_ptr<MedicalModelInferenceRequest::Params> params_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BMed20261218
#endif
