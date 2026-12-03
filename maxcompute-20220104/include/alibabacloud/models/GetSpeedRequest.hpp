// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSPEEDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSPEEDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetSpeedRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSpeedRequest& obj) { 
      DARABONBA_PTR_TO_JSON(end, end_);
      DARABONBA_PTR_TO_JSON(interval, interval_);
      DARABONBA_PTR_TO_JSON(start, start_);
    };
    friend void from_json(const Darabonba::Json& j, GetSpeedRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(end, end_);
      DARABONBA_PTR_FROM_JSON(interval, interval_);
      DARABONBA_PTR_FROM_JSON(start, start_);
    };
    GetSpeedRequest() = default ;
    GetSpeedRequest(const GetSpeedRequest &) = default ;
    GetSpeedRequest(GetSpeedRequest &&) = default ;
    GetSpeedRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSpeedRequest() = default ;
    GetSpeedRequest& operator=(const GetSpeedRequest &) = default ;
    GetSpeedRequest& operator=(GetSpeedRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->end_ == nullptr
        && this->interval_ == nullptr && this->start_ == nullptr; };
    // end Field Functions 
    bool hasEnd() const { return this->end_ != nullptr;};
    void deleteEnd() { this->end_ = nullptr;};
    inline string getEnd() const { DARABONBA_PTR_GET_DEFAULT(end_, "") };
    inline GetSpeedRequest& setEnd(string end) { DARABONBA_PTR_SET_VALUE(end_, end) };


    // interval Field Functions 
    bool hasInterval() const { return this->interval_ != nullptr;};
    void deleteInterval() { this->interval_ = nullptr;};
    inline string getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, "") };
    inline GetSpeedRequest& setInterval(string interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    // start Field Functions 
    bool hasStart() const { return this->start_ != nullptr;};
    void deleteStart() { this->start_ = nullptr;};
    inline string getStart() const { DARABONBA_PTR_GET_DEFAULT(start_, "") };
    inline GetSpeedRequest& setStart(string start) { DARABONBA_PTR_SET_VALUE(start_, start) };


  protected:
    // The end time for statistics collection. If interval is set to DAY, statistics are collected by date, and the first 10 characters of the value must be in the yyyy-MM-dd format. If interval is set to HOUR, the value must be in the yyyy-MM-ddTHH:mm:ss format, with the date and time separated by the letter T.
    // 
    // This parameter is required.
    shared_ptr<string> end_ {};
    // The statistical granularity. Valid values:
    // - DAY: Collects statistics by day.
    // - HOUR: Collects statistics by hour.
    // Default value: DAY. The value is case-insensitive.
    shared_ptr<string> interval_ {};
    // The start time for statistics collection. If interval is set to DAY, statistics are collected by date, and the first 10 characters of the value must be in the yyyy-MM-dd format. If interval is set to HOUR, the value must be in the yyyy-MM-ddTHH:mm:ss format, with the date and time separated by the letter T.
    // 
    // This parameter is required.
    shared_ptr<string> start_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
