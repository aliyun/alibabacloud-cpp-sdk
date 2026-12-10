// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWSUTILITYBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWSUTILITYBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMaterializedViewsUtilityByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMaterializedViewsUtilityByProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(sinceCreated, sinceCreated_);
    };
    friend void from_json(const Darabonba::Json& j, GetMaterializedViewsUtilityByProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(sinceCreated, sinceCreated_);
    };
    GetMaterializedViewsUtilityByProjectRequest() = default ;
    GetMaterializedViewsUtilityByProjectRequest(const GetMaterializedViewsUtilityByProjectRequest &) = default ;
    GetMaterializedViewsUtilityByProjectRequest(GetMaterializedViewsUtilityByProjectRequest &&) = default ;
    GetMaterializedViewsUtilityByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMaterializedViewsUtilityByProjectRequest() = default ;
    GetMaterializedViewsUtilityByProjectRequest& operator=(const GetMaterializedViewsUtilityByProjectRequest &) = default ;
    GetMaterializedViewsUtilityByProjectRequest& operator=(GetMaterializedViewsUtilityByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sinceCreated_ == nullptr; };
    // sinceCreated Field Functions 
    bool hasSinceCreated() const { return this->sinceCreated_ != nullptr;};
    void deleteSinceCreated() { this->sinceCreated_ = nullptr;};
    inline bool getSinceCreated() const { DARABONBA_PTR_GET_DEFAULT(sinceCreated_, false) };
    inline GetMaterializedViewsUtilityByProjectRequest& setSinceCreated(bool sinceCreated) { DARABONBA_PTR_SET_VALUE(sinceCreated_, sinceCreated) };


  protected:
    // Specifies whether to accumulate statistics. A value of true indicates that the statistics are accumulated since creation. A value of false indicates that the statistics are calculated for a single day. Default value: true.
    shared_ptr<bool> sinceCreated_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
