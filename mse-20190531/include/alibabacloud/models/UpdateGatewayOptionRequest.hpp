// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEGATEWAYOPTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEGATEWAYOPTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/GatewayOption.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class UpdateGatewayOptionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateGatewayOptionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(GatewayOption, gatewayOption_);
      DARABONBA_PTR_TO_JSON(GatewayUniqueId, gatewayUniqueId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateGatewayOptionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(GatewayOption, gatewayOption_);
      DARABONBA_PTR_FROM_JSON(GatewayUniqueId, gatewayUniqueId_);
    };
    UpdateGatewayOptionRequest() = default ;
    UpdateGatewayOptionRequest(const UpdateGatewayOptionRequest &) = default ;
    UpdateGatewayOptionRequest(UpdateGatewayOptionRequest &&) = default ;
    UpdateGatewayOptionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateGatewayOptionRequest() = default ;
    UpdateGatewayOptionRequest& operator=(const UpdateGatewayOptionRequest &) = default ;
    UpdateGatewayOptionRequest& operator=(UpdateGatewayOptionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->gatewayId_ == nullptr && this->gatewayOption_ == nullptr && this->gatewayUniqueId_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline UpdateGatewayOptionRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline int64_t getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, 0L) };
    inline UpdateGatewayOptionRequest& setGatewayId(int64_t gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gatewayOption Field Functions 
    bool hasGatewayOption() const { return this->gatewayOption_ != nullptr;};
    void deleteGatewayOption() { this->gatewayOption_ = nullptr;};
    inline const GatewayOption & getGatewayOption() const { DARABONBA_PTR_GET_CONST(gatewayOption_, GatewayOption) };
    inline GatewayOption getGatewayOption() { DARABONBA_PTR_GET(gatewayOption_, GatewayOption) };
    inline UpdateGatewayOptionRequest& setGatewayOption(const GatewayOption & gatewayOption) { DARABONBA_PTR_SET_VALUE(gatewayOption_, gatewayOption) };
    inline UpdateGatewayOptionRequest& setGatewayOption(GatewayOption && gatewayOption) { DARABONBA_PTR_SET_RVALUE(gatewayOption_, gatewayOption) };


    // gatewayUniqueId Field Functions 
    bool hasGatewayUniqueId() const { return this->gatewayUniqueId_ != nullptr;};
    void deleteGatewayUniqueId() { this->gatewayUniqueId_ = nullptr;};
    inline string getGatewayUniqueId() const { DARABONBA_PTR_GET_DEFAULT(gatewayUniqueId_, "") };
    inline UpdateGatewayOptionRequest& setGatewayUniqueId(string gatewayUniqueId) { DARABONBA_PTR_SET_VALUE(gatewayUniqueId_, gatewayUniqueId) };


  protected:
    // The language of the response. Valid values:
    // 
    // - zh: Chinese.
    // 
    // - en: English.
    shared_ptr<string> acceptLanguage_ {};
    // The gateway ID.
    shared_ptr<int64_t> gatewayId_ {};
    // The details of the gateway options.
    // 
    // - **TraceDetails**: the XTrace sampling description. Content: TraceEnabled specifies whether XTrace is enabled, and Sample specifies the sampling rate of XTrace.
    // 
    // - **LogConfigDetails**: the log delivery service description. Content: LogEnabled specifies whether log delivery to Simple Log Service (SLS) is enabled, ProjectName specifies the destination project for log delivery, and LogStoreName specifies the name of the Logstore.
    // 
    // - **EnableHardwareAcceleration**: specifies whether to enable hardware acceleration.
    // 
    // - **DisableHttp2Alpn**: specifies whether to disable the HTTP/2 protocol.
    // 
    // - **EnableWaf**: specifies whether to enable Web Application Firewall (WAF).
    // 
    // Note: When this parameter is provided, it must include both the TraceDetails and LogConfigDetails sub-objects. Sub-fields such as TraceDetails.TraceEnable are required. If they are missing, InvalidParameter is returned.
    shared_ptr<GatewayOption> gatewayOption_ {};
    // The unique ID of the gateway.
    shared_ptr<string> gatewayUniqueId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif
