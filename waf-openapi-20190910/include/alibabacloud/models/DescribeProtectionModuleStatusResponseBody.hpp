// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULESTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULESTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeProtectionModuleStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionModuleStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ModuleStatus, moduleStatus_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionModuleStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ModuleStatus, moduleStatus_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeProtectionModuleStatusResponseBody() = default ;
    DescribeProtectionModuleStatusResponseBody(const DescribeProtectionModuleStatusResponseBody &) = default ;
    DescribeProtectionModuleStatusResponseBody(DescribeProtectionModuleStatusResponseBody &&) = default ;
    DescribeProtectionModuleStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionModuleStatusResponseBody() = default ;
    DescribeProtectionModuleStatusResponseBody& operator=(const DescribeProtectionModuleStatusResponseBody &) = default ;
    DescribeProtectionModuleStatusResponseBody& operator=(DescribeProtectionModuleStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->moduleStatus_ == nullptr
        && this->requestId_ == nullptr; };
    // moduleStatus Field Functions 
    bool hasModuleStatus() const { return this->moduleStatus_ != nullptr;};
    void deleteModuleStatus() { this->moduleStatus_ = nullptr;};
    inline int32_t getModuleStatus() const { DARABONBA_PTR_GET_DEFAULT(moduleStatus_, 0) };
    inline DescribeProtectionModuleStatusResponseBody& setModuleStatus(int32_t moduleStatus) { DARABONBA_PTR_SET_VALUE(moduleStatus_, moduleStatus) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeProtectionModuleStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The enabling status of the protection feature module. Valid values:
    // 
    // - **0**: The feature module is disabled.
    // - **1**: The feature module is enabled.
    shared_ptr<int32_t> moduleStatus_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
