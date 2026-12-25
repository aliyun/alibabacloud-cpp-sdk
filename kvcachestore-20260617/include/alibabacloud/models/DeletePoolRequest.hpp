// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEPOOLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEPOOLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class DeletePoolRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeletePoolRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PoolId, poolId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeletePoolRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PoolId, poolId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DeletePoolRequest() = default ;
    DeletePoolRequest(const DeletePoolRequest &) = default ;
    DeletePoolRequest(DeletePoolRequest &&) = default ;
    DeletePoolRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeletePoolRequest() = default ;
    DeletePoolRequest& operator=(const DeletePoolRequest &) = default ;
    DeletePoolRequest& operator=(DeletePoolRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->poolId_ == nullptr
        && this->regionId_ == nullptr; };
    // poolId Field Functions 
    bool hasPoolId() const { return this->poolId_ != nullptr;};
    void deletePoolId() { this->poolId_ = nullptr;};
    inline string getPoolId() const { DARABONBA_PTR_GET_DEFAULT(poolId_, "") };
    inline DeletePoolRequest& setPoolId(string poolId) { DARABONBA_PTR_SET_VALUE(poolId_, poolId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeletePoolRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // Pool ID to be deleted.
    // 
    // This parameter is required.
    shared_ptr<string> poolId_ {};
    // Region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
