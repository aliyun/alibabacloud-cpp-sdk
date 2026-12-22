// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEEVENTSTREAMINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEEVENTSTREAMINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class DeleteEventStreamingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEventStreamingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EventStreamingName, eventStreamingName_);
      DARABONBA_PTR_TO_JSON(Force, force_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteEventStreamingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EventStreamingName, eventStreamingName_);
      DARABONBA_PTR_FROM_JSON(Force, force_);
    };
    DeleteEventStreamingRequest() = default ;
    DeleteEventStreamingRequest(const DeleteEventStreamingRequest &) = default ;
    DeleteEventStreamingRequest(DeleteEventStreamingRequest &&) = default ;
    DeleteEventStreamingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEventStreamingRequest() = default ;
    DeleteEventStreamingRequest& operator=(const DeleteEventStreamingRequest &) = default ;
    DeleteEventStreamingRequest& operator=(DeleteEventStreamingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eventStreamingName_ == nullptr
        && this->force_ == nullptr; };
    // eventStreamingName Field Functions 
    bool hasEventStreamingName() const { return this->eventStreamingName_ != nullptr;};
    void deleteEventStreamingName() { this->eventStreamingName_ = nullptr;};
    inline string getEventStreamingName() const { DARABONBA_PTR_GET_DEFAULT(eventStreamingName_, "") };
    inline DeleteEventStreamingRequest& setEventStreamingName(string eventStreamingName) { DARABONBA_PTR_SET_VALUE(eventStreamingName_, eventStreamingName) };


    // force Field Functions 
    bool hasForce() const { return this->force_ != nullptr;};
    void deleteForce() { this->force_ = nullptr;};
    inline bool getForce() const { DARABONBA_PTR_GET_DEFAULT(force_, false) };
    inline DeleteEventStreamingRequest& setForce(bool force) { DARABONBA_PTR_SET_VALUE(force_, force) };


  protected:
    // The name of the event stream to delete.
    // 
    // This parameter is required.
    shared_ptr<string> eventStreamingName_ {};
    // Specifies whether to force delete the event stream. If Settings is true, deletion interception based on system label is ignored. Default value: false.
    shared_ptr<bool> force_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
