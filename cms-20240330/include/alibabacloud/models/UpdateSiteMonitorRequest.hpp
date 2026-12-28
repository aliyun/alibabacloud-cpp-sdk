// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESITEMONITORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESITEMONITORREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateSiteMonitorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSiteMonitorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(address, address_);
      DARABONBA_PTR_TO_JSON(customSchedule, customSchedule_);
      DARABONBA_PTR_TO_JSON(interval, interval_);
      DARABONBA_PTR_TO_JSON(intervalUnit, intervalUnit_);
      DARABONBA_PTR_TO_JSON(ispCities, ispCities_);
      DARABONBA_PTR_TO_JSON(option, option_);
      DARABONBA_PTR_TO_JSON(taskName, taskName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSiteMonitorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(address, address_);
      DARABONBA_PTR_FROM_JSON(customSchedule, customSchedule_);
      DARABONBA_PTR_FROM_JSON(interval, interval_);
      DARABONBA_PTR_FROM_JSON(intervalUnit, intervalUnit_);
      DARABONBA_PTR_FROM_JSON(ispCities, ispCities_);
      DARABONBA_PTR_FROM_JSON(option, option_);
      DARABONBA_PTR_FROM_JSON(taskName, taskName_);
    };
    UpdateSiteMonitorRequest() = default ;
    UpdateSiteMonitorRequest(const UpdateSiteMonitorRequest &) = default ;
    UpdateSiteMonitorRequest(UpdateSiteMonitorRequest &&) = default ;
    UpdateSiteMonitorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSiteMonitorRequest() = default ;
    UpdateSiteMonitorRequest& operator=(const UpdateSiteMonitorRequest &) = default ;
    UpdateSiteMonitorRequest& operator=(UpdateSiteMonitorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class IspCities : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IspCities& obj) { 
        DARABONBA_PTR_TO_JSON(city, city_);
        DARABONBA_PTR_TO_JSON(isp, isp_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, IspCities& obj) { 
        DARABONBA_PTR_FROM_JSON(city, city_);
        DARABONBA_PTR_FROM_JSON(isp, isp_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      IspCities() = default ;
      IspCities(const IspCities &) = default ;
      IspCities(IspCities &&) = default ;
      IspCities(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IspCities() = default ;
      IspCities& operator=(const IspCities &) = default ;
      IspCities& operator=(IspCities &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->city_ == nullptr
        && this->isp_ == nullptr && this->type_ == nullptr; };
      // city Field Functions 
      bool hasCity() const { return this->city_ != nullptr;};
      void deleteCity() { this->city_ = nullptr;};
      inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
      inline IspCities& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


      // isp Field Functions 
      bool hasIsp() const { return this->isp_ != nullptr;};
      void deleteIsp() { this->isp_ = nullptr;};
      inline string getIsp() const { DARABONBA_PTR_GET_DEFAULT(isp_, "") };
      inline IspCities& setIsp(string isp) { DARABONBA_PTR_SET_VALUE(isp_, isp) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline IspCities& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The code of the city where the detection point is located.
      shared_ptr<string> city_ {};
      // The code of the carrier to which the detection point belongs. isp and city are used together to match detection points.
      shared_ptr<string> isp_ {};
      // The network type of the detection point, such as IDC (data center), LASTMILE (last mile), and MOBILE (mobile network). Available types depend on the detection point and task type.
      shared_ptr<string> type_ {};
    };

    class CustomSchedule : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CustomSchedule& obj) { 
        DARABONBA_PTR_TO_JSON(days, days_);
        DARABONBA_PTR_TO_JSON(endHour, endHour_);
        DARABONBA_PTR_TO_JSON(startHour, startHour_);
        DARABONBA_PTR_TO_JSON(timeZone, timeZone_);
      };
      friend void from_json(const Darabonba::Json& j, CustomSchedule& obj) { 
        DARABONBA_PTR_FROM_JSON(days, days_);
        DARABONBA_PTR_FROM_JSON(endHour, endHour_);
        DARABONBA_PTR_FROM_JSON(startHour, startHour_);
        DARABONBA_PTR_FROM_JSON(timeZone, timeZone_);
      };
      CustomSchedule() = default ;
      CustomSchedule(const CustomSchedule &) = default ;
      CustomSchedule(CustomSchedule &&) = default ;
      CustomSchedule(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CustomSchedule() = default ;
      CustomSchedule& operator=(const CustomSchedule &) = default ;
      CustomSchedule& operator=(CustomSchedule &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->days_ == nullptr
        && this->endHour_ == nullptr && this->startHour_ == nullptr && this->timeZone_ == nullptr; };
      // days Field Functions 
      bool hasDays() const { return this->days_ != nullptr;};
      void deleteDays() { this->days_ = nullptr;};
      inline const vector<int32_t> & getDays() const { DARABONBA_PTR_GET_CONST(days_, vector<int32_t>) };
      inline vector<int32_t> getDays() { DARABONBA_PTR_GET(days_, vector<int32_t>) };
      inline CustomSchedule& setDays(const vector<int32_t> & days) { DARABONBA_PTR_SET_VALUE(days_, days) };
      inline CustomSchedule& setDays(vector<int32_t> && days) { DARABONBA_PTR_SET_RVALUE(days_, days) };


      // endHour Field Functions 
      bool hasEndHour() const { return this->endHour_ != nullptr;};
      void deleteEndHour() { this->endHour_ = nullptr;};
      inline int32_t getEndHour() const { DARABONBA_PTR_GET_DEFAULT(endHour_, 0) };
      inline CustomSchedule& setEndHour(int32_t endHour) { DARABONBA_PTR_SET_VALUE(endHour_, endHour) };


      // startHour Field Functions 
      bool hasStartHour() const { return this->startHour_ != nullptr;};
      void deleteStartHour() { this->startHour_ = nullptr;};
      inline int32_t getStartHour() const { DARABONBA_PTR_GET_DEFAULT(startHour_, 0) };
      inline CustomSchedule& setStartHour(int32_t startHour) { DARABONBA_PTR_SET_VALUE(startHour_, startHour) };


      // timeZone Field Functions 
      bool hasTimeZone() const { return this->timeZone_ != nullptr;};
      void deleteTimeZone() { this->timeZone_ = nullptr;};
      inline string getTimeZone() const { DARABONBA_PTR_GET_DEFAULT(timeZone_, "") };
      inline CustomSchedule& setTimeZone(string timeZone) { DARABONBA_PTR_SET_VALUE(timeZone_, timeZone) };


    protected:
      // The list of day numbers of the week when probes are executed.
      shared_ptr<vector<int32_t>> days_ {};
      // The end hour of the probing period, using the time zone specified by timeZone.
      shared_ptr<int32_t> endHour_ {};
      // The start hour of the probing period, using the time zone specified by timeZone.
      shared_ptr<int32_t> startHour_ {};
      // The time zone of the probing schedule, used to interpret startHour and endHour.
      shared_ptr<string> timeZone_ {};
    };

    virtual bool empty() const override { return this->address_ == nullptr
        && this->customSchedule_ == nullptr && this->interval_ == nullptr && this->intervalUnit_ == nullptr && this->ispCities_ == nullptr && this->option_ == nullptr
        && this->taskName_ == nullptr; };
    // address Field Functions 
    bool hasAddress() const { return this->address_ != nullptr;};
    void deleteAddress() { this->address_ = nullptr;};
    inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
    inline UpdateSiteMonitorRequest& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


    // customSchedule Field Functions 
    bool hasCustomSchedule() const { return this->customSchedule_ != nullptr;};
    void deleteCustomSchedule() { this->customSchedule_ = nullptr;};
    inline const UpdateSiteMonitorRequest::CustomSchedule & getCustomSchedule() const { DARABONBA_PTR_GET_CONST(customSchedule_, UpdateSiteMonitorRequest::CustomSchedule) };
    inline UpdateSiteMonitorRequest::CustomSchedule getCustomSchedule() { DARABONBA_PTR_GET(customSchedule_, UpdateSiteMonitorRequest::CustomSchedule) };
    inline UpdateSiteMonitorRequest& setCustomSchedule(const UpdateSiteMonitorRequest::CustomSchedule & customSchedule) { DARABONBA_PTR_SET_VALUE(customSchedule_, customSchedule) };
    inline UpdateSiteMonitorRequest& setCustomSchedule(UpdateSiteMonitorRequest::CustomSchedule && customSchedule) { DARABONBA_PTR_SET_RVALUE(customSchedule_, customSchedule) };


    // interval Field Functions 
    bool hasInterval() const { return this->interval_ != nullptr;};
    void deleteInterval() { this->interval_ = nullptr;};
    inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
    inline UpdateSiteMonitorRequest& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    // intervalUnit Field Functions 
    bool hasIntervalUnit() const { return this->intervalUnit_ != nullptr;};
    void deleteIntervalUnit() { this->intervalUnit_ = nullptr;};
    inline string getIntervalUnit() const { DARABONBA_PTR_GET_DEFAULT(intervalUnit_, "") };
    inline UpdateSiteMonitorRequest& setIntervalUnit(string intervalUnit) { DARABONBA_PTR_SET_VALUE(intervalUnit_, intervalUnit) };


    // ispCities Field Functions 
    bool hasIspCities() const { return this->ispCities_ != nullptr;};
    void deleteIspCities() { this->ispCities_ = nullptr;};
    inline const vector<UpdateSiteMonitorRequest::IspCities> & getIspCities() const { DARABONBA_PTR_GET_CONST(ispCities_, vector<UpdateSiteMonitorRequest::IspCities>) };
    inline vector<UpdateSiteMonitorRequest::IspCities> getIspCities() { DARABONBA_PTR_GET(ispCities_, vector<UpdateSiteMonitorRequest::IspCities>) };
    inline UpdateSiteMonitorRequest& setIspCities(const vector<UpdateSiteMonitorRequest::IspCities> & ispCities) { DARABONBA_PTR_SET_VALUE(ispCities_, ispCities) };
    inline UpdateSiteMonitorRequest& setIspCities(vector<UpdateSiteMonitorRequest::IspCities> && ispCities) { DARABONBA_PTR_SET_RVALUE(ispCities_, ispCities) };


    // option Field Functions 
    bool hasOption() const { return this->option_ != nullptr;};
    void deleteOption() { this->option_ = nullptr;};
    inline string getOption() const { DARABONBA_PTR_GET_DEFAULT(option_, "") };
    inline UpdateSiteMonitorRequest& setOption(string option) { DARABONBA_PTR_SET_VALUE(option_, option) };


    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline UpdateSiteMonitorRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


  protected:
    // The target address to monitor. Specify a URL, domain name, or IP address based on the probing protocol of the task.
    shared_ptr<string> address_ {};
    // The custom probing schedule, which specifies the probing days of the week, start and end hours, and time zone.
    shared_ptr<UpdateSiteMonitorRequest::CustomSchedule> customSchedule_ {};
    // The time interval between two consecutive probes. Values from 1 to 60 are interpreted as minutes, and values from 1000 to 60000 are interpreted as milliseconds. Available values in milliseconds are subject to account permissions and probe types.
    shared_ptr<int32_t> interval_ {};
    // The unit of the probing interval. min indicates minutes, and ms indicates milliseconds. When updating interval, the server determines the actual unit based on its value.
    shared_ptr<string> intervalUnit_ {};
    // The list of detection points used to perform probes. Each item describes the city, carrier, and network type of a detection point.
    shared_ptr<vector<UpdateSiteMonitorRequest::IspCities>> ispCities_ {};
    // The extended configuration corresponding to the probing protocol, passed as a JSON string. The supported configuration items vary depending on the probing protocol of the task.
    shared_ptr<string> option_ {};
    // The updated name of the site monitoring task.
    shared_ptr<string> taskName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
