// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYGROUPPROPERTYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYGROUPPROPERTYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyGroupPropertyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyGroupPropertyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyGroupPropertyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ModifyGroupPropertyRequest() = default ;
    ModifyGroupPropertyRequest(const ModifyGroupPropertyRequest &) = default ;
    ModifyGroupPropertyRequest(ModifyGroupPropertyRequest &&) = default ;
    ModifyGroupPropertyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyGroupPropertyRequest() = default ;
    ModifyGroupPropertyRequest& operator=(const ModifyGroupPropertyRequest &) = default ;
    ModifyGroupPropertyRequest& operator=(ModifyGroupPropertyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline ModifyGroupPropertyRequest& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyGroupPropertyRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // Specifies the new attributes of the server group after modification. The following section describes the parameters:
    // 
    // - **groupFlag**: The type of the server group. Valid values: **0** (default group) | **1** (other groups).
    // - **groupId**: The ID of the server group.
    // - **groupIndex**: The sort index of the group, in ascending order.
    // - **groupName**: The name of the server group. Set this parameter to the new name of the server group. The new name must be different from the original name.
    // 
    // > You can call the [DescribeAllGroups](~~DescribeAllGroups~~) operation to obtain the values of groupFlag and groupId. The values of groupFlag and groupId cannot be modified. Only the value of groupName can be modified.
    // 
    // This parameter is required.
    shared_ptr<string> data_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
