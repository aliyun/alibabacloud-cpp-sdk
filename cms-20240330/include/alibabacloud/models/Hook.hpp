// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HOOK_HPP_
#define ALIBABACLOUD_MODELS_HOOK_HPP_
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
  class Hook : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Hook& obj) { 
      DARABONBA_PTR_TO_JSON(debug, debug_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(enable, enable_);
      DARABONBA_PTR_TO_JSON(event, event_);
      DARABONBA_PTR_TO_JSON(execution, execution_);
      DARABONBA_PTR_TO_JSON(invisible, invisible_);
      DARABONBA_PTR_TO_JSON(match, match_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_TO_JSON(scope, scope_);
    };
    friend void from_json(const Darabonba::Json& j, Hook& obj) { 
      DARABONBA_PTR_FROM_JSON(debug, debug_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(enable, enable_);
      DARABONBA_PTR_FROM_JSON(event, event_);
      DARABONBA_PTR_FROM_JSON(execution, execution_);
      DARABONBA_PTR_FROM_JSON(invisible, invisible_);
      DARABONBA_PTR_FROM_JSON(match, match_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_FROM_JSON(scope, scope_);
    };
    Hook() = default ;
    Hook(const Hook &) = default ;
    Hook(Hook &&) = default ;
    Hook(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Hook() = default ;
    Hook& operator=(const Hook &) = default ;
    Hook& operator=(Hook &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Execution : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Execution& obj) { 
        DARABONBA_PTR_TO_JSON(failResult, failResult_);
        DARABONBA_PTR_TO_JSON(instruction, instruction_);
        DARABONBA_PTR_TO_JSON(maxRetry, maxRetry_);
        DARABONBA_PTR_TO_JSON(timeoutSeconds, timeoutSeconds_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Execution& obj) { 
        DARABONBA_PTR_FROM_JSON(failResult, failResult_);
        DARABONBA_PTR_FROM_JSON(instruction, instruction_);
        DARABONBA_PTR_FROM_JSON(maxRetry, maxRetry_);
        DARABONBA_PTR_FROM_JSON(timeoutSeconds, timeoutSeconds_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      Execution() = default ;
      Execution(const Execution &) = default ;
      Execution(Execution &&) = default ;
      Execution(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Execution() = default ;
      Execution& operator=(const Execution &) = default ;
      Execution& operator=(Execution &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->failResult_ == nullptr
        && this->instruction_ == nullptr && this->maxRetry_ == nullptr && this->timeoutSeconds_ == nullptr && this->type_ == nullptr; };
      // failResult Field Functions 
      bool hasFailResult() const { return this->failResult_ != nullptr;};
      void deleteFailResult() { this->failResult_ = nullptr;};
      inline string getFailResult() const { DARABONBA_PTR_GET_DEFAULT(failResult_, "") };
      inline Execution& setFailResult(string failResult) { DARABONBA_PTR_SET_VALUE(failResult_, failResult) };


      // instruction Field Functions 
      bool hasInstruction() const { return this->instruction_ != nullptr;};
      void deleteInstruction() { this->instruction_ = nullptr;};
      inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
      inline Execution& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


      // maxRetry Field Functions 
      bool hasMaxRetry() const { return this->maxRetry_ != nullptr;};
      void deleteMaxRetry() { this->maxRetry_ = nullptr;};
      inline int64_t getMaxRetry() const { DARABONBA_PTR_GET_DEFAULT(maxRetry_, 0L) };
      inline Execution& setMaxRetry(int64_t maxRetry) { DARABONBA_PTR_SET_VALUE(maxRetry_, maxRetry) };


      // timeoutSeconds Field Functions 
      bool hasTimeoutSeconds() const { return this->timeoutSeconds_ != nullptr;};
      void deleteTimeoutSeconds() { this->timeoutSeconds_ = nullptr;};
      inline int64_t getTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(timeoutSeconds_, 0L) };
      inline Execution& setTimeoutSeconds(int64_t timeoutSeconds) { DARABONBA_PTR_SET_VALUE(timeoutSeconds_, timeoutSeconds) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Execution& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // 重试后 Handler 返回值仍不合法时，按 allow 或 reject 处理。
      shared_ptr<string> failResult_ {};
      // prompt 类型为提示词，bash 类型为 Bash 脚本，python3 类型为 Python 3 脚本，hint 类型为直接追加到上下文的文本；这四种类型必须提供非空 UTF-8 文本。
      shared_ptr<string> instruction_ {};
      // 失败后的额外尝试次数，取值范围为 0–3 次。
      shared_ptr<int64_t> maxRetry_ {};
      // 超时范围为 1–30 秒，该 Hook 的全部尝试与等待共用此超时。
      shared_ptr<int64_t> timeoutSeconds_ {};
      // 仅支持 prompt、bash、python3 和 hint。
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->debug_ == nullptr
        && this->description_ == nullptr && this->enable_ == nullptr && this->event_ == nullptr && this->execution_ == nullptr && this->invisible_ == nullptr
        && this->match_ == nullptr && this->name_ == nullptr && this->schemaVersion_ == nullptr && this->scope_ == nullptr; };
    // debug Field Functions 
    bool hasDebug() const { return this->debug_ != nullptr;};
    void deleteDebug() { this->debug_ = nullptr;};
    inline bool getDebug() const { DARABONBA_PTR_GET_DEFAULT(debug_, false) };
    inline Hook& setDebug(bool debug) { DARABONBA_PTR_SET_VALUE(debug_, debug) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline Hook& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline Hook& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // event Field Functions 
    bool hasEvent() const { return this->event_ != nullptr;};
    void deleteEvent() { this->event_ = nullptr;};
    inline string getEvent() const { DARABONBA_PTR_GET_DEFAULT(event_, "") };
    inline Hook& setEvent(string event) { DARABONBA_PTR_SET_VALUE(event_, event) };


    // execution Field Functions 
    bool hasExecution() const { return this->execution_ != nullptr;};
    void deleteExecution() { this->execution_ = nullptr;};
    inline const Hook::Execution & getExecution() const { DARABONBA_PTR_GET_CONST(execution_, Hook::Execution) };
    inline Hook::Execution getExecution() { DARABONBA_PTR_GET(execution_, Hook::Execution) };
    inline Hook& setExecution(const Hook::Execution & execution) { DARABONBA_PTR_SET_VALUE(execution_, execution) };
    inline Hook& setExecution(Hook::Execution && execution) { DARABONBA_PTR_SET_RVALUE(execution_, execution) };


    // invisible Field Functions 
    bool hasInvisible() const { return this->invisible_ != nullptr;};
    void deleteInvisible() { this->invisible_ = nullptr;};
    inline bool getInvisible() const { DARABONBA_PTR_GET_DEFAULT(invisible_, false) };
    inline Hook& setInvisible(bool invisible) { DARABONBA_PTR_SET_VALUE(invisible_, invisible) };


    // match Field Functions 
    bool hasMatch() const { return this->match_ != nullptr;};
    void deleteMatch() { this->match_ = nullptr;};
    inline const vector<string> & getMatch() const { DARABONBA_PTR_GET_CONST(match_, vector<string>) };
    inline vector<string> getMatch() { DARABONBA_PTR_GET(match_, vector<string>) };
    inline Hook& setMatch(const vector<string> & match) { DARABONBA_PTR_SET_VALUE(match_, match) };
    inline Hook& setMatch(vector<string> && match) { DARABONBA_PTR_SET_RVALUE(match_, match) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline Hook& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // schemaVersion Field Functions 
    bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
    void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
    inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
    inline Hook& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
    inline Hook& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


  protected:
    shared_ptr<bool> debug_ {};
    shared_ptr<string> description_ {};
    // 仅为 true 时执行；未配置时不启用。
    shared_ptr<bool> enable_ {};
    // 每个 Hook 仅处理一个事件。
    shared_ptr<string> event_ {};
    // 配置该 Hook 的同步执行、总超时、重试次数和非法返回值处理策略。
    shared_ptr<Hook::Execution> execution_ {};
    // 为 true 时，Hook 调用事件不发送给前端，无论是否开启 debug。
    shared_ptr<bool> invisible_ {};
    // 仅 ToolStart、ToolEnd 按实际工具名称精确匹配，支持 Read、Write、Bash、Edit 等工具名称，不支持通配符；空数组不限制工具，其他事件忽略此字段。
    shared_ptr<vector<string>> match_ {};
    // 仅允许数字、英文字母、下划线和连字符，不能为空；同名 Hook 仍按列表顺序独立执行。
    shared_ptr<string> name_ {};
    shared_ptr<string> schemaVersion_ {};
    // all 表示 Chat 和 Mission；chat 或 mission 表示仅对应场景生效。
    shared_ptr<string> scope_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
