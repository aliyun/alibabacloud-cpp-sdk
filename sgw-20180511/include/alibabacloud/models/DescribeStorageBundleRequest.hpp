// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeStorageBundleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeStorageBundleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeStorageBundleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
    };
    DescribeStorageBundleRequest() = default ;
    DescribeStorageBundleRequest(const DescribeStorageBundleRequest &) = default ;
    DescribeStorageBundleRequest(DescribeStorageBundleRequest &&) = default ;
    DescribeStorageBundleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeStorageBundleRequest() = default ;
    DescribeStorageBundleRequest& operator=(const DescribeStorageBundleRequest &) = default ;
    DescribeStorageBundleRequest& operator=(DescribeStorageBundleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->securityToken_ == nullptr
        && this->storageBundleId_ == nullptr; };
    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeStorageBundleRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // storageBundleId Field Functions 
    bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
    void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
    inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
    inline DescribeStorageBundleRequest& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


  protected:
    shared_ptr<string> securityToken_ {};
    // The ID of the gateway cluster.
    // 
    // This parameter is required.
    shared_ptr<string> storageBundleId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
