// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VERIFYRESOURCEOWNERSHIPUNIQUEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VERIFYRESOURCEOWNERSHIPUNIQUEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class VerifyResourceOwnershipUniqueRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VerifyResourceOwnershipUniqueRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(ResourceGroupIds, resourceGroupIds_);
    };
    friend void from_json(const Darabonba::Json& j, VerifyResourceOwnershipUniqueRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupIds, resourceGroupIds_);
    };
    VerifyResourceOwnershipUniqueRequest() = default ;
    VerifyResourceOwnershipUniqueRequest(const VerifyResourceOwnershipUniqueRequest &) = default ;
    VerifyResourceOwnershipUniqueRequest(VerifyResourceOwnershipUniqueRequest &&) = default ;
    VerifyResourceOwnershipUniqueRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VerifyResourceOwnershipUniqueRequest() = default ;
    VerifyResourceOwnershipUniqueRequest& operator=(const VerifyResourceOwnershipUniqueRequest &) = default ;
    VerifyResourceOwnershipUniqueRequest& operator=(VerifyResourceOwnershipUniqueRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->resourceGroupIds_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline VerifyResourceOwnershipUniqueRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // resourceGroupIds Field Functions 
    bool hasResourceGroupIds() const { return this->resourceGroupIds_ != nullptr;};
    void deleteResourceGroupIds() { this->resourceGroupIds_ = nullptr;};
    inline const vector<string> & getResourceGroupIds() const { DARABONBA_PTR_GET_CONST(resourceGroupIds_, vector<string>) };
    inline vector<string> getResourceGroupIds() { DARABONBA_PTR_GET(resourceGroupIds_, vector<string>) };
    inline VerifyResourceOwnershipUniqueRequest& setResourceGroupIds(const vector<string> & resourceGroupIds) { DARABONBA_PTR_SET_VALUE(resourceGroupIds_, resourceGroupIds) };
    inline VerifyResourceOwnershipUniqueRequest& setResourceGroupIds(vector<string> && resourceGroupIds) { DARABONBA_PTR_SET_RVALUE(resourceGroupIds_, resourceGroupIds) };


  protected:
    // The business channel.
    shared_ptr<string> businessChannel_ {};
    // The list of Wuying resource group IDs for which to check resource ownership.
    shared_ptr<vector<string>> resourceGroupIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
