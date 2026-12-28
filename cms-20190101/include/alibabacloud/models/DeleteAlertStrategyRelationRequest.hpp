// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEALERTSTRATEGYRELATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEALERTSTRATEGYRELATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DeleteAlertStrategyRelationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAlertStrategyRelationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlertName, alertName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAlertStrategyRelationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertName, alertName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DeleteAlertStrategyRelationRequest() = default ;
    DeleteAlertStrategyRelationRequest(const DeleteAlertStrategyRelationRequest &) = default ;
    DeleteAlertStrategyRelationRequest(DeleteAlertStrategyRelationRequest &&) = default ;
    DeleteAlertStrategyRelationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAlertStrategyRelationRequest() = default ;
    DeleteAlertStrategyRelationRequest& operator=(const DeleteAlertStrategyRelationRequest &) = default ;
    DeleteAlertStrategyRelationRequest& operator=(DeleteAlertStrategyRelationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertName_ == nullptr
        && this->regionId_ == nullptr; };
    // alertName Field Functions 
    bool hasAlertName() const { return this->alertName_ != nullptr;};
    void deleteAlertName() { this->alertName_ = nullptr;};
    inline string getAlertName() const { DARABONBA_PTR_GET_DEFAULT(alertName_, "") };
    inline DeleteAlertStrategyRelationRequest& setAlertName(string alertName) { DARABONBA_PTR_SET_VALUE(alertName_, alertName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeleteAlertStrategyRelationRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The name of the alert to be dissociated from the notification policy.
    shared_ptr<string> alertName_ {};
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
