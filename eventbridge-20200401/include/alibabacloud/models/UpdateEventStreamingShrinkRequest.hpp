// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEEVENTSTREAMINGSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEEVENTSTREAMINGSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class UpdateEventStreamingShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEventStreamingShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EventStreamingName, eventStreamingName_);
      DARABONBA_PTR_TO_JSON(FilterPattern, filterPattern_);
      DARABONBA_PTR_TO_JSON(Metadata, metadata_);
      DARABONBA_PTR_TO_JSON(RunOptions, runOptionsShrink_);
      DARABONBA_PTR_TO_JSON(Sink, sinkShrink_);
      DARABONBA_PTR_TO_JSON(Source, sourceShrink_);
      DARABONBA_PTR_TO_JSON(Transforms, transformsShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEventStreamingShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EventStreamingName, eventStreamingName_);
      DARABONBA_PTR_FROM_JSON(FilterPattern, filterPattern_);
      DARABONBA_PTR_FROM_JSON(Metadata, metadata_);
      DARABONBA_PTR_FROM_JSON(RunOptions, runOptionsShrink_);
      DARABONBA_PTR_FROM_JSON(Sink, sinkShrink_);
      DARABONBA_PTR_FROM_JSON(Source, sourceShrink_);
      DARABONBA_PTR_FROM_JSON(Transforms, transformsShrink_);
    };
    UpdateEventStreamingShrinkRequest() = default ;
    UpdateEventStreamingShrinkRequest(const UpdateEventStreamingShrinkRequest &) = default ;
    UpdateEventStreamingShrinkRequest(UpdateEventStreamingShrinkRequest &&) = default ;
    UpdateEventStreamingShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEventStreamingShrinkRequest() = default ;
    UpdateEventStreamingShrinkRequest& operator=(const UpdateEventStreamingShrinkRequest &) = default ;
    UpdateEventStreamingShrinkRequest& operator=(UpdateEventStreamingShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->eventStreamingName_ == nullptr && this->filterPattern_ == nullptr && this->metadata_ == nullptr && this->runOptionsShrink_ == nullptr && this->sinkShrink_ == nullptr
        && this->sourceShrink_ == nullptr && this->transformsShrink_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateEventStreamingShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // eventStreamingName Field Functions 
    bool hasEventStreamingName() const { return this->eventStreamingName_ != nullptr;};
    void deleteEventStreamingName() { this->eventStreamingName_ = nullptr;};
    inline string getEventStreamingName() const { DARABONBA_PTR_GET_DEFAULT(eventStreamingName_, "") };
    inline UpdateEventStreamingShrinkRequest& setEventStreamingName(string eventStreamingName) { DARABONBA_PTR_SET_VALUE(eventStreamingName_, eventStreamingName) };


    // filterPattern Field Functions 
    bool hasFilterPattern() const { return this->filterPattern_ != nullptr;};
    void deleteFilterPattern() { this->filterPattern_ = nullptr;};
    inline string getFilterPattern() const { DARABONBA_PTR_GET_DEFAULT(filterPattern_, "") };
    inline UpdateEventStreamingShrinkRequest& setFilterPattern(string filterPattern) { DARABONBA_PTR_SET_VALUE(filterPattern_, filterPattern) };


    // metadata Field Functions 
    bool hasMetadata() const { return this->metadata_ != nullptr;};
    void deleteMetadata() { this->metadata_ = nullptr;};
    inline string getMetadata() const { DARABONBA_PTR_GET_DEFAULT(metadata_, "") };
    inline UpdateEventStreamingShrinkRequest& setMetadata(string metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };


    // runOptionsShrink Field Functions 
    bool hasRunOptionsShrink() const { return this->runOptionsShrink_ != nullptr;};
    void deleteRunOptionsShrink() { this->runOptionsShrink_ = nullptr;};
    inline string getRunOptionsShrink() const { DARABONBA_PTR_GET_DEFAULT(runOptionsShrink_, "") };
    inline UpdateEventStreamingShrinkRequest& setRunOptionsShrink(string runOptionsShrink) { DARABONBA_PTR_SET_VALUE(runOptionsShrink_, runOptionsShrink) };


    // sinkShrink Field Functions 
    bool hasSinkShrink() const { return this->sinkShrink_ != nullptr;};
    void deleteSinkShrink() { this->sinkShrink_ = nullptr;};
    inline string getSinkShrink() const { DARABONBA_PTR_GET_DEFAULT(sinkShrink_, "") };
    inline UpdateEventStreamingShrinkRequest& setSinkShrink(string sinkShrink) { DARABONBA_PTR_SET_VALUE(sinkShrink_, sinkShrink) };


    // sourceShrink Field Functions 
    bool hasSourceShrink() const { return this->sourceShrink_ != nullptr;};
    void deleteSourceShrink() { this->sourceShrink_ = nullptr;};
    inline string getSourceShrink() const { DARABONBA_PTR_GET_DEFAULT(sourceShrink_, "") };
    inline UpdateEventStreamingShrinkRequest& setSourceShrink(string sourceShrink) { DARABONBA_PTR_SET_VALUE(sourceShrink_, sourceShrink) };


    // transformsShrink Field Functions 
    bool hasTransformsShrink() const { return this->transformsShrink_ != nullptr;};
    void deleteTransformsShrink() { this->transformsShrink_ = nullptr;};
    inline string getTransformsShrink() const { DARABONBA_PTR_GET_DEFAULT(transformsShrink_, "") };
    inline UpdateEventStreamingShrinkRequest& setTransformsShrink(string transformsShrink) { DARABONBA_PTR_SET_VALUE(transformsShrink_, transformsShrink) };


  protected:
    // The description of the event stream.
    shared_ptr<string> description_ {};
    // The name of the event stream.
    // 
    // This parameter is required.
    shared_ptr<string> eventStreamingName_ {};
    // The event filtering rule. If you do not specify this parameter, all events are matched. For more information, see [Event patterns](https://www.alibabacloud.com/help/en/eventbridge/user-guide/event-patterns).
    shared_ptr<string> filterPattern_ {};
    // The common JSON Configurations for the event provider (mutually exclusive with Source).
    shared_ptr<string> metadata_ {};
    // The runtime environment parameters.
    shared_ptr<string> runOptionsShrink_ {};
    // The event target. You must select exactly one sink type.
    shared_ptr<string> sinkShrink_ {};
    // The event provider. You must select exactly one source type and configure its parameters.
    shared_ptr<string> sourceShrink_ {};
    // The transform-related configurations.
    shared_ptr<string> transformsShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
