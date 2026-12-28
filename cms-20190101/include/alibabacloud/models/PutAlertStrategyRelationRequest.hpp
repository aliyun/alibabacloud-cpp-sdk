// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUTALERTSTRATEGYRELATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUTALERTSTRATEGYRELATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class PutAlertStrategyRelationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PutAlertStrategyRelationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlertName, alertName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StrategyUuid, strategyUuid_);
    };
    friend void from_json(const Darabonba::Json& j, PutAlertStrategyRelationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertName, alertName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StrategyUuid, strategyUuid_);
    };
    PutAlertStrategyRelationRequest() = default ;
    PutAlertStrategyRelationRequest(const PutAlertStrategyRelationRequest &) = default ;
    PutAlertStrategyRelationRequest(PutAlertStrategyRelationRequest &&) = default ;
    PutAlertStrategyRelationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PutAlertStrategyRelationRequest() = default ;
    PutAlertStrategyRelationRequest& operator=(const PutAlertStrategyRelationRequest &) = default ;
    PutAlertStrategyRelationRequest& operator=(PutAlertStrategyRelationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertName_ == nullptr
        && this->regionId_ == nullptr && this->strategyUuid_ == nullptr; };
    // alertName Field Functions 
    bool hasAlertName() const { return this->alertName_ != nullptr;};
    void deleteAlertName() { this->alertName_ = nullptr;};
    inline string getAlertName() const { DARABONBA_PTR_GET_DEFAULT(alertName_, "") };
    inline PutAlertStrategyRelationRequest& setAlertName(string alertName) { DARABONBA_PTR_SET_VALUE(alertName_, alertName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline PutAlertStrategyRelationRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // strategyUuid Field Functions 
    bool hasStrategyUuid() const { return this->strategyUuid_ != nullptr;};
    void deleteStrategyUuid() { this->strategyUuid_ = nullptr;};
    inline string getStrategyUuid() const { DARABONBA_PTR_GET_DEFAULT(strategyUuid_, "") };
    inline PutAlertStrategyRelationRequest& setStrategyUuid(string strategyUuid) { DARABONBA_PTR_SET_VALUE(strategyUuid_, strategyUuid) };


  protected:
    shared_ptr<string> alertName_ {};
    shared_ptr<string> regionId_ {};
    shared_ptr<string> strategyUuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
