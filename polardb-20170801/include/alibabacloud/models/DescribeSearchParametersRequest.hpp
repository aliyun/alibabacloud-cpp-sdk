// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESEARCHPARAMETERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESEARCHPARAMETERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeSearchParametersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSearchParametersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSearchParametersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
    };
    DescribeSearchParametersRequest() = default ;
    DescribeSearchParametersRequest(const DescribeSearchParametersRequest &) = default ;
    DescribeSearchParametersRequest(DescribeSearchParametersRequest &&) = default ;
    DescribeSearchParametersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSearchParametersRequest() = default ;
    DescribeSearchParametersRequest& operator=(const DescribeSearchParametersRequest &) = default ;
    DescribeSearchParametersRequest& operator=(DescribeSearchParametersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DescribeSearchParametersRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


  protected:
    // The ID of the PolarDB primary cluster, which is used to locate the Search cluster associated with the current account. Only PolarDB for MySQL clusters are supported. PolarDB for PostgreSQL and PolarDB for PostgreSQL (Oracle-Compatible) clusters do not support Search. Before you call this operation, you must enable the Search engine for the target cluster in the PolarDB console. If the Search engine is not enabled, the InvalidDBClusterId.NotFound error may be returned.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
