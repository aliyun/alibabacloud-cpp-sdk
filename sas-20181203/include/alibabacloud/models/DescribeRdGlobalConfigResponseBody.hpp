// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERDGLOBALCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERDGLOBALCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeRdGlobalConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRdGlobalConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRdGlobalConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeRdGlobalConfigResponseBody() = default ;
    DescribeRdGlobalConfigResponseBody(const DescribeRdGlobalConfigResponseBody &) = default ;
    DescribeRdGlobalConfigResponseBody(DescribeRdGlobalConfigResponseBody &&) = default ;
    DescribeRdGlobalConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRdGlobalConfigResponseBody() = default ;
    DescribeRdGlobalConfigResponseBody& operator=(const DescribeRdGlobalConfigResponseBody &) = default ;
    DescribeRdGlobalConfigResponseBody& operator=(DescribeRdGlobalConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Config : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Config& obj) { 
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(Config, config_);
      };
      friend void from_json(const Darabonba::Json& j, Config& obj) { 
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(Config, config_);
      };
      Config() = default ;
      Config(const Config &) = default ;
      Config(Config &&) = default ;
      Config(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Config() = default ;
      Config& operator=(const Config &) = default ;
      Config& operator=(Config &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->code_ == nullptr
        && this->config_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Config& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
      inline Config& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    protected:
      // The code of the configuration item. This value echoes the configuration item stored in the record and is the same as the Code request parameter.
      shared_ptr<string> code_ {};
      // The value of the configuration item. The format varies based on the Code value:
      // - **PropertyScheduleConfig** and **AssetRefreshConfig**: a JSON array string.
      // - **SuspiciousOverallConfig** and **CommonOverallConfig**: a JSON object string, which contains Type, Config, and NoTargetAsOn.
      // - **ClientConfSetup**: a JSON object string, which contains StrategyTag, StrategyConfig, and StrategyTagValue.
      // - **ServiceTrailStatus**: a JSON object string, which contains Config. Valid values: on and off.
      // - **PostPaidAutoBindConfig**: an integer string.
      shared_ptr<string> config_ {};
    };

    virtual bool empty() const override { return this->config_ == nullptr
        && this->requestId_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const DescribeRdGlobalConfigResponseBody::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, DescribeRdGlobalConfigResponseBody::Config) };
    inline DescribeRdGlobalConfigResponseBody::Config getConfig() { DARABONBA_PTR_GET(config_, DescribeRdGlobalConfigResponseBody::Config) };
    inline DescribeRdGlobalConfigResponseBody& setConfig(const DescribeRdGlobalConfigResponseBody::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline DescribeRdGlobalConfigResponseBody& setConfig(DescribeRdGlobalConfigResponseBody::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeRdGlobalConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The global configuration object. If the configuration item has not been set, an empty object is returned.
    shared_ptr<DescribeRdGlobalConfigResponseBody::Config> config_ {};
    // The request ID. The ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
