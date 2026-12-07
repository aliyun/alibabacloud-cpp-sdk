// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETQUERYOPTIMIZEDATATOPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETQUERYOPTIMIZEDATATOPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DAS20200116
{
namespace Models
{
  class GetQueryOptimizeDataTopRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetQueryOptimizeDataTopRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Engine, engine_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(TagNames, tagNames_);
      DARABONBA_PTR_TO_JSON(Time, time_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, GetQueryOptimizeDataTopRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Engine, engine_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(TagNames, tagNames_);
      DARABONBA_PTR_FROM_JSON(Time, time_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    GetQueryOptimizeDataTopRequest() = default ;
    GetQueryOptimizeDataTopRequest(const GetQueryOptimizeDataTopRequest &) = default ;
    GetQueryOptimizeDataTopRequest(GetQueryOptimizeDataTopRequest &&) = default ;
    GetQueryOptimizeDataTopRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetQueryOptimizeDataTopRequest() = default ;
    GetQueryOptimizeDataTopRequest& operator=(const GetQueryOptimizeDataTopRequest &) = default ;
    GetQueryOptimizeDataTopRequest& operator=(GetQueryOptimizeDataTopRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->engine_ == nullptr
        && this->instanceIds_ == nullptr && this->region_ == nullptr && this->tagNames_ == nullptr && this->time_ == nullptr && this->type_ == nullptr; };
    // engine Field Functions 
    bool hasEngine() const { return this->engine_ != nullptr;};
    void deleteEngine() { this->engine_ = nullptr;};
    inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
    inline GetQueryOptimizeDataTopRequest& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline string getInstanceIds() const { DARABONBA_PTR_GET_DEFAULT(instanceIds_, "") };
    inline GetQueryOptimizeDataTopRequest& setInstanceIds(string instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetQueryOptimizeDataTopRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tagNames Field Functions 
    bool hasTagNames() const { return this->tagNames_ != nullptr;};
    void deleteTagNames() { this->tagNames_ = nullptr;};
    inline string getTagNames() const { DARABONBA_PTR_GET_DEFAULT(tagNames_, "") };
    inline GetQueryOptimizeDataTopRequest& setTagNames(string tagNames) { DARABONBA_PTR_SET_VALUE(tagNames_, tagNames) };


    // time Field Functions 
    bool hasTime() const { return this->time_ != nullptr;};
    void deleteTime() { this->time_ = nullptr;};
    inline string getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, "") };
    inline GetQueryOptimizeDataTopRequest& setTime(string time) { DARABONBA_PTR_SET_VALUE(time_, time) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline GetQueryOptimizeDataTopRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The database engine. Valid values:
    // 
    // - **MySQL**
    // - **PolarDBMySQL**
    // - **PostgreSQL**
    // 
    // This parameter is required.
    shared_ptr<string> engine_ {};
    // The instance IDs. Separate multiple instance IDs with commas (,).
    shared_ptr<string> instanceIds_ {};
    // The region where the instance resides. Valid values:
    // 
    // - **cn-china**: the Chinese mainland.
    // - **cn-hongkong**: Hong Kong (China).
    // - **ap-southeast-1**: Singapore.
    // 
    // This parameter takes effect only when the **InstanceIds** request parameter is left empty. If the **InstanceIds** request parameter is left empty, data is retrieved based on the region specified by the **Region** parameter. By default, the system sets the region to **cn-china**. If the **InstanceIds** request parameter is not empty, data is retrieved based on the region of the first instance specified by **InstanceIds**, regardless of whether the **Region** parameter is specified.
    // 
    // > For instances created in regions in the Chinese mainland, set this parameter to **cn-china**.
    shared_ptr<string> region_ {};
    // The reserved parameter.
    shared_ptr<string> tagNames_ {};
    // The date when the data is queried. Specify the time in the UNIX timestamp format. Unit: milliseconds.
    // 
    // This parameter is required.
    shared_ptr<string> time_ {};
    // The type of the list to query. Valid values:
    // 
    // - **RED**: Best-performing Instances.
    // - **BLACK**: Worst-performing Instances.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif
