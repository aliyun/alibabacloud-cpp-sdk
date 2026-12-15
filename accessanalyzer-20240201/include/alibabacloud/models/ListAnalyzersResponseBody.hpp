// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTANALYZERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTANALYZERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class ListAnalyzersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAnalyzersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Analyzers, analyzers_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAnalyzersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Analyzers, analyzers_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAnalyzersResponseBody() = default ;
    ListAnalyzersResponseBody(const ListAnalyzersResponseBody &) = default ;
    ListAnalyzersResponseBody(ListAnalyzersResponseBody &&) = default ;
    ListAnalyzersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAnalyzersResponseBody() = default ;
    ListAnalyzersResponseBody& operator=(const ListAnalyzersResponseBody &) = default ;
    ListAnalyzersResponseBody& operator=(ListAnalyzersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Analyzers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Analyzers& obj) { 
        DARABONBA_PTR_TO_JSON(AnalyzerError, analyzerError_);
        DARABONBA_PTR_TO_JSON(Arn, arn_);
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(LastAnalyzedResource, lastAnalyzedResource_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Scope, scope_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Analyzers& obj) { 
        DARABONBA_PTR_FROM_JSON(AnalyzerError, analyzerError_);
        DARABONBA_PTR_FROM_JSON(Arn, arn_);
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(LastAnalyzedResource, lastAnalyzedResource_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Scope, scope_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Analyzers() = default ;
      Analyzers(const Analyzers &) = default ;
      Analyzers(Analyzers &&) = default ;
      Analyzers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Analyzers() = default ;
      Analyzers& operator=(const Analyzers &) = default ;
      Analyzers& operator=(Analyzers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class LastAnalyzedResource : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LastAnalyzedResource& obj) { 
          DARABONBA_PTR_TO_JSON(AnalyzedTime, analyzedTime_);
          DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
        };
        friend void from_json(const Darabonba::Json& j, LastAnalyzedResource& obj) { 
          DARABONBA_PTR_FROM_JSON(AnalyzedTime, analyzedTime_);
          DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
        };
        LastAnalyzedResource() = default ;
        LastAnalyzedResource(const LastAnalyzedResource &) = default ;
        LastAnalyzedResource(LastAnalyzedResource &&) = default ;
        LastAnalyzedResource(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LastAnalyzedResource() = default ;
        LastAnalyzedResource& operator=(const LastAnalyzedResource &) = default ;
        LastAnalyzedResource& operator=(LastAnalyzedResource &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->analyzedTime_ == nullptr
        && this->resourceArn_ == nullptr; };
        // analyzedTime Field Functions 
        bool hasAnalyzedTime() const { return this->analyzedTime_ != nullptr;};
        void deleteAnalyzedTime() { this->analyzedTime_ = nullptr;};
        inline string getAnalyzedTime() const { DARABONBA_PTR_GET_DEFAULT(analyzedTime_, "") };
        inline LastAnalyzedResource& setAnalyzedTime(string analyzedTime) { DARABONBA_PTR_SET_VALUE(analyzedTime_, analyzedTime) };


        // resourceArn Field Functions 
        bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
        void deleteResourceArn() { this->resourceArn_ = nullptr;};
        inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
        inline LastAnalyzedResource& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


      protected:
        // The time when the last analysis was run. The time format is ISO 8601, and the time zone is UTC.
        shared_ptr<string> analyzedTime_ {};
        // The ARN of the last resource analyzed by the analyzer.
        shared_ptr<string> resourceArn_ {};
      };

      class AnalyzerError : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AnalyzerError& obj) { 
          DARABONBA_PTR_TO_JSON(Code, code_);
          DARABONBA_PTR_TO_JSON(Message, message_);
        };
        friend void from_json(const Darabonba::Json& j, AnalyzerError& obj) { 
          DARABONBA_PTR_FROM_JSON(Code, code_);
          DARABONBA_PTR_FROM_JSON(Message, message_);
        };
        AnalyzerError() = default ;
        AnalyzerError(const AnalyzerError &) = default ;
        AnalyzerError(AnalyzerError &&) = default ;
        AnalyzerError(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AnalyzerError() = default ;
        AnalyzerError& operator=(const AnalyzerError &) = default ;
        AnalyzerError& operator=(AnalyzerError &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr; };
        // code Field Functions 
        bool hasCode() const { return this->code_ != nullptr;};
        void deleteCode() { this->code_ = nullptr;};
        inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
        inline AnalyzerError& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline AnalyzerError& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      protected:
        // The error code.
        shared_ptr<string> code_ {};
        // The error message.
        shared_ptr<string> message_ {};
      };

      virtual bool empty() const override { return this->analyzerError_ == nullptr
        && this->arn_ == nullptr && this->createdTime_ == nullptr && this->lastAnalyzedResource_ == nullptr && this->name_ == nullptr && this->scope_ == nullptr
        && this->status_ == nullptr && this->type_ == nullptr; };
      // analyzerError Field Functions 
      bool hasAnalyzerError() const { return this->analyzerError_ != nullptr;};
      void deleteAnalyzerError() { this->analyzerError_ = nullptr;};
      inline const Analyzers::AnalyzerError & getAnalyzerError() const { DARABONBA_PTR_GET_CONST(analyzerError_, Analyzers::AnalyzerError) };
      inline Analyzers::AnalyzerError getAnalyzerError() { DARABONBA_PTR_GET(analyzerError_, Analyzers::AnalyzerError) };
      inline Analyzers& setAnalyzerError(const Analyzers::AnalyzerError & analyzerError) { DARABONBA_PTR_SET_VALUE(analyzerError_, analyzerError) };
      inline Analyzers& setAnalyzerError(Analyzers::AnalyzerError && analyzerError) { DARABONBA_PTR_SET_RVALUE(analyzerError_, analyzerError) };


      // arn Field Functions 
      bool hasArn() const { return this->arn_ != nullptr;};
      void deleteArn() { this->arn_ = nullptr;};
      inline string getArn() const { DARABONBA_PTR_GET_DEFAULT(arn_, "") };
      inline Analyzers& setArn(string arn) { DARABONBA_PTR_SET_VALUE(arn_, arn) };


      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
      inline Analyzers& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // lastAnalyzedResource Field Functions 
      bool hasLastAnalyzedResource() const { return this->lastAnalyzedResource_ != nullptr;};
      void deleteLastAnalyzedResource() { this->lastAnalyzedResource_ = nullptr;};
      inline const Analyzers::LastAnalyzedResource & getLastAnalyzedResource() const { DARABONBA_PTR_GET_CONST(lastAnalyzedResource_, Analyzers::LastAnalyzedResource) };
      inline Analyzers::LastAnalyzedResource getLastAnalyzedResource() { DARABONBA_PTR_GET(lastAnalyzedResource_, Analyzers::LastAnalyzedResource) };
      inline Analyzers& setLastAnalyzedResource(const Analyzers::LastAnalyzedResource & lastAnalyzedResource) { DARABONBA_PTR_SET_VALUE(lastAnalyzedResource_, lastAnalyzedResource) };
      inline Analyzers& setLastAnalyzedResource(Analyzers::LastAnalyzedResource && lastAnalyzedResource) { DARABONBA_PTR_SET_RVALUE(lastAnalyzedResource_, lastAnalyzedResource) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Analyzers& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // scope Field Functions 
      bool hasScope() const { return this->scope_ != nullptr;};
      void deleteScope() { this->scope_ = nullptr;};
      inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
      inline Analyzers& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Analyzers& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Analyzers& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The analyzer fault message.
      shared_ptr<Analyzers::AnalyzerError> analyzerError_ {};
      // The ARN of the analyzer.
      shared_ptr<string> arn_ {};
      // The creation time. The time format is ISO 8601, and the time zone is UTC.
      shared_ptr<string> createdTime_ {};
      // The last resource analyzed by the analyzer.
      shared_ptr<Analyzers::LastAnalyzedResource> lastAnalyzedResource_ {};
      // The name of the analyzer.
      shared_ptr<string> name_ {};
      // The scan scope of the analyzer.
      shared_ptr<string> scope_ {};
      // The current status of the analyzer.
      shared_ptr<string> status_ {};
      // The type of the analyzer.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->analyzers_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // analyzers Field Functions 
    bool hasAnalyzers() const { return this->analyzers_ != nullptr;};
    void deleteAnalyzers() { this->analyzers_ = nullptr;};
    inline const vector<ListAnalyzersResponseBody::Analyzers> & getAnalyzers() const { DARABONBA_PTR_GET_CONST(analyzers_, vector<ListAnalyzersResponseBody::Analyzers>) };
    inline vector<ListAnalyzersResponseBody::Analyzers> getAnalyzers() { DARABONBA_PTR_GET(analyzers_, vector<ListAnalyzersResponseBody::Analyzers>) };
    inline ListAnalyzersResponseBody& setAnalyzers(const vector<ListAnalyzersResponseBody::Analyzers> & analyzers) { DARABONBA_PTR_SET_VALUE(analyzers_, analyzers) };
    inline ListAnalyzersResponseBody& setAnalyzers(vector<ListAnalyzersResponseBody::Analyzers> && analyzers) { DARABONBA_PTR_SET_RVALUE(analyzers_, analyzers) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAnalyzersResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAnalyzersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of analyzer summary information.
    shared_ptr<vector<ListAnalyzersResponseBody::Analyzers>> analyzers_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
