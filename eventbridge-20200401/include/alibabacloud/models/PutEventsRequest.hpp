// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUTEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUTEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class PutEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PutEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EventBusName, eventBusName_);
      DARABONBA_PTR_TO_JSON(EventList, eventList_);
    };
    friend void from_json(const Darabonba::Json& j, PutEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EventBusName, eventBusName_);
      DARABONBA_PTR_FROM_JSON(EventList, eventList_);
    };
    PutEventsRequest() = default ;
    PutEventsRequest(const PutEventsRequest &) = default ;
    PutEventsRequest(PutEventsRequest &&) = default ;
    PutEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PutEventsRequest() = default ;
    PutEventsRequest& operator=(const PutEventsRequest &) = default ;
    PutEventsRequest& operator=(PutEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class EventList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EventList& obj) { 
        DARABONBA_ANY_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(DataContentType, dataContentType_);
        DARABONBA_PTR_TO_JSON(DataSchema, dataSchema_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Source, source_);
        DARABONBA_PTR_TO_JSON(SpecVersion, specVersion_);
        DARABONBA_PTR_TO_JSON(Subject, subject_);
        DARABONBA_PTR_TO_JSON(Time, time_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, EventList& obj) { 
        DARABONBA_ANY_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(DataContentType, dataContentType_);
        DARABONBA_PTR_FROM_JSON(DataSchema, dataSchema_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Source, source_);
        DARABONBA_PTR_FROM_JSON(SpecVersion, specVersion_);
        DARABONBA_PTR_FROM_JSON(Subject, subject_);
        DARABONBA_PTR_FROM_JSON(Time, time_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      EventList() = default ;
      EventList(const EventList &) = default ;
      EventList(EventList &&) = default ;
      EventList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EventList() = default ;
      EventList& operator=(const EventList &) = default ;
      EventList& operator=(EventList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->data_ == nullptr
        && this->dataContentType_ == nullptr && this->dataSchema_ == nullptr && this->id_ == nullptr && this->source_ == nullptr && this->specVersion_ == nullptr
        && this->subject_ == nullptr && this->time_ == nullptr && this->type_ == nullptr; };
      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline       const Darabonba::Json & getData() const { DARABONBA_GET(data_) };
      Darabonba::Json & getData() { DARABONBA_GET(data_) };
      inline EventList& setData(const Darabonba::Json & data) { DARABONBA_SET_VALUE(data_, data) };
      inline EventList& setData(Darabonba::Json && data) { DARABONBA_SET_RVALUE(data_, data) };


      // dataContentType Field Functions 
      bool hasDataContentType() const { return this->dataContentType_ != nullptr;};
      void deleteDataContentType() { this->dataContentType_ = nullptr;};
      inline string getDataContentType() const { DARABONBA_PTR_GET_DEFAULT(dataContentType_, "") };
      inline EventList& setDataContentType(string dataContentType) { DARABONBA_PTR_SET_VALUE(dataContentType_, dataContentType) };


      // dataSchema Field Functions 
      bool hasDataSchema() const { return this->dataSchema_ != nullptr;};
      void deleteDataSchema() { this->dataSchema_ = nullptr;};
      inline string getDataSchema() const { DARABONBA_PTR_GET_DEFAULT(dataSchema_, "") };
      inline EventList& setDataSchema(string dataSchema) { DARABONBA_PTR_SET_VALUE(dataSchema_, dataSchema) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline EventList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline EventList& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // specVersion Field Functions 
      bool hasSpecVersion() const { return this->specVersion_ != nullptr;};
      void deleteSpecVersion() { this->specVersion_ = nullptr;};
      inline string getSpecVersion() const { DARABONBA_PTR_GET_DEFAULT(specVersion_, "") };
      inline EventList& setSpecVersion(string specVersion) { DARABONBA_PTR_SET_VALUE(specVersion_, specVersion) };


      // subject Field Functions 
      bool hasSubject() const { return this->subject_ != nullptr;};
      void deleteSubject() { this->subject_ = nullptr;};
      inline string getSubject() const { DARABONBA_PTR_GET_DEFAULT(subject_, "") };
      inline EventList& setSubject(string subject) { DARABONBA_PTR_SET_VALUE(subject_, subject) };


      // time Field Functions 
      bool hasTime() const { return this->time_ != nullptr;};
      void deleteTime() { this->time_ = nullptr;};
      inline string getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, "") };
      inline EventList& setTime(string time) { DARABONBA_PTR_SET_VALUE(time_, time) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline EventList& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The event payload.
      Darabonba::Json data_ {};
      // The data format.
      shared_ptr<string> dataContentType_ {};
      // The data schema address.
      shared_ptr<string> dataSchema_ {};
      // The event ID.
      // 
      // This parameter is required.
      shared_ptr<string> id_ {};
      // The event source.
      // 
      // This parameter is required.
      shared_ptr<string> source_ {};
      // The protocol version.
      shared_ptr<string> specVersion_ {};
      // The event subject.
      shared_ptr<string> subject_ {};
      // The event time.
      shared_ptr<string> time_ {};
      // The event type.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->eventBusName_ == nullptr
        && this->eventList_ == nullptr; };
    // eventBusName Field Functions 
    bool hasEventBusName() const { return this->eventBusName_ != nullptr;};
    void deleteEventBusName() { this->eventBusName_ = nullptr;};
    inline string getEventBusName() const { DARABONBA_PTR_GET_DEFAULT(eventBusName_, "") };
    inline PutEventsRequest& setEventBusName(string eventBusName) { DARABONBA_PTR_SET_VALUE(eventBusName_, eventBusName) };


    // eventList Field Functions 
    bool hasEventList() const { return this->eventList_ != nullptr;};
    void deleteEventList() { this->eventList_ = nullptr;};
    inline const vector<PutEventsRequest::EventList> & getEventList() const { DARABONBA_PTR_GET_CONST(eventList_, vector<PutEventsRequest::EventList>) };
    inline vector<PutEventsRequest::EventList> getEventList() { DARABONBA_PTR_GET(eventList_, vector<PutEventsRequest::EventList>) };
    inline PutEventsRequest& setEventList(const vector<PutEventsRequest::EventList> & eventList) { DARABONBA_PTR_SET_VALUE(eventList_, eventList) };
    inline PutEventsRequest& setEventList(vector<PutEventsRequest::EventList> && eventList) { DARABONBA_PTR_SET_RVALUE(eventList_, eventList) };


  protected:
    // The name of the event bus.
    // 
    // This parameter is required.
    shared_ptr<string> eventBusName_ {};
    // The list of events.
    shared_ptr<vector<PutEventsRequest::EventList>> eventList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
