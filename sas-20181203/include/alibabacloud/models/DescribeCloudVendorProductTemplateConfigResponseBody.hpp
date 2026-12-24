// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECLOUDVENDORPRODUCTTEMPLATECONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECLOUDVENDORPRODUCTTEMPLATECONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeCloudVendorProductTemplateConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCloudVendorProductTemplateConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCloudVendorProductTemplateConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeCloudVendorProductTemplateConfigResponseBody() = default ;
    DescribeCloudVendorProductTemplateConfigResponseBody(const DescribeCloudVendorProductTemplateConfigResponseBody &) = default ;
    DescribeCloudVendorProductTemplateConfigResponseBody(DescribeCloudVendorProductTemplateConfigResponseBody &&) = default ;
    DescribeCloudVendorProductTemplateConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCloudVendorProductTemplateConfigResponseBody() = default ;
    DescribeCloudVendorProductTemplateConfigResponseBody& operator=(const DescribeCloudVendorProductTemplateConfigResponseBody &) = default ;
    DescribeCloudVendorProductTemplateConfigResponseBody& operator=(DescribeCloudVendorProductTemplateConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline DescribeCloudVendorProductTemplateConfigResponseBody& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCloudVendorProductTemplateConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The template configurations. This parameter is a JSON struct that contains the following fields:
    // - **vendors**: The collection of vendor template configurations.
    //   - **vendorType**: The vendor ID. The value is **100** for **CHAITIN**, **101** for **FORTINET**, and **102** for **THREATBOOK**.
    //   - **vendor**: The vendor. Valid values: **CHAITIN**, **FORTINET**, and **THREATBOOK**.
    //   - **displayName**: The display name. Valid values: **Chaitin**, **Fortinet**, and **Threatbook**.
    //   - **products**: The list of template configurations. This parameter is a JSON struct that contains the following fields:
    //     - **product**: The product code. The value is **webFirewall** when **vendor** is **CHAITIN**, **fortigate** when **vendor** is **FORTINET**, and **threatIntelligence** when **vendor** is **THREATBOOK**.
    //     - **displayName**: The product display name. The value is **WAF** when **vendor** is **CHAITIN**, **FortiGate Firewall** when **vendor** is **FORTINET**, and **Threat Intelligence API** when **vendor** is **THREATBOOK**.
    //     - **description**: The URL of the technical support documentation for the product.
    //     - **backendConfig**: The list of API field mapping rules. This parameter is a JSON struct that contains the following fields:
    //       - **apiParams**: The API field mapping rules. This parameter is a map structure where the key is the backend field mapping key submitted. The value is a JSON struct that contains the following fields:
    //         - **field**: The property key.
    //         - **format**: The type of the property value. Valid values: **text** and **json**.
    //     - **fields**: The fields to be populated in the template. This parameter is a JSON struct that contains the following fields:
    //       - **displayName**: The display name of the field.
    //         - **editable**: Specifies whether the field can be modified. Valid values: **true** and **false**. A value of **true** indicates that the field can be modified, and a value of **false** indicates that the field cannot be modified.
    //         - **fieldType**: The type of the field value. Valid values: **text** and **password**.
    //         - **required**: Specifies whether the field is required. Valid values: **true** and **false**. A value of **true** indicates that the field is required, and a value of **false** indicates that the field is optional.
    //         - **fieldId**: The field key.
    shared_ptr<string> data_ {};
    // The ID of the request. The ID is a unique identifier generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
