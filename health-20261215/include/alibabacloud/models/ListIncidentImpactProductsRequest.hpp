// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTPRODUCTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTPRODUCTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class ListIncidentImpactProductsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentImpactProductsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IncidentId, incidentId_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentImpactProductsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IncidentId, incidentId_);
    };
    ListIncidentImpactProductsRequest() = default ;
    ListIncidentImpactProductsRequest(const ListIncidentImpactProductsRequest &) = default ;
    ListIncidentImpactProductsRequest(ListIncidentImpactProductsRequest &&) = default ;
    ListIncidentImpactProductsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentImpactProductsRequest() = default ;
    ListIncidentImpactProductsRequest& operator=(const ListIncidentImpactProductsRequest &) = default ;
    ListIncidentImpactProductsRequest& operator=(ListIncidentImpactProductsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->incidentId_ == nullptr; };
    // incidentId Field Functions 
    bool hasIncidentId() const { return this->incidentId_ != nullptr;};
    void deleteIncidentId() { this->incidentId_ = nullptr;};
    inline string getIncidentId() const { DARABONBA_PTR_GET_DEFAULT(incidentId_, "") };
    inline ListIncidentImpactProductsRequest& setIncidentId(string incidentId) { DARABONBA_PTR_SET_VALUE(incidentId_, incidentId) };


  protected:
    // 事件单号
    // 
    // This parameter is required.
    shared_ptr<string> incidentId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
