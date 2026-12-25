// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPOOLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPOOLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class UpdatePoolRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePoolRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PoolId, poolId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePoolRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    UpdatePoolRequest() = default ;
    UpdatePoolRequest(const UpdatePoolRequest &) = default ;
    UpdatePoolRequest(UpdatePoolRequest &&) = default ;
    UpdatePoolRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePoolRequest() = default ;
    UpdatePoolRequest& operator=(const UpdatePoolRequest &) = default ;
    UpdatePoolRequest& operator=(UpdatePoolRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->poolId_ == nullptr && this->regionId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdatePoolRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdatePoolRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // poolId Field Functions 
    bool hasPoolId() const { return this->poolId_ != nullptr;};
    void deletePoolId() { this->poolId_ = nullptr;};
    inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
    inline UpdatePoolRequest& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdatePoolRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The new description of the pool. If you do not specify this parameter, the description is not modified. The description must be 2 to 256 characters in length and cannot start with http:// or https://.
    shared_ptr<string> description_ {};
    // The new name of the pool. If you do not specify this parameter, the name is not modified. The name must be 2 to 128 characters in length and can contain Unicode letters (such as English and Chinese characters) and digits. It can also contain colons (:), underscores (_), periods (.), and hyphens (-). It cannot start with http:// or https://.
    shared_ptr<string> name_ {};
    // The ID of the pool to be modified.
    // 
    // This parameter is required.
    shared_ptr<string> poolId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
