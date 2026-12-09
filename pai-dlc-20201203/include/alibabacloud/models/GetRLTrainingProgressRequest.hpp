// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRLTRAININGPROGRESSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRLTRAININGPROGRESSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetRLTrainingProgressRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRLTrainingProgressRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetRLTrainingProgressRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    GetRLTrainingProgressRequest() = default ;
    GetRLTrainingProgressRequest(const GetRLTrainingProgressRequest &) = default ;
    GetRLTrainingProgressRequest(GetRLTrainingProgressRequest &&) = default ;
    GetRLTrainingProgressRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRLTrainingProgressRequest() = default ;
    GetRLTrainingProgressRequest& operator=(const GetRLTrainingProgressRequest &) = default ;
    GetRLTrainingProgressRequest& operator=(GetRLTrainingProgressRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetRLTrainingProgressRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetRLTrainingProgressRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end time of the query window in UTC RFC3339 format. Default value: now.
    shared_ptr<string> endTime_ {};
    // The start time of the query window in UTC RFC3339 format. Default value: EndTime-7d.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
