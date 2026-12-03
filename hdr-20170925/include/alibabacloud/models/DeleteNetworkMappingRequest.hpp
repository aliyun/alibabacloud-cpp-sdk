// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETENETWORKMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETENETWORKMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DeleteNetworkMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteNetworkMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteNetworkMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
    };
    DeleteNetworkMappingRequest() = default ;
    DeleteNetworkMappingRequest(const DeleteNetworkMappingRequest &) = default ;
    DeleteNetworkMappingRequest(DeleteNetworkMappingRequest &&) = default ;
    DeleteNetworkMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteNetworkMappingRequest() = default ;
    DeleteNetworkMappingRequest& operator=(const DeleteNetworkMappingRequest &) = default ;
    DeleteNetworkMappingRequest& operator=(DeleteNetworkMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->networkMappingId_ == nullptr
        && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr; };
    // networkMappingId Field Functions 
    bool hasNetworkMappingId() const { return this->networkMappingId_ != nullptr;};
    void deleteNetworkMappingId() { this->networkMappingId_ = nullptr;};
    inline string getNetworkMappingId() const { DARABONBA_PTR_GET_DEFAULT(networkMappingId_, "") };
    inline DeleteNetworkMappingRequest& setNetworkMappingId(string networkMappingId) { DARABONBA_PTR_SET_VALUE(networkMappingId_, networkMappingId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DeleteNetworkMappingRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline DeleteNetworkMappingRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


  protected:
    // The network mapping ID.
    shared_ptr<string> networkMappingId_ {};
    // The site pair ID.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
    // The resource mapping type. Valid values:
    // - DR: Production to disaster recovery.
    // - DRILL: Production to drill.
    // - PRODUCT: Non-cloud to Alibaba Cloud.
    // Default value: DR.
    shared_ptr<string> siteScopeType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
