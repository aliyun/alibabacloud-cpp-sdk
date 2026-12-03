// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMMSNETWORKBANDWIDTHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMMSNETWORKBANDWIDTHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMmsNetworkBandwidthRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMmsNetworkBandwidthRequest& obj) { 
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(networklink, networklink_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetMmsNetworkBandwidthRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(networklink, networklink_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
    };
    GetMmsNetworkBandwidthRequest() = default ;
    GetMmsNetworkBandwidthRequest(const GetMmsNetworkBandwidthRequest &) = default ;
    GetMmsNetworkBandwidthRequest(GetMmsNetworkBandwidthRequest &&) = default ;
    GetMmsNetworkBandwidthRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMmsNetworkBandwidthRequest() = default ;
    GetMmsNetworkBandwidthRequest& operator=(const GetMmsNetworkBandwidthRequest &) = default ;
    GetMmsNetworkBandwidthRequest& operator=(GetMmsNetworkBandwidthRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->networklink_ == nullptr && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline GetMmsNetworkBandwidthRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // networklink Field Functions 
    bool hasNetworklink() const { return this->networklink_ != nullptr;};
    void deleteNetworklink() { this->networklink_ = nullptr;};
    inline string getNetworklink() const { DARABONBA_PTR_GET_DEFAULT(networklink_, "") };
    inline GetMmsNetworkBandwidthRequest& setNetworklink(string networklink) { DARABONBA_PTR_SET_VALUE(networklink_, networklink) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline GetMmsNetworkBandwidthRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end time of the query, specified as a UNIX timestamp in seconds. The value must be greater than the startTime value, and the interval between the start time and the end time cannot exceed 12 hours.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The NetworkLink used by the current user\"s data source, in the format of VPC ID:region ID.
    // 
    // This parameter is required.
    shared_ptr<string> networklink_ {};
    // The start time of the query, specified as a UNIX timestamp in seconds. The value must be less than the endTime value, and the interval between the start time and the end time cannot exceed 12 hours.
    // 
    // This parameter is required.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
