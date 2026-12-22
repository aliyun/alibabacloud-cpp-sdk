// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULECODECONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULECODECONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeProtectionModuleCodeConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionModuleCodeConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CodeConfigs, codeConfigs_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionModuleCodeConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CodeConfigs, codeConfigs_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeProtectionModuleCodeConfigResponseBody() = default ;
    DescribeProtectionModuleCodeConfigResponseBody(const DescribeProtectionModuleCodeConfigResponseBody &) = default ;
    DescribeProtectionModuleCodeConfigResponseBody(DescribeProtectionModuleCodeConfigResponseBody &&) = default ;
    DescribeProtectionModuleCodeConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionModuleCodeConfigResponseBody() = default ;
    DescribeProtectionModuleCodeConfigResponseBody& operator=(const DescribeProtectionModuleCodeConfigResponseBody &) = default ;
    DescribeProtectionModuleCodeConfigResponseBody& operator=(DescribeProtectionModuleCodeConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->codeConfigs_ == nullptr
        && this->requestId_ == nullptr; };
    // codeConfigs Field Functions 
    bool hasCodeConfigs() const { return this->codeConfigs_ != nullptr;};
    void deleteCodeConfigs() { this->codeConfigs_ = nullptr;};
    inline string getCodeConfigs() const { DARABONBA_PTR_GET_DEFAULT(codeConfigs_, "") };
    inline DescribeProtectionModuleCodeConfigResponseBody& setCodeConfigs(string codeConfigs) { DARABONBA_PTR_SET_VALUE(codeConfigs_, codeConfigs) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeProtectionModuleCodeConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The specific configurations of region codes, represented as a string converted from a JSON array. Each element in the JSON array represents a type of region code and contains the following fields:
    // 
    // - **code**: Integer | The type of the region code. Valid values: **0** (region codes for regions inside the Chinese mainland) and **1** (region codes for regions outside the Chinese mainland).
    // 
    // - **name**: String | All region codes of this type. Multiple region codes are separated by commas (,). For more information about the specific meanings of region codes, see the descriptions below the **Response parameters** table.
    // 
    // - **env**: String | Indicates whether the region code is available. Valid values: **online** (available) and **offline** (unavailable).
    shared_ptr<string> codeConfigs_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
