// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAVAILABLEREPLICATIONREGIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAVAILABLEREPLICATIONREGIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListAvailableReplicationRegionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAvailableReplicationRegionsRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, ListAvailableReplicationRegionsRequest& obj) { 
      (void)j; (void)obj; 
    };
    ListAvailableReplicationRegionsRequest() = default ;
    ListAvailableReplicationRegionsRequest(const ListAvailableReplicationRegionsRequest &) = default ;
    ListAvailableReplicationRegionsRequest(ListAvailableReplicationRegionsRequest &&) = default ;
    ListAvailableReplicationRegionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAvailableReplicationRegionsRequest() = default ;
    ListAvailableReplicationRegionsRequest& operator=(const ListAvailableReplicationRegionsRequest &) = default ;
    ListAvailableReplicationRegionsRequest& operator=(ListAvailableReplicationRegionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
