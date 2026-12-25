// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPANDGATEWAYFILESHAREREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXPANDGATEWAYFILESHAREREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ExpandGatewayFileShareRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExpandGatewayFileShareRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
    };
    friend void from_json(const Darabonba::Json& j, ExpandGatewayFileShareRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
    };
    ExpandGatewayFileShareRequest() = default ;
    ExpandGatewayFileShareRequest(const ExpandGatewayFileShareRequest &) = default ;
    ExpandGatewayFileShareRequest(ExpandGatewayFileShareRequest &&) = default ;
    ExpandGatewayFileShareRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExpandGatewayFileShareRequest() = default ;
    ExpandGatewayFileShareRequest& operator=(const ExpandGatewayFileShareRequest &) = default ;
    ExpandGatewayFileShareRequest& operator=(ExpandGatewayFileShareRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->indexId_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ExpandGatewayFileShareRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline ExpandGatewayFileShareRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


  protected:
    // The gateway ID.
    shared_ptr<string> gatewayId_ {};
    // The ID of the share. You can call the DescribeGatewayFileShares operation to query the share ID.
    shared_ptr<string> indexId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
