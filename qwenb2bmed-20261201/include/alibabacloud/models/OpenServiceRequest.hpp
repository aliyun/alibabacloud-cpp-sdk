// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPENSERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPENSERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BMed20261201
{
namespace Models
{
  class OpenServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OpenServiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(openBenefits, openBenefits_);
      DARABONBA_PTR_TO_JSON(tenantName, tenantName_);
    };
    friend void from_json(const Darabonba::Json& j, OpenServiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(openBenefits, openBenefits_);
      DARABONBA_PTR_FROM_JSON(tenantName, tenantName_);
    };
    OpenServiceRequest() = default ;
    OpenServiceRequest(const OpenServiceRequest &) = default ;
    OpenServiceRequest(OpenServiceRequest &&) = default ;
    OpenServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OpenServiceRequest() = default ;
    OpenServiceRequest& operator=(const OpenServiceRequest &) = default ;
    OpenServiceRequest& operator=(OpenServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->openBenefits_ == nullptr
        && this->tenantName_ == nullptr; };
    // openBenefits Field Functions 
    bool hasOpenBenefits() const { return this->openBenefits_ != nullptr;};
    void deleteOpenBenefits() { this->openBenefits_ = nullptr;};
    inline bool getOpenBenefits() const { DARABONBA_PTR_GET_DEFAULT(openBenefits_, false) };
    inline OpenServiceRequest& setOpenBenefits(bool openBenefits) { DARABONBA_PTR_SET_VALUE(openBenefits_, openBenefits) };


    // tenantName Field Functions 
    bool hasTenantName() const { return this->tenantName_ != nullptr;};
    void deleteTenantName() { this->tenantName_ = nullptr;};
    inline string getTenantName() const { DARABONBA_PTR_GET_DEFAULT(tenantName_, "") };
    inline OpenServiceRequest& setTenantName(string tenantName) { DARABONBA_PTR_SET_VALUE(tenantName_, tenantName) };


  protected:
    // 必填 JSON 布尔值。false 只验证本次调用，成功返回 TEST_OK；true 提交服务开通申请。
    // 
    // This parameter is required.
    shared_ptr<bool> openBenefits_ {};
    // 仅无 X-GW 请求头的阿里云主账号自助开通和探测可传。须为非空白字符串，原始长度最多 128 个 UTF-16 代码单元，不能包含控制字符；保存时去除首尾普通空格。医疗首次建户省略时使用“医疗 Agent ”加主账号 UID。已有自助租户或重复开通沿用已有名称；探测仅校验。携带 X-GW 签名的旧版请求传此字段会返回 HTTP 400。
    shared_ptr<string> tenantName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BMed20261201
#endif
