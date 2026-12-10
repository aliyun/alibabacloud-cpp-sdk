// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLEACTIVEMETRICRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLEACTIVEMETRICRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DisableActiveMetricRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableActiveMetricRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Product, product_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DisableActiveMetricRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Product, product_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DisableActiveMetricRuleRequest() = default ;
    DisableActiveMetricRuleRequest(const DisableActiveMetricRuleRequest &) = default ;
    DisableActiveMetricRuleRequest(DisableActiveMetricRuleRequest &&) = default ;
    DisableActiveMetricRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableActiveMetricRuleRequest() = default ;
    DisableActiveMetricRuleRequest& operator=(const DisableActiveMetricRuleRequest &) = default ;
    DisableActiveMetricRuleRequest& operator=(DisableActiveMetricRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->product_ == nullptr
        && this->regionId_ == nullptr; };
    // product Field Functions 
    bool hasProduct() const { return this->product_ != nullptr;};
    void deleteProduct() { this->product_ = nullptr;};
    inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
    inline DisableActiveMetricRuleRequest& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DisableActiveMetricRuleRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The name of the Alibaba Cloud service that supports one-click alert rules. Valid values:
    // 
    // * ecs: cloud server.
    // * rds: ApsaraDB RDS.
    // * slb: load balancing.
    // * redis_standard: open-source Redis standard architecture.
    // * redis_sharding: open-source Redis cluster architecture.
    // * redis_splitrw: open-source Redis read/write splitting architecture.
    // * mongodb: ApsaraDB for MongoDB (replica set).
    // * mongodb_sharding: ApsaraDB for MongoDB (sharded cluster).
    // * hbase: ApsaraDB for HBase.
    // * elasticsearch: Elasticsearch.
    // * opensearch: OpenSearch.
    // 
    // This parameter is required.
    shared_ptr<string> product_ {};
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
