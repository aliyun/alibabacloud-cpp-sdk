// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEFORECASTAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEFORECASTAGENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class DescribeForecastAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeForecastAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataRegion, dataRegion_);
      DARABONBA_PTR_TO_JSON(InstanceUuid, instanceUuid_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeForecastAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataRegion, dataRegion_);
      DARABONBA_PTR_FROM_JSON(InstanceUuid, instanceUuid_);
    };
    DescribeForecastAgentRequest() = default ;
    DescribeForecastAgentRequest(const DescribeForecastAgentRequest &) = default ;
    DescribeForecastAgentRequest(DescribeForecastAgentRequest &&) = default ;
    DescribeForecastAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeForecastAgentRequest() = default ;
    DescribeForecastAgentRequest& operator=(const DescribeForecastAgentRequest &) = default ;
    DescribeForecastAgentRequest& operator=(DescribeForecastAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataRegion_ == nullptr
        && this->instanceUuid_ == nullptr; };
    // dataRegion Field Functions 
    bool hasDataRegion() const { return this->dataRegion_ != nullptr;};
    void deleteDataRegion() { this->dataRegion_ = nullptr;};
    inline string getDataRegion() const { DARABONBA_PTR_GET_DEFAULT(dataRegion_, "") };
    inline DescribeForecastAgentRequest& setDataRegion(string dataRegion) { DARABONBA_PTR_SET_VALUE(dataRegion_, dataRegion) };


    // instanceUuid Field Functions 
    bool hasInstanceUuid() const { return this->instanceUuid_ != nullptr;};
    void deleteInstanceUuid() { this->instanceUuid_ = nullptr;};
    inline string getInstanceUuid() const { DARABONBA_PTR_GET_DEFAULT(instanceUuid_, "") };
    inline DescribeForecastAgentRequest& setInstanceUuid(string instanceUuid) { DARABONBA_PTR_SET_VALUE(instanceUuid_, instanceUuid) };


  protected:
    // The region where the data lake resides.
    shared_ptr<string> dataRegion_ {};
    // The unique identifier of the database backup client on the destination server.
    // >Call the [DescribeUniBackupDatabase](~~DescribeUniBackupDatabase~~) operation to obtain this parameter.
    shared_ptr<string> instanceUuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
