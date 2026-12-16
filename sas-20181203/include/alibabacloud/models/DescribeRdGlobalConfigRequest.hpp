// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERDGLOBALCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERDGLOBALCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeRdGlobalConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRdGlobalConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(SubCode, subCode_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRdGlobalConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(SubCode, subCode_);
    };
    DescribeRdGlobalConfigRequest() = default ;
    DescribeRdGlobalConfigRequest(const DescribeRdGlobalConfigRequest &) = default ;
    DescribeRdGlobalConfigRequest(DescribeRdGlobalConfigRequest &&) = default ;
    DescribeRdGlobalConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRdGlobalConfigRequest() = default ;
    DescribeRdGlobalConfigRequest& operator=(const DescribeRdGlobalConfigRequest &) = default ;
    DescribeRdGlobalConfigRequest& operator=(DescribeRdGlobalConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->sourceIp_ == nullptr && this->subCode_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeRdGlobalConfigRequest& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline DescribeRdGlobalConfigRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // subCode Field Functions 
    bool hasSubCode() const { return this->subCode_ != nullptr;};
    void deleteSubCode() { this->subCode_ = nullptr;};
    inline string getSubCode() const { DARABONBA_PTR_GET_DEFAULT(subCode_, "") };
    inline DescribeRdGlobalConfigRequest& setSubCode(string subCode) { DARABONBA_PTR_SET_VALUE(subCode_, subCode) };


  protected:
    // The code of the global configuration item. Valid values:
    // - **PropertyScheduleConfig**: the scheduled collection configuration for Asset Fingerprints.
    // - **AssetRefreshConfig**: the custom cycle configuration for asset refresh.
    // - **SuspiciousOverallConfig**: the proactive defense switch configuration.
    // - **CommonOverallConfig**: the general global switch configuration.
    // - **ClientConfSetup**: the client resource configuration.
    // - **ServiceTrailStatus**: the ActionTrail data delivery (service trail) switch.
    // - **PostPaidAutoBindConfig**: the automatic edition binding configuration for pay-as-you-go servers.
    // This parameter is required. If this parameter is left empty, an invalid parameter error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> code_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // The code of the child configuration item. This parameter is optional and is used together with Code to locate a global configuration record. The valid values are determined by the convention when you invoke the API.
    shared_ptr<string> subCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
