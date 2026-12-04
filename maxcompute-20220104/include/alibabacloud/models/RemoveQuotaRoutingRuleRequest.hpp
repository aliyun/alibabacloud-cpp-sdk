// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEQUOTAROUTINGRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEQUOTAROUTINGRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class RemoveQuotaRoutingRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveQuotaRoutingRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(pathType, pathType_);
      DARABONBA_PTR_TO_JSON(quotaPath, quotaPath_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveQuotaRoutingRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(pathType, pathType_);
      DARABONBA_PTR_FROM_JSON(quotaPath, quotaPath_);
    };
    RemoveQuotaRoutingRuleRequest() = default ;
    RemoveQuotaRoutingRuleRequest(const RemoveQuotaRoutingRuleRequest &) = default ;
    RemoveQuotaRoutingRuleRequest(RemoveQuotaRoutingRuleRequest &&) = default ;
    RemoveQuotaRoutingRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveQuotaRoutingRuleRequest() = default ;
    RemoveQuotaRoutingRuleRequest& operator=(const RemoveQuotaRoutingRuleRequest &) = default ;
    RemoveQuotaRoutingRuleRequest& operator=(RemoveQuotaRoutingRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pathType_ == nullptr
        && this->quotaPath_ == nullptr; };
    // pathType Field Functions 
    bool hasPathType() const { return this->pathType_ != nullptr;};
    void deletePathType() { this->pathType_ = nullptr;};
    inline string getPathType() const { DARABONBA_PTR_GET_DEFAULT(pathType_, "") };
    inline RemoveQuotaRoutingRuleRequest& setPathType(string pathType) { DARABONBA_PTR_SET_VALUE(pathType_, pathType) };


    // quotaPath Field Functions 
    bool hasQuotaPath() const { return this->quotaPath_ != nullptr;};
    void deleteQuotaPath() { this->quotaPath_ = nullptr;};
    inline string getQuotaPath() const { DARABONBA_PTR_GET_DEFAULT(quotaPath_, "") };
    inline RemoveQuotaRoutingRuleRequest& setQuotaPath(string quotaPath) { DARABONBA_PTR_SET_VALUE(quotaPath_, quotaPath) };


  protected:
    // The quota path type. Only nickname is supported. If omitted, the default value is nickname.
    shared_ptr<string> pathType_ {};
    // The name path of the sub-quota, which consists of the parent quota name and the sub-quota name connected by a number sign.
    // 
    // This parameter is required.
    shared_ptr<string> quotaPath_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
