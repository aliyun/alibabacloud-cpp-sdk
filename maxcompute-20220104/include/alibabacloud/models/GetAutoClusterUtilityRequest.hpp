// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERUTILITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERUTILITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoClusterUtilityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterUtilityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(sinceCreated, sinceCreated_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterUtilityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(sinceCreated, sinceCreated_);
    };
    GetAutoClusterUtilityRequest() = default ;
    GetAutoClusterUtilityRequest(const GetAutoClusterUtilityRequest &) = default ;
    GetAutoClusterUtilityRequest(GetAutoClusterUtilityRequest &&) = default ;
    GetAutoClusterUtilityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterUtilityRequest() = default ;
    GetAutoClusterUtilityRequest& operator=(const GetAutoClusterUtilityRequest &) = default ;
    GetAutoClusterUtilityRequest& operator=(GetAutoClusterUtilityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sinceCreated_ == nullptr; };
    // sinceCreated Field Functions 
    bool hasSinceCreated() const { return this->sinceCreated_ != nullptr;};
    void deleteSinceCreated() { this->sinceCreated_ = nullptr;};
    inline bool getSinceCreated() const { DARABONBA_PTR_GET_DEFAULT(sinceCreated_, false) };
    inline GetAutoClusterUtilityRequest& setSinceCreated(bool sinceCreated) { DARABONBA_PTR_SET_VALUE(sinceCreated_, sinceCreated) };


  protected:
    // The scope of benefit statistics. A value of false indicates that the daily benefits from the latest batch of data are retrieved. A value of true indicates that the cumulative benefits since clustering was applied are retrieved. Default value: false.
    shared_ptr<bool> sinceCreated_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
