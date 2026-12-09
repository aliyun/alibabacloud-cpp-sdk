// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBENETWORKMAPPINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBENETWORKMAPPINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeNetworkMappingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeNetworkMappingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeNetworkMappingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
    };
    DescribeNetworkMappingsRequest() = default ;
    DescribeNetworkMappingsRequest(const DescribeNetworkMappingsRequest &) = default ;
    DescribeNetworkMappingsRequest(DescribeNetworkMappingsRequest &&) = default ;
    DescribeNetworkMappingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeNetworkMappingsRequest() = default ;
    DescribeNetworkMappingsRequest& operator=(const DescribeNetworkMappingsRequest &) = default ;
    DescribeNetworkMappingsRequest& operator=(DescribeNetworkMappingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->networkMappingId_ == nullptr
        && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr && this->zoneMappingId_ == nullptr; };
    // networkMappingId Field Functions 
    bool hasNetworkMappingId() const { return this->networkMappingId_ != nullptr;};
    void deleteNetworkMappingId() { this->networkMappingId_ = nullptr;};
    inline string getNetworkMappingId() const { DARABONBA_PTR_GET_DEFAULT(networkMappingId_, "") };
    inline DescribeNetworkMappingsRequest& setNetworkMappingId(string networkMappingId) { DARABONBA_PTR_SET_VALUE(networkMappingId_, networkMappingId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DescribeNetworkMappingsRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline DescribeNetworkMappingsRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


    // zoneMappingId Field Functions 
    bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
    void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
    inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
    inline DescribeNetworkMappingsRequest& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


  protected:
    // The vSwitch mapping ID.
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
    // The zone mapping ID.
    shared_ptr<string> zoneMappingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
