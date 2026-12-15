// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETANALYZERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETANALYZERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GetAnalyzerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAnalyzerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Analyzer, analyzer_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAnalyzerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Analyzer, analyzer_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAnalyzerResponseBody() = default ;
    GetAnalyzerResponseBody(const GetAnalyzerResponseBody &) = default ;
    GetAnalyzerResponseBody(GetAnalyzerResponseBody &&) = default ;
    GetAnalyzerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAnalyzerResponseBody() = default ;
    GetAnalyzerResponseBody& operator=(const GetAnalyzerResponseBody &) = default ;
    GetAnalyzerResponseBody& operator=(GetAnalyzerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Analyzer : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Analyzer& obj) { 
        DARABONBA_PTR_TO_JSON(AnalyzerError, analyzerError_);
        DARABONBA_PTR_TO_JSON(Arn, arn_);
        DARABONBA_PTR_TO_JSON(Configuration, configuration_);
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(LastAnalyzedResource, lastAnalyzedResource_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Scope, scope_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Analyzer& obj) { 
        DARABONBA_PTR_FROM_JSON(AnalyzerError, analyzerError_);
        DARABONBA_PTR_FROM_JSON(Arn, arn_);
        DARABONBA_PTR_FROM_JSON(Configuration, configuration_);
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(LastAnalyzedResource, lastAnalyzedResource_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Scope, scope_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Analyzer() = default ;
      Analyzer(const Analyzer &) = default ;
      Analyzer(Analyzer &&) = default ;
      Analyzer(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Analyzer() = default ;
      Analyzer& operator=(const Analyzer &) = default ;
      Analyzer& operator=(Analyzer &&) = default ;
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
        // The time when the analysis was last run. The time is in ISO 8601 format in UTC.
        shared_ptr<string> analyzedTime_ {};
        // The ARN of the most recent resource analyzed by the Analyzer.
        shared_ptr<string> resourceArn_ {};
      };

      class Configuration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Configuration& obj) { 
          DARABONBA_PTR_TO_JSON(OverPrivilegedConfiguration, overPrivilegedConfiguration_);
        };
        friend void from_json(const Darabonba::Json& j, Configuration& obj) { 
          DARABONBA_PTR_FROM_JSON(OverPrivilegedConfiguration, overPrivilegedConfiguration_);
        };
        Configuration() = default ;
        Configuration(const Configuration &) = default ;
        Configuration(Configuration &&) = default ;
        Configuration(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Configuration() = default ;
        Configuration& operator=(const Configuration &) = default ;
        Configuration& operator=(Configuration &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class OverPrivilegedConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const OverPrivilegedConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(UnusedAccessAge, unusedAccessAge_);
          };
          friend void from_json(const Darabonba::Json& j, OverPrivilegedConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(UnusedAccessAge, unusedAccessAge_);
          };
          OverPrivilegedConfiguration() = default ;
          OverPrivilegedConfiguration(const OverPrivilegedConfiguration &) = default ;
          OverPrivilegedConfiguration(OverPrivilegedConfiguration &&) = default ;
          OverPrivilegedConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~OverPrivilegedConfiguration() = default ;
          OverPrivilegedConfiguration& operator=(const OverPrivilegedConfiguration &) = default ;
          OverPrivilegedConfiguration& operator=(OverPrivilegedConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->unusedAccessAge_ == nullptr; };
          // unusedAccessAge Field Functions 
          bool hasUnusedAccessAge() const { return this->unusedAccessAge_ != nullptr;};
          void deleteUnusedAccessAge() { this->unusedAccessAge_ = nullptr;};
          inline int32_t getUnusedAccessAge() const { DARABONBA_PTR_GET_DEFAULT(unusedAccessAge_, 0) };
          inline OverPrivilegedConfiguration& setUnusedAccessAge(int32_t unusedAccessAge) { DARABONBA_PTR_SET_VALUE(unusedAccessAge_, unusedAccessAge) };


        protected:
          // The time period used to calculate unused access.
          shared_ptr<int32_t> unusedAccessAge_ {};
        };

        virtual bool empty() const override { return this->overPrivilegedConfiguration_ == nullptr; };
        // overPrivilegedConfiguration Field Functions 
        bool hasOverPrivilegedConfiguration() const { return this->overPrivilegedConfiguration_ != nullptr;};
        void deleteOverPrivilegedConfiguration() { this->overPrivilegedConfiguration_ = nullptr;};
        inline const Configuration::OverPrivilegedConfiguration & getOverPrivilegedConfiguration() const { DARABONBA_PTR_GET_CONST(overPrivilegedConfiguration_, Configuration::OverPrivilegedConfiguration) };
        inline Configuration::OverPrivilegedConfiguration getOverPrivilegedConfiguration() { DARABONBA_PTR_GET(overPrivilegedConfiguration_, Configuration::OverPrivilegedConfiguration) };
        inline Configuration& setOverPrivilegedConfiguration(const Configuration::OverPrivilegedConfiguration & overPrivilegedConfiguration) { DARABONBA_PTR_SET_VALUE(overPrivilegedConfiguration_, overPrivilegedConfiguration) };
        inline Configuration& setOverPrivilegedConfiguration(Configuration::OverPrivilegedConfiguration && overPrivilegedConfiguration) { DARABONBA_PTR_SET_RVALUE(overPrivilegedConfiguration_, overPrivilegedConfiguration) };


      protected:
        // The configuration for the OverPrivileged type.
        shared_ptr<Configuration::OverPrivilegedConfiguration> overPrivilegedConfiguration_ {};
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
        && this->arn_ == nullptr && this->configuration_ == nullptr && this->createdTime_ == nullptr && this->lastAnalyzedResource_ == nullptr && this->name_ == nullptr
        && this->scope_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
      // analyzerError Field Functions 
      bool hasAnalyzerError() const { return this->analyzerError_ != nullptr;};
      void deleteAnalyzerError() { this->analyzerError_ = nullptr;};
      inline const Analyzer::AnalyzerError & getAnalyzerError() const { DARABONBA_PTR_GET_CONST(analyzerError_, Analyzer::AnalyzerError) };
      inline Analyzer::AnalyzerError getAnalyzerError() { DARABONBA_PTR_GET(analyzerError_, Analyzer::AnalyzerError) };
      inline Analyzer& setAnalyzerError(const Analyzer::AnalyzerError & analyzerError) { DARABONBA_PTR_SET_VALUE(analyzerError_, analyzerError) };
      inline Analyzer& setAnalyzerError(Analyzer::AnalyzerError && analyzerError) { DARABONBA_PTR_SET_RVALUE(analyzerError_, analyzerError) };


      // arn Field Functions 
      bool hasArn() const { return this->arn_ != nullptr;};
      void deleteArn() { this->arn_ = nullptr;};
      inline string getArn() const { DARABONBA_PTR_GET_DEFAULT(arn_, "") };
      inline Analyzer& setArn(string arn) { DARABONBA_PTR_SET_VALUE(arn_, arn) };


      // configuration Field Functions 
      bool hasConfiguration() const { return this->configuration_ != nullptr;};
      void deleteConfiguration() { this->configuration_ = nullptr;};
      inline const Analyzer::Configuration & getConfiguration() const { DARABONBA_PTR_GET_CONST(configuration_, Analyzer::Configuration) };
      inline Analyzer::Configuration getConfiguration() { DARABONBA_PTR_GET(configuration_, Analyzer::Configuration) };
      inline Analyzer& setConfiguration(const Analyzer::Configuration & configuration) { DARABONBA_PTR_SET_VALUE(configuration_, configuration) };
      inline Analyzer& setConfiguration(Analyzer::Configuration && configuration) { DARABONBA_PTR_SET_RVALUE(configuration_, configuration) };


      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
      inline Analyzer& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // lastAnalyzedResource Field Functions 
      bool hasLastAnalyzedResource() const { return this->lastAnalyzedResource_ != nullptr;};
      void deleteLastAnalyzedResource() { this->lastAnalyzedResource_ = nullptr;};
      inline const Analyzer::LastAnalyzedResource & getLastAnalyzedResource() const { DARABONBA_PTR_GET_CONST(lastAnalyzedResource_, Analyzer::LastAnalyzedResource) };
      inline Analyzer::LastAnalyzedResource getLastAnalyzedResource() { DARABONBA_PTR_GET(lastAnalyzedResource_, Analyzer::LastAnalyzedResource) };
      inline Analyzer& setLastAnalyzedResource(const Analyzer::LastAnalyzedResource & lastAnalyzedResource) { DARABONBA_PTR_SET_VALUE(lastAnalyzedResource_, lastAnalyzedResource) };
      inline Analyzer& setLastAnalyzedResource(Analyzer::LastAnalyzedResource && lastAnalyzedResource) { DARABONBA_PTR_SET_RVALUE(lastAnalyzedResource_, lastAnalyzedResource) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Analyzer& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // scope Field Functions 
      bool hasScope() const { return this->scope_ != nullptr;};
      void deleteScope() { this->scope_ = nullptr;};
      inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
      inline Analyzer& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Analyzer& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Analyzer& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The fault error message of the Analyzer.
      shared_ptr<Analyzer::AnalyzerError> analyzerError_ {};
      // The ARN of the Analyzer.
      shared_ptr<string> arn_ {};
      // The configuration of the Analyzer instance.
      shared_ptr<Analyzer::Configuration> configuration_ {};
      // The creation time. The time is in ISO 8601 format in UTC.
      shared_ptr<string> createdTime_ {};
      // The most recent resource analyzed by the Analyzer.
      shared_ptr<Analyzer::LastAnalyzedResource> lastAnalyzedResource_ {};
      // The Analyzer name.
      shared_ptr<string> name_ {};
      // The scan scope of the Analyzer. Valid values:
      // - Account: account.
      // - ResourceDirectory: resource directory.
      shared_ptr<string> scope_ {};
      // The status of the Analyzer. Valid values:
      // - Active: Running.
      // - Creating: Being created.
      // - Failed: Failed.
      // - Disabled: Disabled.
      shared_ptr<string> status_ {};
      // The type of the Analyzer. Valid values:
      // - ExternalAccess: external access.
      // - OverPrivileged: over-privileged.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->analyzer_ == nullptr
        && this->requestId_ == nullptr; };
    // analyzer Field Functions 
    bool hasAnalyzer() const { return this->analyzer_ != nullptr;};
    void deleteAnalyzer() { this->analyzer_ = nullptr;};
    inline const GetAnalyzerResponseBody::Analyzer & getAnalyzer() const { DARABONBA_PTR_GET_CONST(analyzer_, GetAnalyzerResponseBody::Analyzer) };
    inline GetAnalyzerResponseBody::Analyzer getAnalyzer() { DARABONBA_PTR_GET(analyzer_, GetAnalyzerResponseBody::Analyzer) };
    inline GetAnalyzerResponseBody& setAnalyzer(const GetAnalyzerResponseBody::Analyzer & analyzer) { DARABONBA_PTR_SET_VALUE(analyzer_, analyzer) };
    inline GetAnalyzerResponseBody& setAnalyzer(GetAnalyzerResponseBody::Analyzer && analyzer) { DARABONBA_PTR_SET_RVALUE(analyzer_, analyzer) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAnalyzerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The Analyzer information.
    shared_ptr<GetAnalyzerResponseBody::Analyzer> analyzer_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
