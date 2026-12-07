// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETQUERYOPTIMIZEDATATRENDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETQUERYOPTIMIZEDATATRENDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DAS20200116
{
namespace Models
{
  class GetQueryOptimizeDataTrendRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetQueryOptimizeDataTrendRequest& obj) { 
      DARABONBA_PTR_TO_JSON(End, end_);
      DARABONBA_PTR_TO_JSON(Engine, engine_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(Start, start_);
      DARABONBA_PTR_TO_JSON(TagNames, tagNames_);
    };
    friend void from_json(const Darabonba::Json& j, GetQueryOptimizeDataTrendRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(End, end_);
      DARABONBA_PTR_FROM_JSON(Engine, engine_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(Start, start_);
      DARABONBA_PTR_FROM_JSON(TagNames, tagNames_);
    };
    GetQueryOptimizeDataTrendRequest() = default ;
    GetQueryOptimizeDataTrendRequest(const GetQueryOptimizeDataTrendRequest &) = default ;
    GetQueryOptimizeDataTrendRequest(GetQueryOptimizeDataTrendRequest &&) = default ;
    GetQueryOptimizeDataTrendRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetQueryOptimizeDataTrendRequest() = default ;
    GetQueryOptimizeDataTrendRequest& operator=(const GetQueryOptimizeDataTrendRequest &) = default ;
    GetQueryOptimizeDataTrendRequest& operator=(GetQueryOptimizeDataTrendRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->end_ == nullptr
        && this->engine_ == nullptr && this->instanceIds_ == nullptr && this->region_ == nullptr && this->start_ == nullptr && this->tagNames_ == nullptr; };
    // end Field Functions 
    bool hasEnd() const { return this->end_ != nullptr;};
    void deleteEnd() { this->end_ = nullptr;};
    inline string getEnd() const { DARABONBA_PTR_GET_DEFAULT(end_, "") };
    inline GetQueryOptimizeDataTrendRequest& setEnd(string end) { DARABONBA_PTR_SET_VALUE(end_, end) };


    // engine Field Functions 
    bool hasEngine() const { return this->engine_ != nullptr;};
    void deleteEngine() { this->engine_ = nullptr;};
    inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
    inline GetQueryOptimizeDataTrendRequest& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline string getInstanceIds() const { DARABONBA_PTR_GET_DEFAULT(instanceIds_, "") };
    inline GetQueryOptimizeDataTrendRequest& setInstanceIds(string instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetQueryOptimizeDataTrendRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // start Field Functions 
    bool hasStart() const { return this->start_ != nullptr;};
    void deleteStart() { this->start_ = nullptr;};
    inline string getStart() const { DARABONBA_PTR_GET_DEFAULT(start_, "") };
    inline GetQueryOptimizeDataTrendRequest& setStart(string start) { DARABONBA_PTR_SET_VALUE(start_, start) };


    // tagNames Field Functions 
    bool hasTagNames() const { return this->tagNames_ != nullptr;};
    void deleteTagNames() { this->tagNames_ = nullptr;};
    inline string getTagNames() const { DARABONBA_PTR_GET_DEFAULT(tagNames_, "") };
    inline GetQueryOptimizeDataTrendRequest& setTagNames(string tagNames) { DARABONBA_PTR_SET_VALUE(tagNames_, tagNames) };


  protected:
    // The end time of the query. Specify the time in the UNIX timestamp format. Unit: milliseconds.
    // 
    // > The end time must be later than the start time. The latest queryable data is up to 00:00:00 on the current day.
    // 
    // This parameter is required.
    shared_ptr<string> end_ {};
    // The database engine. Valid values:
    // 
    // - **MySQL**
    // - **PolarDBMySQL**
    // - **PostgreSQL**
    // 
    // This parameter is required.
    shared_ptr<string> engine_ {};
    // The IDs of the instances. Separate multiple instance IDs with commas (,).
    shared_ptr<string> instanceIds_ {};
    // The region where the instances reside. Valid values:
    // 
    // - **cn-china**: the Chinese mainland.
    // - **cn-hongkong**: Hong Kong (China).
    // - **ap-southeast-1**: Singapore.
    // 
    // This parameter takes effect only when the **InstanceIds** request parameter is left empty. If the **InstanceIds** request parameter is left empty, data is retrieved based on the region specified by the **Region** parameter, and the default region is **cn-china**. If the **InstanceIds** request parameter is not empty, data is retrieved based on the region of the first instance specified in **InstanceIds**, regardless of whether the **Region** parameter is specified.
    // 
    // > For instances created in regions in the Chinese mainland, set this parameter to **cn-china**.
    shared_ptr<string> region_ {};
    // The start time of the query. Specify the time in the UNIX timestamp format. Unit: milliseconds.
    // 
    // > The start time cannot be more than two months earlier than the current time.
    // 
    // This parameter is required.
    shared_ptr<string> start_ {};
    // The reserved parameter.
    shared_ptr<string> tagNames_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif
