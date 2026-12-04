// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERESTIMATEDUTILITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERESTIMATEDUTILITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoClusterEstimatedUtilityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterEstimatedUtilityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(date, date_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterEstimatedUtilityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(date, date_);
    };
    GetAutoClusterEstimatedUtilityRequest() = default ;
    GetAutoClusterEstimatedUtilityRequest(const GetAutoClusterEstimatedUtilityRequest &) = default ;
    GetAutoClusterEstimatedUtilityRequest(GetAutoClusterEstimatedUtilityRequest &&) = default ;
    GetAutoClusterEstimatedUtilityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterEstimatedUtilityRequest() = default ;
    GetAutoClusterEstimatedUtilityRequest& operator=(const GetAutoClusterEstimatedUtilityRequest &) = default ;
    GetAutoClusterEstimatedUtilityRequest& operator=(GetAutoClusterEstimatedUtilityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->date_ == nullptr; };
    // date Field Functions 
    bool hasDate() const { return this->date_ != nullptr;};
    void deleteDate() { this->date_ = nullptr;};
    inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
    inline GetAutoClusterEstimatedUtilityRequest& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


  protected:
    // The date of the analysis batch in the yyyyMMdd format. If this parameter is not specified, the latest batch of the corresponding dataset is used.
    shared_ptr<string> date_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
