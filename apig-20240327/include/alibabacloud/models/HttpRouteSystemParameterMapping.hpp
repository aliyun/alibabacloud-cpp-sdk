// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HTTPROUTESYSTEMPARAMETERMAPPING_HPP_
#define ALIBABACLOUD_MODELS_HTTPROUTESYSTEMPARAMETERMAPPING_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class HttpRouteSystemParameterMapping : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HttpRouteSystemParameterMapping& obj) { 
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(source, source_);
    };
    friend void from_json(const Darabonba::Json& j, HttpRouteSystemParameterMapping& obj) { 
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(source, source_);
    };
    HttpRouteSystemParameterMapping() = default ;
    HttpRouteSystemParameterMapping(const HttpRouteSystemParameterMapping &) = default ;
    HttpRouteSystemParameterMapping(HttpRouteSystemParameterMapping &&) = default ;
    HttpRouteSystemParameterMapping(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HttpRouteSystemParameterMapping() = default ;
    HttpRouteSystemParameterMapping& operator=(const HttpRouteSystemParameterMapping &) = default ;
    HttpRouteSystemParameterMapping& operator=(HttpRouteSystemParameterMapping &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->source_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline HttpRouteSystemParameterMapping& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline HttpRouteSystemParameterMapping& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // If omitted or empty, APIID, APIName, RouteId, RouteName, ConsumerID, ConsumerName, and ConsumerExtInfo use x-apig-api-id, x-apig-api-name, x-apig-route-id, x-apig-route-name, x-apig-consumer-id, x-apig-consumer-name, and x-apig-consumer-ext-info, respectively. Header and query parameters share the default names. The header cannot be Host, a pseudo-header, X-Mse-Consumer, or X-Mse-Consumer-Id.
    shared_ptr<string> name_ {};
    // APIID and APIName use the published ID and name of the HTTP API to which the matched route belongs. RouteId and RouteName use the resource ID and published logical name of the route. ConsumerID, ConsumerName, and ConsumerExtInfo use the ID, name, and extended information of the successfully authenticated consumer. If the source value is empty, the original request value is retained.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
