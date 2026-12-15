// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEANALYZERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEANALYZERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class CreateAnalyzerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAnalyzerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_TO_JSON(Configuration, configuration_);
      DARABONBA_PTR_TO_JSON(Scope, scope_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAnalyzerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_FROM_JSON(Configuration, configuration_);
      DARABONBA_PTR_FROM_JSON(Scope, scope_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    CreateAnalyzerRequest() = default ;
    CreateAnalyzerRequest(const CreateAnalyzerRequest &) = default ;
    CreateAnalyzerRequest(CreateAnalyzerRequest &&) = default ;
    CreateAnalyzerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAnalyzerRequest() = default ;
    CreateAnalyzerRequest& operator=(const CreateAnalyzerRequest &) = default ;
    CreateAnalyzerRequest& operator=(CreateAnalyzerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
        // The dormant storage period. Default value: 90 days. Valid values: 1 to 365 days.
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
      // The configuration information for the OverPrivileged type.
      shared_ptr<Configuration::OverPrivilegedConfiguration> overPrivilegedConfiguration_ {};
    };

    virtual bool empty() const override { return this->analyzerName_ == nullptr
        && this->configuration_ == nullptr && this->scope_ == nullptr && this->type_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline CreateAnalyzerRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


    // configuration Field Functions 
    bool hasConfiguration() const { return this->configuration_ != nullptr;};
    void deleteConfiguration() { this->configuration_ = nullptr;};
    inline const CreateAnalyzerRequest::Configuration & getConfiguration() const { DARABONBA_PTR_GET_CONST(configuration_, CreateAnalyzerRequest::Configuration) };
    inline CreateAnalyzerRequest::Configuration getConfiguration() { DARABONBA_PTR_GET(configuration_, CreateAnalyzerRequest::Configuration) };
    inline CreateAnalyzerRequest& setConfiguration(const CreateAnalyzerRequest::Configuration & configuration) { DARABONBA_PTR_SET_VALUE(configuration_, configuration) };
    inline CreateAnalyzerRequest& setConfiguration(CreateAnalyzerRequest::Configuration && configuration) { DARABONBA_PTR_SET_RVALUE(configuration_, configuration) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
    inline CreateAnalyzerRequest& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CreateAnalyzerRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The name of the Analyzer.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
    // The configuration information of the Analyzer instance.
    shared_ptr<CreateAnalyzerRequest::Configuration> configuration_ {};
    // The scan scope of the Analyzer. Valid values:
    // - Account: account
    // - ResourceDirectory: resource directory
    shared_ptr<string> scope_ {};
    // The type of the Analyzer. Valid values:
    // - ExternalAccess: external access
    // - OverPrivileged: over-privileged access
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
