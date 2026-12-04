// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEQUOTAROUTINGRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEQUOTAROUTINGRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateQuotaRoutingRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateQuotaRoutingRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(pathType, pathType_);
      DARABONBA_PTR_TO_JSON(quotaPath, quotaPath_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateQuotaRoutingRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(pathType, pathType_);
      DARABONBA_PTR_FROM_JSON(quotaPath, quotaPath_);
    };
    UpdateQuotaRoutingRuleRequest() = default ;
    UpdateQuotaRoutingRuleRequest(const UpdateQuotaRoutingRuleRequest &) = default ;
    UpdateQuotaRoutingRuleRequest(UpdateQuotaRoutingRuleRequest &&) = default ;
    UpdateQuotaRoutingRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateQuotaRoutingRuleRequest() = default ;
    UpdateQuotaRoutingRuleRequest& operator=(const UpdateQuotaRoutingRuleRequest &) = default ;
    UpdateQuotaRoutingRuleRequest& operator=(UpdateQuotaRoutingRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->pathType_ == nullptr && this->quotaPath_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline UpdateQuotaRoutingRuleRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // pathType Field Functions 
    bool hasPathType() const { return this->pathType_ != nullptr;};
    void deletePathType() { this->pathType_ = nullptr;};
    inline string getPathType() const { DARABONBA_PTR_GET_DEFAULT(pathType_, "") };
    inline UpdateQuotaRoutingRuleRequest& setPathType(string pathType) { DARABONBA_PTR_SET_VALUE(pathType_, pathType) };


    // quotaPath Field Functions 
    bool hasQuotaPath() const { return this->quotaPath_ != nullptr;};
    void deleteQuotaPath() { this->quotaPath_ = nullptr;};
    inline string getQuotaPath() const { DARABONBA_PTR_GET_DEFAULT(quotaPath_, "") };
    inline UpdateQuotaRoutingRuleRequest& setQuotaPath(string quotaPath) { DARABONBA_PTR_SET_VALUE(quotaPath_, quotaPath) };


  protected:
    // The updated JSON configuration for the routing rule. You can specify a new rule name, routing mode, and matching conditions.
    shared_ptr<string> body_ {};
    // The quota path type. Only nickname is supported. If this parameter is omitted, nickname is used by default.
    shared_ptr<string> pathType_ {};
    // The name path of the sub-quota, which consists of the parent quota name and the sub-quota name separated by a number sign.
    // 
    // This parameter is required.
    shared_ptr<string> quotaPath_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
