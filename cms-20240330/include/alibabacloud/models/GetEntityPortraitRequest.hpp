// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETENTITYPORTRAITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETENTITYPORTRAITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetEntityPortraitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEntityPortraitRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dims, dims_);
    };
    friend void from_json(const Darabonba::Json& j, GetEntityPortraitRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dims, dims_);
    };
    GetEntityPortraitRequest() = default ;
    GetEntityPortraitRequest(const GetEntityPortraitRequest &) = default ;
    GetEntityPortraitRequest(GetEntityPortraitRequest &&) = default ;
    GetEntityPortraitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEntityPortraitRequest() = default ;
    GetEntityPortraitRequest& operator=(const GetEntityPortraitRequest &) = default ;
    GetEntityPortraitRequest& operator=(GetEntityPortraitRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dims_ == nullptr; };
    // dims Field Functions 
    bool hasDims() const { return this->dims_ != nullptr;};
    void deleteDims() { this->dims_ = nullptr;};
    inline string getDims() const { DARABONBA_PTR_GET_DEFAULT(dims_, "") };
    inline GetEntityPortraitRequest& setDims(string dims) { DARABONBA_PTR_SET_VALUE(dims_, dims) };


  protected:
    // The comma-separated cognitive dimension identifiers. If you do not specify this parameter, all dimensions are returned. Valid values:
    // - user_input: User input. Facts provided by the user, which serve as the foundation for other dimensions.
    // - infrastructure: Infrastructure and runtime foundation.
    // - compute: Computing power supply and elasticity.
    // - workload: Applications and workloads.
    // - delivery: CI/CD and changes.
    // - dependency: External dependencies.
    // - security: Security, identity, and compliance.
    // - resilience: Resilience, backup and recovery.
    // - observability: Observability overwrite and diagnostics capabilities.
    // acs.ack.cluster and k8s.cluster currently use the same set of dimensions.
    shared_ptr<string> dims_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
