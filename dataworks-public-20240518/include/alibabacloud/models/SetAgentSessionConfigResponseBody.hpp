// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETAGENTSESSIONCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SETAGENTSESSIONCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class SetAgentSessionConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetAgentSessionConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(JsonRpcResponse, jsonRpcResponse_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SetAgentSessionConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(JsonRpcResponse, jsonRpcResponse_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SetAgentSessionConfigResponseBody() = default ;
    SetAgentSessionConfigResponseBody(const SetAgentSessionConfigResponseBody &) = default ;
    SetAgentSessionConfigResponseBody(SetAgentSessionConfigResponseBody &&) = default ;
    SetAgentSessionConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetAgentSessionConfigResponseBody() = default ;
    SetAgentSessionConfigResponseBody& operator=(const SetAgentSessionConfigResponseBody &) = default ;
    SetAgentSessionConfigResponseBody& operator=(SetAgentSessionConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class JsonRpcResponse : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const JsonRpcResponse& obj) { 
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Jsonrpc, jsonrpc_);
        DARABONBA_PTR_TO_JSON(Result, result_);
        DARABONBA_PTR_TO_JSON(Timestamp, timestamp_);
      };
      friend void from_json(const Darabonba::Json& j, JsonRpcResponse& obj) { 
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Jsonrpc, jsonrpc_);
        DARABONBA_PTR_FROM_JSON(Result, result_);
        DARABONBA_PTR_FROM_JSON(Timestamp, timestamp_);
      };
      JsonRpcResponse() = default ;
      JsonRpcResponse(const JsonRpcResponse &) = default ;
      JsonRpcResponse(JsonRpcResponse &&) = default ;
      JsonRpcResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~JsonRpcResponse() = default ;
      JsonRpcResponse& operator=(const JsonRpcResponse &) = default ;
      JsonRpcResponse& operator=(JsonRpcResponse &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Result : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Result& obj) { 
          DARABONBA_PTR_TO_JSON(ConfigOptions, configOptions_);
          DARABONBA_PTR_TO_JSON(Mode, mode_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(ReasoningEffort, reasoningEffort_);
        };
        friend void from_json(const Darabonba::Json& j, Result& obj) { 
          DARABONBA_PTR_FROM_JSON(ConfigOptions, configOptions_);
          DARABONBA_PTR_FROM_JSON(Mode, mode_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(ReasoningEffort, reasoningEffort_);
        };
        Result() = default ;
        Result(const Result &) = default ;
        Result(Result &&) = default ;
        Result(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Result() = default ;
        Result& operator=(const Result &) = default ;
        Result& operator=(Result &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ConfigOptions : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ConfigOptions& obj) { 
            DARABONBA_PTR_TO_JSON(Category, category_);
            DARABONBA_PTR_TO_JSON(CurrentValue, currentValue_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(Options, options_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, ConfigOptions& obj) { 
            DARABONBA_PTR_FROM_JSON(Category, category_);
            DARABONBA_PTR_FROM_JSON(CurrentValue, currentValue_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(Options, options_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          ConfigOptions() = default ;
          ConfigOptions(const ConfigOptions &) = default ;
          ConfigOptions(ConfigOptions &&) = default ;
          ConfigOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ConfigOptions() = default ;
          ConfigOptions& operator=(const ConfigOptions &) = default ;
          ConfigOptions& operator=(ConfigOptions &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Options : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Options& obj) { 
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Value, value_);
            };
            friend void from_json(const Darabonba::Json& j, Options& obj) { 
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Value, value_);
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
            virtual bool empty() const override { return this->name_ == nullptr
        && this->value_ == nullptr; };
            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Options& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // value Field Functions 
            bool hasValue() const { return this->value_ != nullptr;};
            void deleteValue() { this->value_ = nullptr;};
            inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
            inline Options& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


          protected:
            // The display name. This field is used only for display purposes. If no name is provided at runtime, the candidate value is used.
            shared_ptr<string> name_ {};
            // The candidate value. Pass this value to the corresponding Mode or ReasoningEffort field during configuration.
            shared_ptr<string> value_ {};
          };

          virtual bool empty() const override { return this->category_ == nullptr
        && this->currentValue_ == nullptr && this->id_ == nullptr && this->options_ == nullptr && this->type_ == nullptr; };
          // category Field Functions 
          bool hasCategory() const { return this->category_ != nullptr;};
          void deleteCategory() { this->category_ = nullptr;};
          inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
          inline ConfigOptions& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


          // currentValue Field Functions 
          bool hasCurrentValue() const { return this->currentValue_ != nullptr;};
          void deleteCurrentValue() { this->currentValue_ = nullptr;};
          inline string getCurrentValue() const { DARABONBA_PTR_GET_DEFAULT(currentValue_, "") };
          inline ConfigOptions& setCurrentValue(string currentValue) { DARABONBA_PTR_SET_VALUE(currentValue_, currentValue) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline ConfigOptions& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // options Field Functions 
          bool hasOptions() const { return this->options_ != nullptr;};
          void deleteOptions() { this->options_ = nullptr;};
          inline const vector<ConfigOptions::Options> & getOptions() const { DARABONBA_PTR_GET_CONST(options_, vector<ConfigOptions::Options>) };
          inline vector<ConfigOptions::Options> getOptions() { DARABONBA_PTR_GET(options_, vector<ConfigOptions::Options>) };
          inline ConfigOptions& setOptions(const vector<ConfigOptions::Options> & options) { DARABONBA_PTR_SET_VALUE(options_, options) };
          inline ConfigOptions& setOptions(vector<ConfigOptions::Options> && options) { DARABONBA_PTR_SET_RVALUE(options_, options) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline ConfigOptions& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The UI category. mode indicates the execution mode, and thought_level indicates the reasoning effort. This field is used only for display grouping.
          shared_ptr<string> category_ {};
          // The current selected value. This value is consistent with the corresponding effective field in the same response.
          shared_ptr<string> currentValue_ {};
          // The configuration ID. mode corresponds to Mode, and reasoningEffort corresponds to ReasoningEffort. Unrecognized IDs are ignored.
          shared_ptr<string> id_ {};
          // The candidate options for the current session. The options are returned in the runtime order and are still verified by the server during actual configuration.
          shared_ptr<vector<ConfigOptions::Options>> options_ {};
          // The configuration type. A value of select indicates single selection from candidate values.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->configOptions_ == nullptr
        && this->mode_ == nullptr && this->modelId_ == nullptr && this->reasoningEffort_ == nullptr; };
        // configOptions Field Functions 
        bool hasConfigOptions() const { return this->configOptions_ != nullptr;};
        void deleteConfigOptions() { this->configOptions_ = nullptr;};
        inline const vector<Result::ConfigOptions> & getConfigOptions() const { DARABONBA_PTR_GET_CONST(configOptions_, vector<Result::ConfigOptions>) };
        inline vector<Result::ConfigOptions> getConfigOptions() { DARABONBA_PTR_GET(configOptions_, vector<Result::ConfigOptions>) };
        inline Result& setConfigOptions(const vector<Result::ConfigOptions> & configOptions) { DARABONBA_PTR_SET_VALUE(configOptions_, configOptions) };
        inline Result& setConfigOptions(vector<Result::ConfigOptions> && configOptions) { DARABONBA_PTR_SET_RVALUE(configOptions_, configOptions) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline Result& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
        inline Result& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // reasoningEffort Field Functions 
        bool hasReasoningEffort() const { return this->reasoningEffort_ != nullptr;};
        void deleteReasoningEffort() { this->reasoningEffort_ = nullptr;};
        inline string getReasoningEffort() const { DARABONBA_PTR_GET_DEFAULT(reasoningEffort_, "") };
        inline Result& setReasoningEffort(string reasoningEffort) { DARABONBA_PTR_SET_VALUE(reasoningEffort_, reasoningEffort) };


      protected:
        // The modes and reasoning effort levels reported by the current runtime and supported by the operation. These options vary with the model. If no complete candidates are available, the corresponding items are omitted. If all items are missing, this field is omitted. Refresh the options based on the latest response each time. To query model candidates, call ListAgentModels.
        shared_ptr<vector<Result::ConfigOptions>> configOptions_ {};
        // The current execution mode. This field is omitted if the value is not provided at runtime.
        shared_ptr<string> mode_ {};
        // The ID of the effective model. This value corresponds to the ModelId returned by ListAgentModels. When specifying a model in InitialConfigOptions, set the Model field to this value.
        shared_ptr<string> modelId_ {};
        // The effective reasoning effort. This field is omitted if the value is not provided at runtime. After a model switch, the actual value returned in this response prevails.
        shared_ptr<string> reasoningEffort_ {};
      };

      virtual bool empty() const override { return this->id_ == nullptr
        && this->jsonrpc_ == nullptr && this->result_ == nullptr && this->timestamp_ == nullptr; };
      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline JsonRpcResponse& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // jsonrpc Field Functions 
      bool hasJsonrpc() const { return this->jsonrpc_ != nullptr;};
      void deleteJsonrpc() { this->jsonrpc_ = nullptr;};
      inline string getJsonrpc() const { DARABONBA_PTR_GET_DEFAULT(jsonrpc_, "") };
      inline JsonRpcResponse& setJsonrpc(string jsonrpc) { DARABONBA_PTR_SET_VALUE(jsonrpc_, jsonrpc) };


      // result Field Functions 
      bool hasResult() const { return this->result_ != nullptr;};
      void deleteResult() { this->result_ = nullptr;};
      inline const JsonRpcResponse::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, JsonRpcResponse::Result) };
      inline JsonRpcResponse::Result getResult() { DARABONBA_PTR_GET(result_, JsonRpcResponse::Result) };
      inline JsonRpcResponse& setResult(const JsonRpcResponse::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
      inline JsonRpcResponse& setResult(JsonRpcResponse::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


      // timestamp Field Functions 
      bool hasTimestamp() const { return this->timestamp_ != nullptr;};
      void deleteTimestamp() { this->timestamp_ = nullptr;};
      inline int64_t getTimestamp() const { DARABONBA_PTR_GET_DEFAULT(timestamp_, 0L) };
      inline JsonRpcResponse& setTimestamp(int64_t timestamp) { DARABONBA_PTR_SET_VALUE(timestamp_, timestamp) };


    protected:
      // The ID of the caller request.
      shared_ptr<string> id_ {};
      // The JSON-RPC version.
      shared_ptr<string> jsonrpc_ {};
      // The current session configuration.
      shared_ptr<JsonRpcResponse::Result> result_ {};
      // The UNIX timestamp. Unit: milliseconds.
      shared_ptr<int64_t> timestamp_ {};
    };

    virtual bool empty() const override { return this->jsonRpcResponse_ == nullptr
        && this->requestId_ == nullptr; };
    // jsonRpcResponse Field Functions 
    bool hasJsonRpcResponse() const { return this->jsonRpcResponse_ != nullptr;};
    void deleteJsonRpcResponse() { this->jsonRpcResponse_ = nullptr;};
    inline const SetAgentSessionConfigResponseBody::JsonRpcResponse & getJsonRpcResponse() const { DARABONBA_PTR_GET_CONST(jsonRpcResponse_, SetAgentSessionConfigResponseBody::JsonRpcResponse) };
    inline SetAgentSessionConfigResponseBody::JsonRpcResponse getJsonRpcResponse() { DARABONBA_PTR_GET(jsonRpcResponse_, SetAgentSessionConfigResponseBody::JsonRpcResponse) };
    inline SetAgentSessionConfigResponseBody& setJsonRpcResponse(const SetAgentSessionConfigResponseBody::JsonRpcResponse & jsonRpcResponse) { DARABONBA_PTR_SET_VALUE(jsonRpcResponse_, jsonRpcResponse) };
    inline SetAgentSessionConfigResponseBody& setJsonRpcResponse(SetAgentSessionConfigResponseBody::JsonRpcResponse && jsonRpcResponse) { DARABONBA_PTR_SET_RVALUE(jsonRpcResponse_, jsonRpcResponse) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SetAgentSessionConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The JSON-RPC response.
    shared_ptr<SetAgentSessionConfigResponseBody::JsonRpcResponse> jsonRpcResponse_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
