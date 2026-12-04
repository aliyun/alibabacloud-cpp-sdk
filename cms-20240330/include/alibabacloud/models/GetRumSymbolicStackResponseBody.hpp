// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRUMSYMBOLICSTACKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRUMSYMBOLICSTACKRESPONSEBODY_HPP_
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
  class GetRumSymbolicStackResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRumSymbolicStackResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(column, column_);
      DARABONBA_PTR_TO_JSON(line, line_);
      DARABONBA_PTR_TO_JSON(lines, lines_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(source, source_);
      DARABONBA_PTR_TO_JSON(threadId, threadId_);
      DARABONBA_PTR_TO_JSON(traceInfo, traceInfo_);
      DARABONBA_PTR_TO_JSON(traceMarkLine, traceMarkLine_);
    };
    friend void from_json(const Darabonba::Json& j, GetRumSymbolicStackResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(column, column_);
      DARABONBA_PTR_FROM_JSON(line, line_);
      DARABONBA_PTR_FROM_JSON(lines, lines_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(source, source_);
      DARABONBA_PTR_FROM_JSON(threadId, threadId_);
      DARABONBA_PTR_FROM_JSON(traceInfo, traceInfo_);
      DARABONBA_PTR_FROM_JSON(traceMarkLine, traceMarkLine_);
    };
    GetRumSymbolicStackResponseBody() = default ;
    GetRumSymbolicStackResponseBody(const GetRumSymbolicStackResponseBody &) = default ;
    GetRumSymbolicStackResponseBody(GetRumSymbolicStackResponseBody &&) = default ;
    GetRumSymbolicStackResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRumSymbolicStackResponseBody() = default ;
    GetRumSymbolicStackResponseBody& operator=(const GetRumSymbolicStackResponseBody &) = default ;
    GetRumSymbolicStackResponseBody& operator=(GetRumSymbolicStackResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->column_ == nullptr
        && this->line_ == nullptr && this->lines_ == nullptr && this->name_ == nullptr && this->requestId_ == nullptr && this->source_ == nullptr
        && this->threadId_ == nullptr && this->traceInfo_ == nullptr && this->traceMarkLine_ == nullptr; };
    // column Field Functions 
    bool hasColumn() const { return this->column_ != nullptr;};
    void deleteColumn() { this->column_ = nullptr;};
    inline int64_t getColumn() const { DARABONBA_PTR_GET_DEFAULT(column_, 0L) };
    inline GetRumSymbolicStackResponseBody& setColumn(int64_t column) { DARABONBA_PTR_SET_VALUE(column_, column) };


    // line Field Functions 
    bool hasLine() const { return this->line_ != nullptr;};
    void deleteLine() { this->line_ = nullptr;};
    inline int64_t getLine() const { DARABONBA_PTR_GET_DEFAULT(line_, 0L) };
    inline GetRumSymbolicStackResponseBody& setLine(int64_t line) { DARABONBA_PTR_SET_VALUE(line_, line) };


    // lines Field Functions 
    bool hasLines() const { return this->lines_ != nullptr;};
    void deleteLines() { this->lines_ = nullptr;};
    inline const vector<string> & getLines() const { DARABONBA_PTR_GET_CONST(lines_, vector<string>) };
    inline vector<string> getLines() { DARABONBA_PTR_GET(lines_, vector<string>) };
    inline GetRumSymbolicStackResponseBody& setLines(const vector<string> & lines) { DARABONBA_PTR_SET_VALUE(lines_, lines) };
    inline GetRumSymbolicStackResponseBody& setLines(vector<string> && lines) { DARABONBA_PTR_SET_RVALUE(lines_, lines) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetRumSymbolicStackResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRumSymbolicStackResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline GetRumSymbolicStackResponseBody& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // threadId Field Functions 
    bool hasThreadId() const { return this->threadId_ != nullptr;};
    void deleteThreadId() { this->threadId_ = nullptr;};
    inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
    inline GetRumSymbolicStackResponseBody& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


    // traceInfo Field Functions 
    bool hasTraceInfo() const { return this->traceInfo_ != nullptr;};
    void deleteTraceInfo() { this->traceInfo_ = nullptr;};
    inline const vector<string> & getTraceInfo() const { DARABONBA_PTR_GET_CONST(traceInfo_, vector<string>) };
    inline vector<string> getTraceInfo() { DARABONBA_PTR_GET(traceInfo_, vector<string>) };
    inline GetRumSymbolicStackResponseBody& setTraceInfo(const vector<string> & traceInfo) { DARABONBA_PTR_SET_VALUE(traceInfo_, traceInfo) };
    inline GetRumSymbolicStackResponseBody& setTraceInfo(vector<string> && traceInfo) { DARABONBA_PTR_SET_RVALUE(traceInfo_, traceInfo) };


    // traceMarkLine Field Functions 
    bool hasTraceMarkLine() const { return this->traceMarkLine_ != nullptr;};
    void deleteTraceMarkLine() { this->traceMarkLine_ = nullptr;};
    inline int64_t getTraceMarkLine() const { DARABONBA_PTR_GET_DEFAULT(traceMarkLine_, 0L) };
    inline GetRumSymbolicStackResponseBody& setTraceMarkLine(int64_t traceMarkLine) { DARABONBA_PTR_SET_VALUE(traceMarkLine_, traceMarkLine) };


  protected:
    // The column number restored by the JavaScript SourceMap.
    shared_ptr<int64_t> column_ {};
    // The line number restored by the JavaScript SourceMap.
    shared_ptr<int64_t> line_ {};
    // The list of stack trace lines after symbolication.
    shared_ptr<vector<string>> lines_ {};
    // The symbol name restored by the JavaScript SourceMap.
    shared_ptr<string> name_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The source file path restored by the JavaScript SourceMap.
    shared_ptr<string> source_ {};
    // The ID of the exception thread.
    shared_ptr<string> threadId_ {};
    // The list of source code context lines.
    shared_ptr<vector<string>> traceInfo_ {};
    // The highlighted line number of the error line in traceInfo.
    shared_ptr<int64_t> traceMarkLine_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
