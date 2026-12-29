// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSUPPORTEDPRODUCTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSUPPORTEDPRODUCTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class ListSupportedProductsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSupportedProductsRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, ListSupportedProductsRequest& obj) { 
      (void)j; (void)obj; 
    };
    ListSupportedProductsRequest() = default ;
    ListSupportedProductsRequest(const ListSupportedProductsRequest &) = default ;
    ListSupportedProductsRequest(ListSupportedProductsRequest &&) = default ;
    ListSupportedProductsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSupportedProductsRequest() = default ;
    ListSupportedProductsRequest& operator=(const ListSupportedProductsRequest &) = default ;
    ListSupportedProductsRequest& operator=(ListSupportedProductsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
