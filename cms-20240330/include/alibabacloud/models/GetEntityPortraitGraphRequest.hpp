// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETENTITYPORTRAITGRAPHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETENTITYPORTRAITGRAPHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetEntityPortraitGraphRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEntityPortraitGraphRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dimension, dimension_);
      DARABONBA_PTR_TO_JSON(factType, factType_);
      DARABONBA_PTR_TO_JSON(limit, limit_);
      DARABONBA_PTR_TO_JSON(q, q_);
    };
    friend void from_json(const Darabonba::Json& j, GetEntityPortraitGraphRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(factType, factType_);
      DARABONBA_PTR_FROM_JSON(limit, limit_);
      DARABONBA_PTR_FROM_JSON(q, q_);
    };
    GetEntityPortraitGraphRequest() = default ;
    GetEntityPortraitGraphRequest(const GetEntityPortraitGraphRequest &) = default ;
    GetEntityPortraitGraphRequest(GetEntityPortraitGraphRequest &&) = default ;
    GetEntityPortraitGraphRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEntityPortraitGraphRequest() = default ;
    GetEntityPortraitGraphRequest& operator=(const GetEntityPortraitGraphRequest &) = default ;
    GetEntityPortraitGraphRequest& operator=(GetEntityPortraitGraphRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dimension_ == nullptr
        && this->factType_ == nullptr && this->limit_ == nullptr && this->q_ == nullptr; };
    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
    inline GetEntityPortraitGraphRequest& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // factType Field Functions 
    bool hasFactType() const { return this->factType_ != nullptr;};
    void deleteFactType() { this->factType_ = nullptr;};
    inline string getFactType() const { DARABONBA_PTR_GET_DEFAULT(factType_, "") };
    inline GetEntityPortraitGraphRequest& setFactType(string factType) { DARABONBA_PTR_SET_VALUE(factType_, factType) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline GetEntityPortraitGraphRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // q Field Functions 
    bool hasQ() const { return this->q_ != nullptr;};
    void deleteQ() { this->q_ = nullptr;};
    inline string getQ() const { DARABONBA_PTR_GET_DEFAULT(q_, "") };
    inline GetEntityPortraitGraphRequest& setQ(string q) { DARABONBA_PTR_SET_VALUE(q_, q) };


  protected:
    // Filters facts by a specific cognitive dimension. Valid values: user_input, infrastructure, compute, workload, delivery, dependency, security, resilience, and observability.
    shared_ptr<string> dimension_ {};
    // The fact type. Valid values: world, experience, and observation.
    shared_ptr<string> factType_ {};
    // The maximum number of fact nodes to return. Default value: 1000. Maximum value: 1000. Edges exist only between the returned nodes. You cannot use offset for pagination.
    shared_ptr<int32_t> limit_ {};
    // The text used to filter facts.
    shared_ptr<string> q_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
