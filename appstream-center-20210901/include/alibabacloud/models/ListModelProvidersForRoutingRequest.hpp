// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMODELPROVIDERSFORROUTINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMODELPROVIDERSFORROUTINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class ListModelProvidersForRoutingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListModelProvidersForRoutingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RoutingScene, routingScene_);
    };
    friend void from_json(const Darabonba::Json& j, ListModelProvidersForRoutingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RoutingScene, routingScene_);
    };
    ListModelProvidersForRoutingRequest() = default ;
    ListModelProvidersForRoutingRequest(const ListModelProvidersForRoutingRequest &) = default ;
    ListModelProvidersForRoutingRequest(ListModelProvidersForRoutingRequest &&) = default ;
    ListModelProvidersForRoutingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListModelProvidersForRoutingRequest() = default ;
    ListModelProvidersForRoutingRequest& operator=(const ListModelProvidersForRoutingRequest &) = default ;
    ListModelProvidersForRoutingRequest& operator=(ListModelProvidersForRoutingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->routingScene_ == nullptr; };
    // routingScene Field Functions 
    bool hasRoutingScene() const { return this->routingScene_ != nullptr;};
    void deleteRoutingScene() { this->routingScene_ = nullptr;};
    inline string getRoutingScene() const { DARABONBA_PTR_GET_DEFAULT(routingScene_, "") };
    inline ListModelProvidersForRoutingRequest& setRoutingScene(string routingScene) { DARABONBA_PTR_SET_VALUE(routingScene_, routingScene) };


  protected:
    // The routing scenario. This parameter is case-sensitive. Valid values: Chat and VideoGeneration.
    // 
    // This parameter is required.
    shared_ptr<string> routingScene_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
