// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFORECASTAGENTINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETFORECASTAGENTINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class GetForecastAgentInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetForecastAgentInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataRegion, dataRegion_);
    };
    friend void from_json(const Darabonba::Json& j, GetForecastAgentInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataRegion, dataRegion_);
    };
    GetForecastAgentInstanceRequest() = default ;
    GetForecastAgentInstanceRequest(const GetForecastAgentInstanceRequest &) = default ;
    GetForecastAgentInstanceRequest(GetForecastAgentInstanceRequest &&) = default ;
    GetForecastAgentInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetForecastAgentInstanceRequest() = default ;
    GetForecastAgentInstanceRequest& operator=(const GetForecastAgentInstanceRequest &) = default ;
    GetForecastAgentInstanceRequest& operator=(GetForecastAgentInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataRegion_ == nullptr; };
    // dataRegion Field Functions 
    bool hasDataRegion() const { return this->dataRegion_ != nullptr;};
    void deleteDataRegion() { this->dataRegion_ = nullptr;};
    inline string getDataRegion() const { DARABONBA_PTR_GET_DEFAULT(dataRegion_, "") };
    inline GetForecastAgentInstanceRequest& setDataRegion(string dataRegion) { DARABONBA_PTR_SET_VALUE(dataRegion_, dataRegion) };


  protected:
    // The region where the data lake resides.
    shared_ptr<string> dataRegion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
