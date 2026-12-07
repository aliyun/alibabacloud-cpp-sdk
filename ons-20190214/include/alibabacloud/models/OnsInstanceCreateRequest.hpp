// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ONSINSTANCECREATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ONSINSTANCECREATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ons20190214
{
namespace Models
{
  class OnsInstanceCreateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OnsInstanceCreateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
    };
    friend void from_json(const Darabonba::Json& j, OnsInstanceCreateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
    };
    OnsInstanceCreateRequest() = default ;
    OnsInstanceCreateRequest(const OnsInstanceCreateRequest &) = default ;
    OnsInstanceCreateRequest(OnsInstanceCreateRequest &&) = default ;
    OnsInstanceCreateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OnsInstanceCreateRequest() = default ;
    OnsInstanceCreateRequest& operator=(const OnsInstanceCreateRequest &) = default ;
    OnsInstanceCreateRequest& operator=(OnsInstanceCreateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceName_ == nullptr
        && this->remark_ == nullptr; };
    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline OnsInstanceCreateRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline OnsInstanceCreateRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


  protected:
    // The name of the instance. The name must meet the following requirements:
    // 
    // - The instance name must be unique in the region where the instance is deployed.
    // 
    // - The name must be 3 to 64 characters in length and can contain Chinese characters, letters, digits, hyphens (-), and underscores (_).
    // 
    // This parameter is required.
    shared_ptr<string> instanceName_ {};
    // The description of the instance.
    shared_ptr<string> remark_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ons20190214
#endif
