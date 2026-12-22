// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULEMODERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULEMODERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeProtectionModuleModeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionModuleModeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionModuleModeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeProtectionModuleModeResponseBody() = default ;
    DescribeProtectionModuleModeResponseBody(const DescribeProtectionModuleModeResponseBody &) = default ;
    DescribeProtectionModuleModeResponseBody(DescribeProtectionModuleModeResponseBody &&) = default ;
    DescribeProtectionModuleModeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionModuleModeResponseBody() = default ;
    DescribeProtectionModuleModeResponseBody& operator=(const DescribeProtectionModuleModeResponseBody &) = default ;
    DescribeProtectionModuleModeResponseBody& operator=(DescribeProtectionModuleModeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mode_ == nullptr
        && this->requestId_ == nullptr; };
    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline int32_t getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, 0) };
    inline DescribeProtectionModuleModeResponseBody& setMode(int32_t mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeProtectionModuleModeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The current protection pattern used by the protection module. The valid values and meanings of this parameter vary based on the **DefenseType** request parameter.
    // 
    // - If **DefenseType** is set to **waf** (the rule protection engine), valid values of **Mode**:
    // 
    //     - **0**: Block Mode.
    //     - **1**: alert mode.
    // 
    // - If **DefenseType** is set to **dld** (the deep learning engine), valid values of **Mode**:
    // 
    //     - **0**: alert mode.
    //     - **1**: Block Mode.
    // 
    // - If **DefenseType** is set to **ac_cc** (HTTP flood protection), valid values of **Mode**:
    // 
    //     - **0**: protection mode.
    //     - **1**: protection-emergency mode.
    // 
    // - If **DefenseType** is set to **antifraud** (data risk control), valid values of **Mode**:
    // 
    //     - **0**: alert mode.
    //     - **1**: Block Mode.
    //     - **2**: strict Block Mode.
    // 
    // - If **DefenseType** is set to **normalized** (proactive defense), valid values of **Mode**:
    // 
    //     - **0**: alert mode.
    //     - **1**: Block Mode.
    shared_ptr<int32_t> mode_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
