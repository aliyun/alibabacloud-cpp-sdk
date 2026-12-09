// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEZONEMAPPINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEZONEMAPPINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeZoneMappingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeZoneMappingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeZoneMappingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
    };
    DescribeZoneMappingsRequest() = default ;
    DescribeZoneMappingsRequest(const DescribeZoneMappingsRequest &) = default ;
    DescribeZoneMappingsRequest(DescribeZoneMappingsRequest &&) = default ;
    DescribeZoneMappingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeZoneMappingsRequest() = default ;
    DescribeZoneMappingsRequest& operator=(const DescribeZoneMappingsRequest &) = default ;
    DescribeZoneMappingsRequest& operator=(DescribeZoneMappingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sitePairId_ == nullptr
        && this->siteScopeType_ == nullptr && this->zoneMappingId_ == nullptr; };
    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DescribeZoneMappingsRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline DescribeZoneMappingsRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


    // zoneMappingId Field Functions 
    bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
    void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
    inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
    inline DescribeZoneMappingsRequest& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


  protected:
    // The ID of the site pair.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
    // The resource mapping type. Valid values: DR: production to disaster recovery. DRILL: production to drill. PRODUCT: non-cloud to Alibaba Cloud. Default value: DR.
    shared_ptr<string> siteScopeType_ {};
    // The ID of the zone mapping.
    shared_ptr<string> zoneMappingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
