// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWSUTILITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWSUTILITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMaterializedViewsUtilityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMaterializedViewsUtilityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(sinceCreated, sinceCreated_);
    };
    friend void from_json(const Darabonba::Json& j, GetMaterializedViewsUtilityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(sinceCreated, sinceCreated_);
    };
    GetMaterializedViewsUtilityRequest() = default ;
    GetMaterializedViewsUtilityRequest(const GetMaterializedViewsUtilityRequest &) = default ;
    GetMaterializedViewsUtilityRequest(GetMaterializedViewsUtilityRequest &&) = default ;
    GetMaterializedViewsUtilityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMaterializedViewsUtilityRequest() = default ;
    GetMaterializedViewsUtilityRequest& operator=(const GetMaterializedViewsUtilityRequest &) = default ;
    GetMaterializedViewsUtilityRequest& operator=(GetMaterializedViewsUtilityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sinceCreated_ == nullptr; };
    // sinceCreated Field Functions 
    bool hasSinceCreated() const { return this->sinceCreated_ != nullptr;};
    void deleteSinceCreated() { this->sinceCreated_ = nullptr;};
    inline bool getSinceCreated() const { DARABONBA_PTR_GET_DEFAULT(sinceCreated_, false) };
    inline GetMaterializedViewsUtilityRequest& setSinceCreated(bool sinceCreated) { DARABONBA_PTR_SET_VALUE(sinceCreated_, sinceCreated) };


  protected:
    // The statistical scope. A value of true indicates the cumulative benefits up to the latest statistics date. A value of false indicates the benefits of the previous day. Default value: true.
    shared_ptr<bool> sinceCreated_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
