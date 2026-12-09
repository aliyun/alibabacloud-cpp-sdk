// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSECURITYGROUPMAPPINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSECURITYGROUPMAPPINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeSitePairSecurityGroupMappingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSitePairSecurityGroupMappingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SecurityGroupMappingId, securityGroupMappingId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSitePairSecurityGroupMappingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SecurityGroupMappingId, securityGroupMappingId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
    };
    DescribeSitePairSecurityGroupMappingsRequest() = default ;
    DescribeSitePairSecurityGroupMappingsRequest(const DescribeSitePairSecurityGroupMappingsRequest &) = default ;
    DescribeSitePairSecurityGroupMappingsRequest(DescribeSitePairSecurityGroupMappingsRequest &&) = default ;
    DescribeSitePairSecurityGroupMappingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSitePairSecurityGroupMappingsRequest() = default ;
    DescribeSitePairSecurityGroupMappingsRequest& operator=(const DescribeSitePairSecurityGroupMappingsRequest &) = default ;
    DescribeSitePairSecurityGroupMappingsRequest& operator=(DescribeSitePairSecurityGroupMappingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->securityGroupMappingId_ == nullptr
        && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr; };
    // securityGroupMappingId Field Functions 
    bool hasSecurityGroupMappingId() const { return this->securityGroupMappingId_ != nullptr;};
    void deleteSecurityGroupMappingId() { this->securityGroupMappingId_ = nullptr;};
    inline string getSecurityGroupMappingId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupMappingId_, "") };
    inline DescribeSitePairSecurityGroupMappingsRequest& setSecurityGroupMappingId(string securityGroupMappingId) { DARABONBA_PTR_SET_VALUE(securityGroupMappingId_, securityGroupMappingId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DescribeSitePairSecurityGroupMappingsRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline DescribeSitePairSecurityGroupMappingsRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


  protected:
    // The ID of the security group mapping.
    shared_ptr<string> securityGroupMappingId_ {};
    // The ID of the site pair.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
    // The resource mapping type. Valid values: DR: production to disaster recovery, DRILL: production to drill, and PRODUCT: non-cloud to Alibaba Cloud. Default value: DR.
    shared_ptr<string> siteScopeType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
