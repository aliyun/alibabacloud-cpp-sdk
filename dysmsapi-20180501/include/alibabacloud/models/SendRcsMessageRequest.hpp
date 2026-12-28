// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDRCSMESSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDRCSMESSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{
namespace Models
{
  class SendRcsMessageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendRcsMessageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentId, agentId_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Extra, extra_);
      DARABONBA_PTR_TO_JSON(Recipient, recipient_);
    };
    friend void from_json(const Darabonba::Json& j, SendRcsMessageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentId, agentId_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Extra, extra_);
      DARABONBA_PTR_FROM_JSON(Recipient, recipient_);
    };
    SendRcsMessageRequest() = default ;
    SendRcsMessageRequest(const SendRcsMessageRequest &) = default ;
    SendRcsMessageRequest(SendRcsMessageRequest &&) = default ;
    SendRcsMessageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendRcsMessageRequest() = default ;
    SendRcsMessageRequest& operator=(const SendRcsMessageRequest &) = default ;
    SendRcsMessageRequest& operator=(SendRcsMessageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Content : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Content& obj) { 
        DARABONBA_PTR_TO_JSON(Media, media_);
        DARABONBA_PTR_TO_JSON(RichCard, richCard_);
        DARABONBA_PTR_TO_JSON(Suggestions, suggestions_);
        DARABONBA_PTR_TO_JSON(Text, text_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Content& obj) { 
        DARABONBA_PTR_FROM_JSON(Media, media_);
        DARABONBA_PTR_FROM_JSON(RichCard, richCard_);
        DARABONBA_PTR_FROM_JSON(Suggestions, suggestions_);
        DARABONBA_PTR_FROM_JSON(Text, text_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Content() = default ;
      Content(const Content &) = default ;
      Content(Content &&) = default ;
      Content(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Content() = default ;
      Content& operator=(const Content &) = default ;
      Content& operator=(Content &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Suggestions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Suggestions& obj) { 
          DARABONBA_PTR_TO_JSON(Action, action_);
          DARABONBA_PTR_TO_JSON(Reply, reply_);
          DARABONBA_PTR_TO_JSON(SuggestionDisplay, suggestionDisplay_);
        };
        friend void from_json(const Darabonba::Json& j, Suggestions& obj) { 
          DARABONBA_PTR_FROM_JSON(Action, action_);
          DARABONBA_PTR_FROM_JSON(Reply, reply_);
          DARABONBA_PTR_FROM_JSON(SuggestionDisplay, suggestionDisplay_);
        };
        Suggestions() = default ;
        Suggestions(const Suggestions &) = default ;
        Suggestions(Suggestions &&) = default ;
        Suggestions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Suggestions() = default ;
        Suggestions& operator=(const Suggestions &) = default ;
        Suggestions& operator=(Suggestions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Reply : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Reply& obj) { 
            DARABONBA_PTR_TO_JSON(PostbackData, postbackData_);
            DARABONBA_PTR_TO_JSON(Text, text_);
          };
          friend void from_json(const Darabonba::Json& j, Reply& obj) { 
            DARABONBA_PTR_FROM_JSON(PostbackData, postbackData_);
            DARABONBA_PTR_FROM_JSON(Text, text_);
          };
          Reply() = default ;
          Reply(const Reply &) = default ;
          Reply(Reply &&) = default ;
          Reply(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Reply() = default ;
          Reply& operator=(const Reply &) = default ;
          Reply& operator=(Reply &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->postbackData_ == nullptr
        && this->text_ == nullptr; };
          // postbackData Field Functions 
          bool hasPostbackData() const { return this->postbackData_ != nullptr;};
          void deletePostbackData() { this->postbackData_ = nullptr;};
          inline string getPostbackData() const { DARABONBA_PTR_GET_DEFAULT(postbackData_, "") };
          inline Reply& setPostbackData(string postbackData) { DARABONBA_PTR_SET_VALUE(postbackData_, postbackData) };


          // text Field Functions 
          bool hasText() const { return this->text_ != nullptr;};
          void deleteText() { this->text_ = nullptr;};
          inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
          inline Reply& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


        protected:
          // The business data returned when the user selects the suggested reply. Encode 1 to 1,536 bytes of data into a standard Base64 string. Retain the required equal signs at the end. The encoded string can contain up to 2,048 characters.
          shared_ptr<string> postbackData_ {};
          // The display text of the suggested reply, such as confirm store visit. This parameter is required when you set a suggested reply. The text can contain up to 25 characters.
          shared_ptr<string> text_ {};
        };

        class Action : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Action& obj) { 
            DARABONBA_PTR_TO_JSON(CreateCalendarEventAction, createCalendarEventAction_);
            DARABONBA_PTR_TO_JSON(DialAction, dialAction_);
            DARABONBA_PTR_TO_JSON(FallbackUrl, fallbackUrl_);
            DARABONBA_PTR_TO_JSON(OpenUrlAction, openUrlAction_);
            DARABONBA_PTR_TO_JSON(PostbackData, postbackData_);
            DARABONBA_ANY_TO_JSON(ShareLocationAction, shareLocationAction_);
            DARABONBA_PTR_TO_JSON(Text, text_);
            DARABONBA_PTR_TO_JSON(ViewLocationAction, viewLocationAction_);
          };
          friend void from_json(const Darabonba::Json& j, Action& obj) { 
            DARABONBA_PTR_FROM_JSON(CreateCalendarEventAction, createCalendarEventAction_);
            DARABONBA_PTR_FROM_JSON(DialAction, dialAction_);
            DARABONBA_PTR_FROM_JSON(FallbackUrl, fallbackUrl_);
            DARABONBA_PTR_FROM_JSON(OpenUrlAction, openUrlAction_);
            DARABONBA_PTR_FROM_JSON(PostbackData, postbackData_);
            DARABONBA_ANY_FROM_JSON(ShareLocationAction, shareLocationAction_);
            DARABONBA_PTR_FROM_JSON(Text, text_);
            DARABONBA_PTR_FROM_JSON(ViewLocationAction, viewLocationAction_);
          };
          Action() = default ;
          Action(const Action &) = default ;
          Action(Action &&) = default ;
          Action(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Action() = default ;
          Action& operator=(const Action &) = default ;
          Action& operator=(Action &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ViewLocationAction : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ViewLocationAction& obj) { 
              DARABONBA_PTR_TO_JSON(Label, label_);
              DARABONBA_PTR_TO_JSON(LatLong, latLong_);
              DARABONBA_PTR_TO_JSON(Query, query_);
            };
            friend void from_json(const Darabonba::Json& j, ViewLocationAction& obj) { 
              DARABONBA_PTR_FROM_JSON(Label, label_);
              DARABONBA_PTR_FROM_JSON(LatLong, latLong_);
              DARABONBA_PTR_FROM_JSON(Query, query_);
            };
            ViewLocationAction() = default ;
            ViewLocationAction(const ViewLocationAction &) = default ;
            ViewLocationAction(ViewLocationAction &&) = default ;
            ViewLocationAction(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ViewLocationAction() = default ;
            ViewLocationAction& operator=(const ViewLocationAction &) = default ;
            ViewLocationAction& operator=(ViewLocationAction &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class LatLong : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const LatLong& obj) { 
                DARABONBA_PTR_TO_JSON(Latitude, latitude_);
                DARABONBA_PTR_TO_JSON(Longitude, longitude_);
              };
              friend void from_json(const Darabonba::Json& j, LatLong& obj) { 
                DARABONBA_PTR_FROM_JSON(Latitude, latitude_);
                DARABONBA_PTR_FROM_JSON(Longitude, longitude_);
              };
              LatLong() = default ;
              LatLong(const LatLong &) = default ;
              LatLong(LatLong &&) = default ;
              LatLong(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~LatLong() = default ;
              LatLong& operator=(const LatLong &) = default ;
              LatLong& operator=(LatLong &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->latitude_ == nullptr
        && this->longitude_ == nullptr; };
              // latitude Field Functions 
              bool hasLatitude() const { return this->latitude_ != nullptr;};
              void deleteLatitude() { this->latitude_ = nullptr;};
              inline double getLatitude() const { DARABONBA_PTR_GET_DEFAULT(latitude_, 0.0) };
              inline LatLong& setLatitude(double latitude) { DARABONBA_PTR_SET_VALUE(latitude_, latitude) };


              // longitude Field Functions 
              bool hasLongitude() const { return this->longitude_ != nullptr;};
              void deleteLongitude() { this->longitude_ = nullptr;};
              inline double getLongitude() const { DARABONBA_PTR_GET_DEFAULT(longitude_, 0.0) };
              inline LatLong& setLongitude(double longitude) { DARABONBA_PTR_SET_VALUE(longitude_, longitude) };


            protected:
              // The latitude of the destination, in degrees. Valid values: -90 to 90. A positive value indicates north latitude, and a negative value indicates south latitude.
              shared_ptr<double> latitude_ {};
              // The longitude of the destination, in degrees. Valid values: -180 to 180. A positive value indicates east longitude, and a negative value indicates west longitude.
              shared_ptr<double> longitude_ {};
            };

            virtual bool empty() const override { return this->label_ == nullptr
        && this->latLong_ == nullptr && this->query_ == nullptr; };
            // label Field Functions 
            bool hasLabel() const { return this->label_ != nullptr;};
            void deleteLabel() { this->label_ = nullptr;};
            inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
            inline ViewLocationAction& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


            // latLong Field Functions 
            bool hasLatLong() const { return this->latLong_ != nullptr;};
            void deleteLatLong() { this->latLong_ = nullptr;};
            inline const ViewLocationAction::LatLong & getLatLong() const { DARABONBA_PTR_GET_CONST(latLong_, ViewLocationAction::LatLong) };
            inline ViewLocationAction::LatLong getLatLong() { DARABONBA_PTR_GET(latLong_, ViewLocationAction::LatLong) };
            inline ViewLocationAction& setLatLong(const ViewLocationAction::LatLong & latLong) { DARABONBA_PTR_SET_VALUE(latLong_, latLong) };
            inline ViewLocationAction& setLatLong(ViewLocationAction::LatLong && latLong) { DARABONBA_PTR_SET_RVALUE(latLong_, latLong) };


            // query Field Functions 
            bool hasQuery() const { return this->query_ != nullptr;};
            void deleteQuery() { this->query_ = nullptr;};
            inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
            inline ViewLocationAction& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


          protected:
            // The name of the place displayed on the map marker, such as the store name. The label can contain up to 2,048 characters.
            shared_ptr<string> label_ {};
            // The latitude and longitude of the destination. Specify both Latitude and Longitude. If you use coordinates, omit the Query parameter.
            shared_ptr<ViewLocationAction::LatLong> latLong_ {};
            // The map search keyword, such as a place name or a detailed address. The keyword can contain up to 2,048 characters. This parameter and the LatLong parameter are mutually exclusive.
            shared_ptr<string> query_ {};
          };

          class OpenUrlAction : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const OpenUrlAction& obj) { 
              DARABONBA_PTR_TO_JSON(Application, application_);
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Url, url_);
              DARABONBA_PTR_TO_JSON(WebviewViewMode, webviewViewMode_);
            };
            friend void from_json(const Darabonba::Json& j, OpenUrlAction& obj) { 
              DARABONBA_PTR_FROM_JSON(Application, application_);
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Url, url_);
              DARABONBA_PTR_FROM_JSON(WebviewViewMode, webviewViewMode_);
            };
            OpenUrlAction() = default ;
            OpenUrlAction(const OpenUrlAction &) = default ;
            OpenUrlAction(OpenUrlAction &&) = default ;
            OpenUrlAction(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~OpenUrlAction() = default ;
            OpenUrlAction& operator=(const OpenUrlAction &) = default ;
            OpenUrlAction& operator=(OpenUrlAction &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->application_ == nullptr
        && this->description_ == nullptr && this->url_ == nullptr && this->webviewViewMode_ == nullptr; };
            // application Field Functions 
            bool hasApplication() const { return this->application_ != nullptr;};
            void deleteApplication() { this->application_ = nullptr;};
            inline string getApplication() const { DARABONBA_PTR_GET_DEFAULT(application_, "") };
            inline OpenUrlAction& setApplication(string application) { DARABONBA_PTR_SET_VALUE(application_, application) };


            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline OpenUrlAction& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // url Field Functions 
            bool hasUrl() const { return this->url_ != nullptr;};
            void deleteUrl() { this->url_ = nullptr;};
            inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
            inline OpenUrlAction& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


            // webviewViewMode Field Functions 
            bool hasWebviewViewMode() const { return this->webviewViewMode_ != nullptr;};
            void deleteWebviewViewMode() { this->webviewViewMode_ = nullptr;};
            inline string getWebviewViewMode() const { DARABONBA_PTR_GET_DEFAULT(webviewViewMode_, "") };
            inline OpenUrlAction& setWebviewViewMode(string webviewViewMode) { DARABONBA_PTR_SET_VALUE(webviewViewMode_, webviewViewMode) };


          protected:
            // The method used to open the link. BROWSER indicates that a browser is used. WEBVIEW indicates that an in-app web page is used. If you select WEBVIEW, you must also specify WebviewViewMode.
            shared_ptr<string> application_ {};
            // The description of the in-app web page. You can specify this parameter only when Application is set to WEBVIEW. The description can contain up to 2,048 characters.
            shared_ptr<string> description_ {};
            // The HTTP or HTTPS URL that is opened after the user clicks the button. The URL can contain up to 2,048 characters. Do not include user credentials or control characters.
            shared_ptr<string> url_ {};
            // The display mode of the in-app web page. This parameter is required when Application is set to WEBVIEW. Valid values: FULL (full screen), HALF (half screen), and TALL (tall screen). Omit this parameter if a browser is used.
            shared_ptr<string> webviewViewMode_ {};
          };

          class DialAction : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DialAction& obj) { 
              DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
            };
            friend void from_json(const Darabonba::Json& j, DialAction& obj) { 
              DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
            };
            DialAction() = default ;
            DialAction(const DialAction &) = default ;
            DialAction(DialAction &&) = default ;
            DialAction(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~DialAction() = default ;
            DialAction& operator=(const DialAction &) = default ;
            DialAction& operator=(DialAction &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->phoneNumber_ == nullptr; };
            // phoneNumber Field Functions 
            bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
            void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
            inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
            inline DialAction& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


          protected:
            // The phone number used by the dial button. The number can contain only digits, plus signs (+), asterisks (*), and number signs (#). You can specify a short code supported by the service.
            shared_ptr<string> phoneNumber_ {};
          };

          class CreateCalendarEventAction : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const CreateCalendarEventAction& obj) { 
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(EndTime, endTime_);
              DARABONBA_PTR_TO_JSON(StartTime, startTime_);
              DARABONBA_PTR_TO_JSON(Title, title_);
            };
            friend void from_json(const Darabonba::Json& j, CreateCalendarEventAction& obj) { 
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
              DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
              DARABONBA_PTR_FROM_JSON(Title, title_);
            };
            CreateCalendarEventAction() = default ;
            CreateCalendarEventAction(const CreateCalendarEventAction &) = default ;
            CreateCalendarEventAction(CreateCalendarEventAction &&) = default ;
            CreateCalendarEventAction(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~CreateCalendarEventAction() = default ;
            CreateCalendarEventAction& operator=(const CreateCalendarEventAction &) = default ;
            CreateCalendarEventAction& operator=(CreateCalendarEventAction &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->description_ == nullptr
        && this->endTime_ == nullptr && this->startTime_ == nullptr && this->title_ == nullptr; };
            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline CreateCalendarEventAction& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // endTime Field Functions 
            bool hasEndTime() const { return this->endTime_ != nullptr;};
            void deleteEndTime() { this->endTime_ = nullptr;};
            inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
            inline CreateCalendarEventAction& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


            // startTime Field Functions 
            bool hasStartTime() const { return this->startTime_ != nullptr;};
            void deleteStartTime() { this->startTime_ = nullptr;};
            inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
            inline CreateCalendarEventAction& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


            // title Field Functions 
            bool hasTitle() const { return this->title_ != nullptr;};
            void deleteTitle() { this->title_ = nullptr;};
            inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
            inline CreateCalendarEventAction& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


          protected:
            // The supplementary description of the calendar event, such as notes for visiting the store. The description can contain up to 500 characters.
            shared_ptr<string> description_ {};
            // The end time of the event. Specify the number of milliseconds that have elapsed since 00:00:00 UTC on January 1, 1970. The end time must be later than the start time.
            shared_ptr<int64_t> endTime_ {};
            // The start time of the event. Specify the number of milliseconds that have elapsed since 00:00:00 UTC on January 1, 1970. Convert the time to a timestamp based on the time zone of the appointment location.
            shared_ptr<int64_t> startTime_ {};
            // The title of the calendar event, such as store appointment. This parameter is required when you create a calendar event. The title can contain up to 100 characters.
            shared_ptr<string> title_ {};
          };

          virtual bool empty() const override { return this->createCalendarEventAction_ == nullptr
        && this->dialAction_ == nullptr && this->fallbackUrl_ == nullptr && this->openUrlAction_ == nullptr && this->postbackData_ == nullptr && this->shareLocationAction_ == nullptr
        && this->text_ == nullptr && this->viewLocationAction_ == nullptr; };
          // createCalendarEventAction Field Functions 
          bool hasCreateCalendarEventAction() const { return this->createCalendarEventAction_ != nullptr;};
          void deleteCreateCalendarEventAction() { this->createCalendarEventAction_ = nullptr;};
          inline const Action::CreateCalendarEventAction & getCreateCalendarEventAction() const { DARABONBA_PTR_GET_CONST(createCalendarEventAction_, Action::CreateCalendarEventAction) };
          inline Action::CreateCalendarEventAction getCreateCalendarEventAction() { DARABONBA_PTR_GET(createCalendarEventAction_, Action::CreateCalendarEventAction) };
          inline Action& setCreateCalendarEventAction(const Action::CreateCalendarEventAction & createCalendarEventAction) { DARABONBA_PTR_SET_VALUE(createCalendarEventAction_, createCalendarEventAction) };
          inline Action& setCreateCalendarEventAction(Action::CreateCalendarEventAction && createCalendarEventAction) { DARABONBA_PTR_SET_RVALUE(createCalendarEventAction_, createCalendarEventAction) };


          // dialAction Field Functions 
          bool hasDialAction() const { return this->dialAction_ != nullptr;};
          void deleteDialAction() { this->dialAction_ = nullptr;};
          inline const Action::DialAction & getDialAction() const { DARABONBA_PTR_GET_CONST(dialAction_, Action::DialAction) };
          inline Action::DialAction getDialAction() { DARABONBA_PTR_GET(dialAction_, Action::DialAction) };
          inline Action& setDialAction(const Action::DialAction & dialAction) { DARABONBA_PTR_SET_VALUE(dialAction_, dialAction) };
          inline Action& setDialAction(Action::DialAction && dialAction) { DARABONBA_PTR_SET_RVALUE(dialAction_, dialAction) };


          // fallbackUrl Field Functions 
          bool hasFallbackUrl() const { return this->fallbackUrl_ != nullptr;};
          void deleteFallbackUrl() { this->fallbackUrl_ = nullptr;};
          inline string getFallbackUrl() const { DARABONBA_PTR_GET_DEFAULT(fallbackUrl_, "") };
          inline Action& setFallbackUrl(string fallbackUrl) { DARABONBA_PTR_SET_VALUE(fallbackUrl_, fallbackUrl) };


          // openUrlAction Field Functions 
          bool hasOpenUrlAction() const { return this->openUrlAction_ != nullptr;};
          void deleteOpenUrlAction() { this->openUrlAction_ = nullptr;};
          inline const Action::OpenUrlAction & getOpenUrlAction() const { DARABONBA_PTR_GET_CONST(openUrlAction_, Action::OpenUrlAction) };
          inline Action::OpenUrlAction getOpenUrlAction() { DARABONBA_PTR_GET(openUrlAction_, Action::OpenUrlAction) };
          inline Action& setOpenUrlAction(const Action::OpenUrlAction & openUrlAction) { DARABONBA_PTR_SET_VALUE(openUrlAction_, openUrlAction) };
          inline Action& setOpenUrlAction(Action::OpenUrlAction && openUrlAction) { DARABONBA_PTR_SET_RVALUE(openUrlAction_, openUrlAction) };


          // postbackData Field Functions 
          bool hasPostbackData() const { return this->postbackData_ != nullptr;};
          void deletePostbackData() { this->postbackData_ = nullptr;};
          inline string getPostbackData() const { DARABONBA_PTR_GET_DEFAULT(postbackData_, "") };
          inline Action& setPostbackData(string postbackData) { DARABONBA_PTR_SET_VALUE(postbackData_, postbackData) };


          // shareLocationAction Field Functions 
          bool hasShareLocationAction() const { return this->shareLocationAction_ != nullptr;};
          void deleteShareLocationAction() { this->shareLocationAction_ = nullptr;};
          inline           const Darabonba::Json & getShareLocationAction() const { DARABONBA_GET(shareLocationAction_) };
          Darabonba::Json & getShareLocationAction() { DARABONBA_GET(shareLocationAction_) };
          inline Action& setShareLocationAction(const Darabonba::Json & shareLocationAction) { DARABONBA_SET_VALUE(shareLocationAction_, shareLocationAction) };
          inline Action& setShareLocationAction(Darabonba::Json && shareLocationAction) { DARABONBA_SET_RVALUE(shareLocationAction_, shareLocationAction) };


          // text Field Functions 
          bool hasText() const { return this->text_ != nullptr;};
          void deleteText() { this->text_ = nullptr;};
          inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
          inline Action& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


          // viewLocationAction Field Functions 
          bool hasViewLocationAction() const { return this->viewLocationAction_ != nullptr;};
          void deleteViewLocationAction() { this->viewLocationAction_ = nullptr;};
          inline const Action::ViewLocationAction & getViewLocationAction() const { DARABONBA_PTR_GET_CONST(viewLocationAction_, Action::ViewLocationAction) };
          inline Action::ViewLocationAction getViewLocationAction() { DARABONBA_PTR_GET(viewLocationAction_, Action::ViewLocationAction) };
          inline Action& setViewLocationAction(const Action::ViewLocationAction & viewLocationAction) { DARABONBA_PTR_SET_VALUE(viewLocationAction_, viewLocationAction) };
          inline Action& setViewLocationAction(Action::ViewLocationAction && viewLocationAction) { DARABONBA_PTR_SET_RVALUE(viewLocationAction_, viewLocationAction) };


        protected:
          // Invites the user to create a calendar event. Specify the event title, start time, and end time. You can also add a description.
          shared_ptr<Action::CreateCalendarEventAction> createCalendarEventAction_ {};
          // Opens the dialer interface. If you select this action, specify the target number in the PhoneNumber parameter.
          shared_ptr<Action::DialAction> dialAction_ {};
          // The fallback HTTPS URL that is opened when the terminal cannot perform the specified action. The URL can contain up to 2,048 characters. Do not include user credentials or control characters.
          shared_ptr<string> fallbackUrl_ {};
          // Opens the specified web page. Specify the Url parameter. You can use the Application parameter to specify how the URL is opened.
          shared_ptr<Action::OpenUrlAction> openUrlAction_ {};
          // The business data returned when the user clicks the action button. Encode 1 to 1,536 bytes of data into a standard Base64 string. Retain the required equal signs at the end. The encoded string can contain up to 2,048 characters.
          shared_ptr<string> postbackData_ {};
          // Invites the user to share the current location. If you select this action, pass an empty object {}. The user decides whether to share the location.
          Darabonba::Json shareLocationAction_ {};
          // The text displayed on the action button, such as view appointment. This parameter is required when you set an action. The text can contain up to 25 characters.
          shared_ptr<string> text_ {};
          // Opens a map to view the specified location. Specify the latitude and longitude by using LatLong, or search for a place by using Query. You can specify only one of them.
          shared_ptr<Action::ViewLocationAction> viewLocationAction_ {};
        };

        virtual bool empty() const override { return this->action_ == nullptr
        && this->reply_ == nullptr && this->suggestionDisplay_ == nullptr; };
        // action Field Functions 
        bool hasAction() const { return this->action_ != nullptr;};
        void deleteAction() { this->action_ = nullptr;};
        inline const Suggestions::Action & getAction() const { DARABONBA_PTR_GET_CONST(action_, Suggestions::Action) };
        inline Suggestions::Action getAction() { DARABONBA_PTR_GET(action_, Suggestions::Action) };
        inline Suggestions& setAction(const Suggestions::Action & action) { DARABONBA_PTR_SET_VALUE(action_, action) };
        inline Suggestions& setAction(Suggestions::Action && action) { DARABONBA_PTR_SET_RVALUE(action_, action) };


        // reply Field Functions 
        bool hasReply() const { return this->reply_ != nullptr;};
        void deleteReply() { this->reply_ = nullptr;};
        inline const Suggestions::Reply & getReply() const { DARABONBA_PTR_GET_CONST(reply_, Suggestions::Reply) };
        inline Suggestions::Reply getReply() { DARABONBA_PTR_GET(reply_, Suggestions::Reply) };
        inline Suggestions& setReply(const Suggestions::Reply & reply) { DARABONBA_PTR_SET_VALUE(reply_, reply) };
        inline Suggestions& setReply(Suggestions::Reply && reply) { DARABONBA_PTR_SET_RVALUE(reply_, reply) };


        // suggestionDisplay Field Functions 
        bool hasSuggestionDisplay() const { return this->suggestionDisplay_ != nullptr;};
        void deleteSuggestionDisplay() { this->suggestionDisplay_ = nullptr;};
        inline string getSuggestionDisplay() const { DARABONBA_PTR_GET_DEFAULT(suggestionDisplay_, "") };
        inline Suggestions& setSuggestionDisplay(string suggestionDisplay) { DARABONBA_PTR_SET_VALUE(suggestionDisplay_, suggestionDisplay) };


      protected:
        // The action button. This parameter and the Reply parameter are mutually exclusive. Specify the Text and PostbackData parameters, and then select an action from opening a URL, dialing a number, viewing a location, sharing a location, or creating a calendar event.
        shared_ptr<Suggestions::Action> action_ {};
        // The suggested reply. This parameter and the Action parameter are mutually exclusive. Specify the Text parameter for the reply text that the user can select, and the PostbackData parameter used to identify the option.
        shared_ptr<Suggestions::Reply> reply_ {};
        // The display mode of the suggestion. You can set this parameter to PERSISTENT only for message-level suggestions of TEXT messages, which indicates that the suggestions are persistently displayed. A maximum of four persistent suggestions can be set. Omit this parameter in other cases.
        shared_ptr<string> suggestionDisplay_ {};
      };

      class RichCard : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RichCard& obj) { 
          DARABONBA_PTR_TO_JSON(CarouselCard, carouselCard_);
          DARABONBA_PTR_TO_JSON(StandaloneCard, standaloneCard_);
        };
        friend void from_json(const Darabonba::Json& j, RichCard& obj) { 
          DARABONBA_PTR_FROM_JSON(CarouselCard, carouselCard_);
          DARABONBA_PTR_FROM_JSON(StandaloneCard, standaloneCard_);
        };
        RichCard() = default ;
        RichCard(const RichCard &) = default ;
        RichCard(RichCard &&) = default ;
        RichCard(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RichCard() = default ;
        RichCard& operator=(const RichCard &) = default ;
        RichCard& operator=(RichCard &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class StandaloneCard : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const StandaloneCard& obj) { 
            DARABONBA_PTR_TO_JSON(CardContent, cardContent_);
            DARABONBA_PTR_TO_JSON(CardOrientation, cardOrientation_);
            DARABONBA_PTR_TO_JSON(ThumbnailImageAlignment, thumbnailImageAlignment_);
          };
          friend void from_json(const Darabonba::Json& j, StandaloneCard& obj) { 
            DARABONBA_PTR_FROM_JSON(CardContent, cardContent_);
            DARABONBA_PTR_FROM_JSON(CardOrientation, cardOrientation_);
            DARABONBA_PTR_FROM_JSON(ThumbnailImageAlignment, thumbnailImageAlignment_);
          };
          StandaloneCard() = default ;
          StandaloneCard(const StandaloneCard &) = default ;
          StandaloneCard(StandaloneCard &&) = default ;
          StandaloneCard(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~StandaloneCard() = default ;
          StandaloneCard& operator=(const StandaloneCard &) = default ;
          StandaloneCard& operator=(StandaloneCard &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class CardContent : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const CardContent& obj) { 
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Media, media_);
              DARABONBA_PTR_TO_JSON(Suggestions, suggestions_);
              DARABONBA_PTR_TO_JSON(Title, title_);
            };
            friend void from_json(const Darabonba::Json& j, CardContent& obj) { 
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Media, media_);
              DARABONBA_PTR_FROM_JSON(Suggestions, suggestions_);
              DARABONBA_PTR_FROM_JSON(Title, title_);
            };
            CardContent() = default ;
            CardContent(const CardContent &) = default ;
            CardContent(CardContent &&) = default ;
            CardContent(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~CardContent() = default ;
            CardContent& operator=(const CardContent &) = default ;
            CardContent& operator=(CardContent &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Suggestions : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Suggestions& obj) { 
                DARABONBA_PTR_TO_JSON(Action, action_);
                DARABONBA_PTR_TO_JSON(Reply, reply_);
                DARABONBA_PTR_TO_JSON(SuggestionDisplay, suggestionDisplay_);
              };
              friend void from_json(const Darabonba::Json& j, Suggestions& obj) { 
                DARABONBA_PTR_FROM_JSON(Action, action_);
                DARABONBA_PTR_FROM_JSON(Reply, reply_);
                DARABONBA_PTR_FROM_JSON(SuggestionDisplay, suggestionDisplay_);
              };
              Suggestions() = default ;
              Suggestions(const Suggestions &) = default ;
              Suggestions(Suggestions &&) = default ;
              Suggestions(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Suggestions() = default ;
              Suggestions& operator=(const Suggestions &) = default ;
              Suggestions& operator=(Suggestions &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Reply : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Reply& obj) { 
                  DARABONBA_PTR_TO_JSON(PostbackData, postbackData_);
                  DARABONBA_PTR_TO_JSON(Text, text_);
                };
                friend void from_json(const Darabonba::Json& j, Reply& obj) { 
                  DARABONBA_PTR_FROM_JSON(PostbackData, postbackData_);
                  DARABONBA_PTR_FROM_JSON(Text, text_);
                };
                Reply() = default ;
                Reply(const Reply &) = default ;
                Reply(Reply &&) = default ;
                Reply(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Reply() = default ;
                Reply& operator=(const Reply &) = default ;
                Reply& operator=(Reply &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->postbackData_ == nullptr
        && this->text_ == nullptr; };
                // postbackData Field Functions 
                bool hasPostbackData() const { return this->postbackData_ != nullptr;};
                void deletePostbackData() { this->postbackData_ = nullptr;};
                inline string getPostbackData() const { DARABONBA_PTR_GET_DEFAULT(postbackData_, "") };
                inline Reply& setPostbackData(string postbackData) { DARABONBA_PTR_SET_VALUE(postbackData_, postbackData) };


                // text Field Functions 
                bool hasText() const { return this->text_ != nullptr;};
                void deleteText() { this->text_ = nullptr;};
                inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
                inline Reply& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


              protected:
                // The business data returned when the user selects the suggested reply. Encode 1 to 1,536 bytes of data into a standard Base64 string. Retain the required equal signs at the end. The encoded string can contain up to 2,048 characters.
                shared_ptr<string> postbackData_ {};
                // The display text of the suggested reply, such as confirm store visit. This parameter is required when you set a suggested reply. The text can contain up to 25 characters.
                shared_ptr<string> text_ {};
              };

              class Action : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Action& obj) { 
                  DARABONBA_PTR_TO_JSON(CreateCalendarEventAction, createCalendarEventAction_);
                  DARABONBA_PTR_TO_JSON(DialAction, dialAction_);
                  DARABONBA_PTR_TO_JSON(FallbackUrl, fallbackUrl_);
                  DARABONBA_PTR_TO_JSON(OpenUrlAction, openUrlAction_);
                  DARABONBA_PTR_TO_JSON(PostbackData, postbackData_);
                  DARABONBA_ANY_TO_JSON(ShareLocationAction, shareLocationAction_);
                  DARABONBA_PTR_TO_JSON(Text, text_);
                  DARABONBA_PTR_TO_JSON(ViewLocationAction, viewLocationAction_);
                };
                friend void from_json(const Darabonba::Json& j, Action& obj) { 
                  DARABONBA_PTR_FROM_JSON(CreateCalendarEventAction, createCalendarEventAction_);
                  DARABONBA_PTR_FROM_JSON(DialAction, dialAction_);
                  DARABONBA_PTR_FROM_JSON(FallbackUrl, fallbackUrl_);
                  DARABONBA_PTR_FROM_JSON(OpenUrlAction, openUrlAction_);
                  DARABONBA_PTR_FROM_JSON(PostbackData, postbackData_);
                  DARABONBA_ANY_FROM_JSON(ShareLocationAction, shareLocationAction_);
                  DARABONBA_PTR_FROM_JSON(Text, text_);
                  DARABONBA_PTR_FROM_JSON(ViewLocationAction, viewLocationAction_);
                };
                Action() = default ;
                Action(const Action &) = default ;
                Action(Action &&) = default ;
                Action(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Action() = default ;
                Action& operator=(const Action &) = default ;
                Action& operator=(Action &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class ViewLocationAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const ViewLocationAction& obj) { 
                    DARABONBA_PTR_TO_JSON(Label, label_);
                    DARABONBA_PTR_TO_JSON(LatLong, latLong_);
                    DARABONBA_PTR_TO_JSON(Query, query_);
                  };
                  friend void from_json(const Darabonba::Json& j, ViewLocationAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(Label, label_);
                    DARABONBA_PTR_FROM_JSON(LatLong, latLong_);
                    DARABONBA_PTR_FROM_JSON(Query, query_);
                  };
                  ViewLocationAction() = default ;
                  ViewLocationAction(const ViewLocationAction &) = default ;
                  ViewLocationAction(ViewLocationAction &&) = default ;
                  ViewLocationAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~ViewLocationAction() = default ;
                  ViewLocationAction& operator=(const ViewLocationAction &) = default ;
                  ViewLocationAction& operator=(ViewLocationAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  class LatLong : public Darabonba::Model {
                  public:
                    friend void to_json(Darabonba::Json& j, const LatLong& obj) { 
                      DARABONBA_PTR_TO_JSON(Latitude, latitude_);
                      DARABONBA_PTR_TO_JSON(Longitude, longitude_);
                    };
                    friend void from_json(const Darabonba::Json& j, LatLong& obj) { 
                      DARABONBA_PTR_FROM_JSON(Latitude, latitude_);
                      DARABONBA_PTR_FROM_JSON(Longitude, longitude_);
                    };
                    LatLong() = default ;
                    LatLong(const LatLong &) = default ;
                    LatLong(LatLong &&) = default ;
                    LatLong(const Darabonba::Json & obj) { from_json(obj, *this); };
                    virtual ~LatLong() = default ;
                    LatLong& operator=(const LatLong &) = default ;
                    LatLong& operator=(LatLong &&) = default ;
                    virtual void validate() const override {
                    };
                    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                    virtual bool empty() const override { return this->latitude_ == nullptr
        && this->longitude_ == nullptr; };
                    // latitude Field Functions 
                    bool hasLatitude() const { return this->latitude_ != nullptr;};
                    void deleteLatitude() { this->latitude_ = nullptr;};
                    inline double getLatitude() const { DARABONBA_PTR_GET_DEFAULT(latitude_, 0.0) };
                    inline LatLong& setLatitude(double latitude) { DARABONBA_PTR_SET_VALUE(latitude_, latitude) };


                    // longitude Field Functions 
                    bool hasLongitude() const { return this->longitude_ != nullptr;};
                    void deleteLongitude() { this->longitude_ = nullptr;};
                    inline double getLongitude() const { DARABONBA_PTR_GET_DEFAULT(longitude_, 0.0) };
                    inline LatLong& setLongitude(double longitude) { DARABONBA_PTR_SET_VALUE(longitude_, longitude) };


                  protected:
                    // The latitude of the destination, in degrees. Valid values: -90 to 90. A positive value indicates north latitude, and a negative value indicates south latitude.
                    shared_ptr<double> latitude_ {};
                    // The longitude of the destination, in degrees. Valid values: -180 to 180. A positive value indicates east longitude, and a negative value indicates west longitude.
                    shared_ptr<double> longitude_ {};
                  };

                  virtual bool empty() const override { return this->label_ == nullptr
        && this->latLong_ == nullptr && this->query_ == nullptr; };
                  // label Field Functions 
                  bool hasLabel() const { return this->label_ != nullptr;};
                  void deleteLabel() { this->label_ = nullptr;};
                  inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
                  inline ViewLocationAction& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


                  // latLong Field Functions 
                  bool hasLatLong() const { return this->latLong_ != nullptr;};
                  void deleteLatLong() { this->latLong_ = nullptr;};
                  inline const ViewLocationAction::LatLong & getLatLong() const { DARABONBA_PTR_GET_CONST(latLong_, ViewLocationAction::LatLong) };
                  inline ViewLocationAction::LatLong getLatLong() { DARABONBA_PTR_GET(latLong_, ViewLocationAction::LatLong) };
                  inline ViewLocationAction& setLatLong(const ViewLocationAction::LatLong & latLong) { DARABONBA_PTR_SET_VALUE(latLong_, latLong) };
                  inline ViewLocationAction& setLatLong(ViewLocationAction::LatLong && latLong) { DARABONBA_PTR_SET_RVALUE(latLong_, latLong) };


                  // query Field Functions 
                  bool hasQuery() const { return this->query_ != nullptr;};
                  void deleteQuery() { this->query_ = nullptr;};
                  inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
                  inline ViewLocationAction& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


                protected:
                  // The name of the place displayed on the map marker, such as the store name. The label can contain up to 2,048 characters.
                  shared_ptr<string> label_ {};
                  // The latitude and longitude of the destination. Specify both Latitude and Longitude. If you use coordinates, omit the Query parameter.
                  shared_ptr<ViewLocationAction::LatLong> latLong_ {};
                  // The map search keyword, such as a place name or a detailed address. The keyword can contain up to 2,048 characters. This parameter and the LatLong parameter are mutually exclusive.
                  shared_ptr<string> query_ {};
                };

                class OpenUrlAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const OpenUrlAction& obj) { 
                    DARABONBA_PTR_TO_JSON(Application, application_);
                    DARABONBA_PTR_TO_JSON(Description, description_);
                    DARABONBA_PTR_TO_JSON(Url, url_);
                    DARABONBA_PTR_TO_JSON(WebviewViewMode, webviewViewMode_);
                  };
                  friend void from_json(const Darabonba::Json& j, OpenUrlAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(Application, application_);
                    DARABONBA_PTR_FROM_JSON(Description, description_);
                    DARABONBA_PTR_FROM_JSON(Url, url_);
                    DARABONBA_PTR_FROM_JSON(WebviewViewMode, webviewViewMode_);
                  };
                  OpenUrlAction() = default ;
                  OpenUrlAction(const OpenUrlAction &) = default ;
                  OpenUrlAction(OpenUrlAction &&) = default ;
                  OpenUrlAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~OpenUrlAction() = default ;
                  OpenUrlAction& operator=(const OpenUrlAction &) = default ;
                  OpenUrlAction& operator=(OpenUrlAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->application_ == nullptr
        && this->description_ == nullptr && this->url_ == nullptr && this->webviewViewMode_ == nullptr; };
                  // application Field Functions 
                  bool hasApplication() const { return this->application_ != nullptr;};
                  void deleteApplication() { this->application_ = nullptr;};
                  inline string getApplication() const { DARABONBA_PTR_GET_DEFAULT(application_, "") };
                  inline OpenUrlAction& setApplication(string application) { DARABONBA_PTR_SET_VALUE(application_, application) };


                  // description Field Functions 
                  bool hasDescription() const { return this->description_ != nullptr;};
                  void deleteDescription() { this->description_ = nullptr;};
                  inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
                  inline OpenUrlAction& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


                  // url Field Functions 
                  bool hasUrl() const { return this->url_ != nullptr;};
                  void deleteUrl() { this->url_ = nullptr;};
                  inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
                  inline OpenUrlAction& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


                  // webviewViewMode Field Functions 
                  bool hasWebviewViewMode() const { return this->webviewViewMode_ != nullptr;};
                  void deleteWebviewViewMode() { this->webviewViewMode_ = nullptr;};
                  inline string getWebviewViewMode() const { DARABONBA_PTR_GET_DEFAULT(webviewViewMode_, "") };
                  inline OpenUrlAction& setWebviewViewMode(string webviewViewMode) { DARABONBA_PTR_SET_VALUE(webviewViewMode_, webviewViewMode) };


                protected:
                  // The method used to open the link. BROWSER indicates that a browser is used. WEBVIEW indicates that an in-app web page is used. If you select WEBVIEW, you must also specify WebviewViewMode.
                  shared_ptr<string> application_ {};
                  // The description of the in-app web page. You can specify this parameter only when Application is set to WEBVIEW. The description can contain up to 2,048 characters.
                  shared_ptr<string> description_ {};
                  // The HTTP or HTTPS URL that is opened after the user clicks the button. The URL can contain up to 2,048 characters. Do not include user credentials or control characters.
                  shared_ptr<string> url_ {};
                  // The display mode of the in-app web page. This parameter is required when Application is set to WEBVIEW. Valid values: FULL (full screen), HALF (half screen), and TALL (tall screen). Omit this parameter if a browser is used.
                  shared_ptr<string> webviewViewMode_ {};
                };

                class DialAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const DialAction& obj) { 
                    DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
                  };
                  friend void from_json(const Darabonba::Json& j, DialAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
                  };
                  DialAction() = default ;
                  DialAction(const DialAction &) = default ;
                  DialAction(DialAction &&) = default ;
                  DialAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~DialAction() = default ;
                  DialAction& operator=(const DialAction &) = default ;
                  DialAction& operator=(DialAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->phoneNumber_ == nullptr; };
                  // phoneNumber Field Functions 
                  bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
                  void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
                  inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
                  inline DialAction& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


                protected:
                  // The phone number used by the dial button. The number can contain only digits, plus signs (+), asterisks (*), and number signs (#). You can specify a short code supported by the service.
                  shared_ptr<string> phoneNumber_ {};
                };

                class CreateCalendarEventAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const CreateCalendarEventAction& obj) { 
                    DARABONBA_PTR_TO_JSON(Description, description_);
                    DARABONBA_PTR_TO_JSON(EndTime, endTime_);
                    DARABONBA_PTR_TO_JSON(StartTime, startTime_);
                    DARABONBA_PTR_TO_JSON(Title, title_);
                  };
                  friend void from_json(const Darabonba::Json& j, CreateCalendarEventAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(Description, description_);
                    DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
                    DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
                    DARABONBA_PTR_FROM_JSON(Title, title_);
                  };
                  CreateCalendarEventAction() = default ;
                  CreateCalendarEventAction(const CreateCalendarEventAction &) = default ;
                  CreateCalendarEventAction(CreateCalendarEventAction &&) = default ;
                  CreateCalendarEventAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~CreateCalendarEventAction() = default ;
                  CreateCalendarEventAction& operator=(const CreateCalendarEventAction &) = default ;
                  CreateCalendarEventAction& operator=(CreateCalendarEventAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->description_ == nullptr
        && this->endTime_ == nullptr && this->startTime_ == nullptr && this->title_ == nullptr; };
                  // description Field Functions 
                  bool hasDescription() const { return this->description_ != nullptr;};
                  void deleteDescription() { this->description_ = nullptr;};
                  inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
                  inline CreateCalendarEventAction& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


                  // endTime Field Functions 
                  bool hasEndTime() const { return this->endTime_ != nullptr;};
                  void deleteEndTime() { this->endTime_ = nullptr;};
                  inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
                  inline CreateCalendarEventAction& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


                  // startTime Field Functions 
                  bool hasStartTime() const { return this->startTime_ != nullptr;};
                  void deleteStartTime() { this->startTime_ = nullptr;};
                  inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
                  inline CreateCalendarEventAction& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


                  // title Field Functions 
                  bool hasTitle() const { return this->title_ != nullptr;};
                  void deleteTitle() { this->title_ = nullptr;};
                  inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
                  inline CreateCalendarEventAction& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


                protected:
                  // The supplementary description of the calendar event, such as notes for visiting the store. The description can contain up to 500 characters.
                  shared_ptr<string> description_ {};
                  // The end time of the event. Specify the number of milliseconds that have elapsed since 00:00:00 UTC on January 1, 1970. The end time must be later than the start time.
                  shared_ptr<int64_t> endTime_ {};
                  // The start time of the event. Specify the number of milliseconds that have elapsed since 00:00:00 UTC on January 1, 1970. Convert the time to a timestamp based on the time zone of the appointment location.
                  shared_ptr<int64_t> startTime_ {};
                  // The title of the calendar event, such as store appointment. This parameter is required when you create a calendar event. The title can contain up to 100 characters.
                  shared_ptr<string> title_ {};
                };

                virtual bool empty() const override { return this->createCalendarEventAction_ == nullptr
        && this->dialAction_ == nullptr && this->fallbackUrl_ == nullptr && this->openUrlAction_ == nullptr && this->postbackData_ == nullptr && this->shareLocationAction_ == nullptr
        && this->text_ == nullptr && this->viewLocationAction_ == nullptr; };
                // createCalendarEventAction Field Functions 
                bool hasCreateCalendarEventAction() const { return this->createCalendarEventAction_ != nullptr;};
                void deleteCreateCalendarEventAction() { this->createCalendarEventAction_ = nullptr;};
                inline const Action::CreateCalendarEventAction & getCreateCalendarEventAction() const { DARABONBA_PTR_GET_CONST(createCalendarEventAction_, Action::CreateCalendarEventAction) };
                inline Action::CreateCalendarEventAction getCreateCalendarEventAction() { DARABONBA_PTR_GET(createCalendarEventAction_, Action::CreateCalendarEventAction) };
                inline Action& setCreateCalendarEventAction(const Action::CreateCalendarEventAction & createCalendarEventAction) { DARABONBA_PTR_SET_VALUE(createCalendarEventAction_, createCalendarEventAction) };
                inline Action& setCreateCalendarEventAction(Action::CreateCalendarEventAction && createCalendarEventAction) { DARABONBA_PTR_SET_RVALUE(createCalendarEventAction_, createCalendarEventAction) };


                // dialAction Field Functions 
                bool hasDialAction() const { return this->dialAction_ != nullptr;};
                void deleteDialAction() { this->dialAction_ = nullptr;};
                inline const Action::DialAction & getDialAction() const { DARABONBA_PTR_GET_CONST(dialAction_, Action::DialAction) };
                inline Action::DialAction getDialAction() { DARABONBA_PTR_GET(dialAction_, Action::DialAction) };
                inline Action& setDialAction(const Action::DialAction & dialAction) { DARABONBA_PTR_SET_VALUE(dialAction_, dialAction) };
                inline Action& setDialAction(Action::DialAction && dialAction) { DARABONBA_PTR_SET_RVALUE(dialAction_, dialAction) };


                // fallbackUrl Field Functions 
                bool hasFallbackUrl() const { return this->fallbackUrl_ != nullptr;};
                void deleteFallbackUrl() { this->fallbackUrl_ = nullptr;};
                inline string getFallbackUrl() const { DARABONBA_PTR_GET_DEFAULT(fallbackUrl_, "") };
                inline Action& setFallbackUrl(string fallbackUrl) { DARABONBA_PTR_SET_VALUE(fallbackUrl_, fallbackUrl) };


                // openUrlAction Field Functions 
                bool hasOpenUrlAction() const { return this->openUrlAction_ != nullptr;};
                void deleteOpenUrlAction() { this->openUrlAction_ = nullptr;};
                inline const Action::OpenUrlAction & getOpenUrlAction() const { DARABONBA_PTR_GET_CONST(openUrlAction_, Action::OpenUrlAction) };
                inline Action::OpenUrlAction getOpenUrlAction() { DARABONBA_PTR_GET(openUrlAction_, Action::OpenUrlAction) };
                inline Action& setOpenUrlAction(const Action::OpenUrlAction & openUrlAction) { DARABONBA_PTR_SET_VALUE(openUrlAction_, openUrlAction) };
                inline Action& setOpenUrlAction(Action::OpenUrlAction && openUrlAction) { DARABONBA_PTR_SET_RVALUE(openUrlAction_, openUrlAction) };


                // postbackData Field Functions 
                bool hasPostbackData() const { return this->postbackData_ != nullptr;};
                void deletePostbackData() { this->postbackData_ = nullptr;};
                inline string getPostbackData() const { DARABONBA_PTR_GET_DEFAULT(postbackData_, "") };
                inline Action& setPostbackData(string postbackData) { DARABONBA_PTR_SET_VALUE(postbackData_, postbackData) };


                // shareLocationAction Field Functions 
                bool hasShareLocationAction() const { return this->shareLocationAction_ != nullptr;};
                void deleteShareLocationAction() { this->shareLocationAction_ = nullptr;};
                inline                 const Darabonba::Json & getShareLocationAction() const { DARABONBA_GET(shareLocationAction_) };
                Darabonba::Json & getShareLocationAction() { DARABONBA_GET(shareLocationAction_) };
                inline Action& setShareLocationAction(const Darabonba::Json & shareLocationAction) { DARABONBA_SET_VALUE(shareLocationAction_, shareLocationAction) };
                inline Action& setShareLocationAction(Darabonba::Json && shareLocationAction) { DARABONBA_SET_RVALUE(shareLocationAction_, shareLocationAction) };


                // text Field Functions 
                bool hasText() const { return this->text_ != nullptr;};
                void deleteText() { this->text_ = nullptr;};
                inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
                inline Action& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


                // viewLocationAction Field Functions 
                bool hasViewLocationAction() const { return this->viewLocationAction_ != nullptr;};
                void deleteViewLocationAction() { this->viewLocationAction_ = nullptr;};
                inline const Action::ViewLocationAction & getViewLocationAction() const { DARABONBA_PTR_GET_CONST(viewLocationAction_, Action::ViewLocationAction) };
                inline Action::ViewLocationAction getViewLocationAction() { DARABONBA_PTR_GET(viewLocationAction_, Action::ViewLocationAction) };
                inline Action& setViewLocationAction(const Action::ViewLocationAction & viewLocationAction) { DARABONBA_PTR_SET_VALUE(viewLocationAction_, viewLocationAction) };
                inline Action& setViewLocationAction(Action::ViewLocationAction && viewLocationAction) { DARABONBA_PTR_SET_RVALUE(viewLocationAction_, viewLocationAction) };


              protected:
                // Invites the user to create a calendar event. Specify the event title, start time, and end time. You can also add a description.
                shared_ptr<Action::CreateCalendarEventAction> createCalendarEventAction_ {};
                // Opens the dialer interface. If you select this action, specify the target number in the PhoneNumber parameter.
                shared_ptr<Action::DialAction> dialAction_ {};
                // The fallback HTTPS URL that is opened when the terminal cannot perform the specified action. The URL can contain up to 2,048 characters. Do not include user credentials or control characters.
                shared_ptr<string> fallbackUrl_ {};
                // Opens the specified web page. Specify the Url parameter. You can use the Application parameter to specify how the URL is opened.
                shared_ptr<Action::OpenUrlAction> openUrlAction_ {};
                // The business data returned when the user clicks the action button. Encode 1 to 1,536 bytes of data into a standard Base64 string. Retain the required equal signs at the end. The encoded string can contain up to 2,048 characters.
                shared_ptr<string> postbackData_ {};
                // Invites the user to share the current location. If you select this action, pass an empty object {}. The user decides whether to share the location.
                Darabonba::Json shareLocationAction_ {};
                // The text displayed on the action button, such as view appointment. This parameter is required when you set an action. The text can contain up to 25 characters.
                shared_ptr<string> text_ {};
                // Opens a map to view the specified location. Specify the latitude and longitude by using LatLong, or search for a place by using Query. You can specify only one of them.
                shared_ptr<Action::ViewLocationAction> viewLocationAction_ {};
              };

              virtual bool empty() const override { return this->action_ == nullptr
        && this->reply_ == nullptr && this->suggestionDisplay_ == nullptr; };
              // action Field Functions 
              bool hasAction() const { return this->action_ != nullptr;};
              void deleteAction() { this->action_ = nullptr;};
              inline const Suggestions::Action & getAction() const { DARABONBA_PTR_GET_CONST(action_, Suggestions::Action) };
              inline Suggestions::Action getAction() { DARABONBA_PTR_GET(action_, Suggestions::Action) };
              inline Suggestions& setAction(const Suggestions::Action & action) { DARABONBA_PTR_SET_VALUE(action_, action) };
              inline Suggestions& setAction(Suggestions::Action && action) { DARABONBA_PTR_SET_RVALUE(action_, action) };


              // reply Field Functions 
              bool hasReply() const { return this->reply_ != nullptr;};
              void deleteReply() { this->reply_ = nullptr;};
              inline const Suggestions::Reply & getReply() const { DARABONBA_PTR_GET_CONST(reply_, Suggestions::Reply) };
              inline Suggestions::Reply getReply() { DARABONBA_PTR_GET(reply_, Suggestions::Reply) };
              inline Suggestions& setReply(const Suggestions::Reply & reply) { DARABONBA_PTR_SET_VALUE(reply_, reply) };
              inline Suggestions& setReply(Suggestions::Reply && reply) { DARABONBA_PTR_SET_RVALUE(reply_, reply) };


              // suggestionDisplay Field Functions 
              bool hasSuggestionDisplay() const { return this->suggestionDisplay_ != nullptr;};
              void deleteSuggestionDisplay() { this->suggestionDisplay_ = nullptr;};
              inline string getSuggestionDisplay() const { DARABONBA_PTR_GET_DEFAULT(suggestionDisplay_, "") };
              inline Suggestions& setSuggestionDisplay(string suggestionDisplay) { DARABONBA_PTR_SET_VALUE(suggestionDisplay_, suggestionDisplay) };


            protected:
              // The action button. This parameter and the Reply parameter are mutually exclusive. Specify the Text and PostbackData parameters, and then select an action from opening a URL, dialing a number, viewing a location, sharing a location, or creating a calendar event.
              shared_ptr<Suggestions::Action> action_ {};
              // The suggested reply. This parameter and the Action parameter are mutually exclusive. Specify the Text parameter for the reply text that the user can select, and the PostbackData parameter used to identify the option.
              shared_ptr<Suggestions::Reply> reply_ {};
              // Persistent display applies only to message-level suggestions for text messages. For in-card suggestions, omit this field and do not pass PERSISTENT.
              shared_ptr<string> suggestionDisplay_ {};
            };

            class Media : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Media& obj) { 
                DARABONBA_PTR_TO_JSON(ContentInfo, contentInfo_);
                DARABONBA_PTR_TO_JSON(Height, height_);
              };
              friend void from_json(const Darabonba::Json& j, Media& obj) { 
                DARABONBA_PTR_FROM_JSON(ContentInfo, contentInfo_);
                DARABONBA_PTR_FROM_JSON(Height, height_);
              };
              Media() = default ;
              Media(const Media &) = default ;
              Media(Media &&) = default ;
              Media(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Media() = default ;
              Media& operator=(const Media &) = default ;
              Media& operator=(Media &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class ContentInfo : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const ContentInfo& obj) { 
                  DARABONBA_PTR_TO_JSON(FileUrl, fileUrl_);
                  DARABONBA_PTR_TO_JSON(ThumbnailUrl, thumbnailUrl_);
                };
                friend void from_json(const Darabonba::Json& j, ContentInfo& obj) { 
                  DARABONBA_PTR_FROM_JSON(FileUrl, fileUrl_);
                  DARABONBA_PTR_FROM_JSON(ThumbnailUrl, thumbnailUrl_);
                };
                ContentInfo() = default ;
                ContentInfo(const ContentInfo &) = default ;
                ContentInfo(ContentInfo &&) = default ;
                ContentInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~ContentInfo() = default ;
                ContentInfo& operator=(const ContentInfo &) = default ;
                ContentInfo& operator=(ContentInfo &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->fileUrl_ == nullptr
        && this->thumbnailUrl_ == nullptr; };
                // fileUrl Field Functions 
                bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
                void deleteFileUrl() { this->fileUrl_ = nullptr;};
                inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
                inline ContentInfo& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


                // thumbnailUrl Field Functions 
                bool hasThumbnailUrl() const { return this->thumbnailUrl_ != nullptr;};
                void deleteThumbnailUrl() { this->thumbnailUrl_ = nullptr;};
                inline string getThumbnailUrl() const { DARABONBA_PTR_GET_DEFAULT(thumbnailUrl_, "") };
                inline ContentInfo& setThumbnailUrl(string thumbnailUrl) { DARABONBA_PTR_SET_VALUE(thumbnailUrl_, thumbnailUrl) };


              protected:
                // The public HTTPS URL of the media file. This parameter is required. The URL can contain up to 2,048 characters. Omit the port or use port 443 to ensure that the file can be downloaded without logon. Do not include user credentials, control characters, or URL fragments.
                shared_ptr<string> fileUrl_ {};
                // The public HTTPS URL of the thumbnail. The URL can contain up to 2,048 characters. Omit the port or use port 443 to ensure that the file can be downloaded without logon. Do not include user credentials, control characters, or URL fragments.
                shared_ptr<string> thumbnailUrl_ {};
              };

              virtual bool empty() const override { return this->contentInfo_ == nullptr
        && this->height_ == nullptr; };
              // contentInfo Field Functions 
              bool hasContentInfo() const { return this->contentInfo_ != nullptr;};
              void deleteContentInfo() { this->contentInfo_ = nullptr;};
              inline const Media::ContentInfo & getContentInfo() const { DARABONBA_PTR_GET_CONST(contentInfo_, Media::ContentInfo) };
              inline Media::ContentInfo getContentInfo() { DARABONBA_PTR_GET(contentInfo_, Media::ContentInfo) };
              inline Media& setContentInfo(const Media::ContentInfo & contentInfo) { DARABONBA_PTR_SET_VALUE(contentInfo_, contentInfo) };
              inline Media& setContentInfo(Media::ContentInfo && contentInfo) { DARABONBA_PTR_SET_RVALUE(contentInfo_, contentInfo) };


              // height Field Functions 
              bool hasHeight() const { return this->height_ != nullptr;};
              void deleteHeight() { this->height_ = nullptr;};
              inline string getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, "") };
              inline Media& setHeight(string height) { DARABONBA_PTR_SET_VALUE(height_, height) };


            protected:
              // The media file information. Provide the URL of the original file. You can also provide the URL of the thumbnail.
              shared_ptr<Media::ContentInfo> contentInfo_ {};
              // The height of the media in the card. This parameter is required when media is used. Valid values: SHORT (short), MEDIUM (medium), and TALL (tall).
              shared_ptr<string> height_ {};
            };

            virtual bool empty() const override { return this->description_ == nullptr
        && this->media_ == nullptr && this->suggestions_ == nullptr && this->title_ == nullptr; };
            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline CardContent& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // media Field Functions 
            bool hasMedia() const { return this->media_ != nullptr;};
            void deleteMedia() { this->media_ = nullptr;};
            inline const CardContent::Media & getMedia() const { DARABONBA_PTR_GET_CONST(media_, CardContent::Media) };
            inline CardContent::Media getMedia() { DARABONBA_PTR_GET(media_, CardContent::Media) };
            inline CardContent& setMedia(const CardContent::Media & media) { DARABONBA_PTR_SET_VALUE(media_, media) };
            inline CardContent& setMedia(CardContent::Media && media) { DARABONBA_PTR_SET_RVALUE(media_, media) };


            // suggestions Field Functions 
            bool hasSuggestions() const { return this->suggestions_ != nullptr;};
            void deleteSuggestions() { this->suggestions_ = nullptr;};
            inline const vector<CardContent::Suggestions> & getSuggestions() const { DARABONBA_PTR_GET_CONST(suggestions_, vector<CardContent::Suggestions>) };
            inline vector<CardContent::Suggestions> getSuggestions() { DARABONBA_PTR_GET(suggestions_, vector<CardContent::Suggestions>) };
            inline CardContent& setSuggestions(const vector<CardContent::Suggestions> & suggestions) { DARABONBA_PTR_SET_VALUE(suggestions_, suggestions) };
            inline CardContent& setSuggestions(vector<CardContent::Suggestions> && suggestions) { DARABONBA_PTR_SET_RVALUE(suggestions_, suggestions) };


            // title Field Functions 
            bool hasTitle() const { return this->title_ != nullptr;};
            void deleteTitle() { this->title_ = nullptr;};
            inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
            inline CardContent& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


          protected:
            // The descriptive text of the card, such as appointment notes. Maximum of 2,000 characters.
            shared_ptr<string> description_ {};
            // The image or video displayed in the card. When using media, specify both ContentInfo and Height.
            shared_ptr<CardContent::Media> media_ {};
            // The list of suggestions for the current card. Each card supports up to 4 suggestions, which are counted separately from message-level suggestions. For each item, select a suggested reply or an action button.
            shared_ptr<vector<CardContent::Suggestions>> suggestions_ {};
            // The title of the card. Maximum of 200 characters. You must specify at least the title or media.
            shared_ptr<string> title_ {};
          };

          virtual bool empty() const override { return this->cardContent_ == nullptr
        && this->cardOrientation_ == nullptr && this->thumbnailImageAlignment_ == nullptr; };
          // cardContent Field Functions 
          bool hasCardContent() const { return this->cardContent_ != nullptr;};
          void deleteCardContent() { this->cardContent_ = nullptr;};
          inline const StandaloneCard::CardContent & getCardContent() const { DARABONBA_PTR_GET_CONST(cardContent_, StandaloneCard::CardContent) };
          inline StandaloneCard::CardContent getCardContent() { DARABONBA_PTR_GET(cardContent_, StandaloneCard::CardContent) };
          inline StandaloneCard& setCardContent(const StandaloneCard::CardContent & cardContent) { DARABONBA_PTR_SET_VALUE(cardContent_, cardContent) };
          inline StandaloneCard& setCardContent(StandaloneCard::CardContent && cardContent) { DARABONBA_PTR_SET_RVALUE(cardContent_, cardContent) };


          // cardOrientation Field Functions 
          bool hasCardOrientation() const { return this->cardOrientation_ != nullptr;};
          void deleteCardOrientation() { this->cardOrientation_ = nullptr;};
          inline string getCardOrientation() const { DARABONBA_PTR_GET_DEFAULT(cardOrientation_, "") };
          inline StandaloneCard& setCardOrientation(string cardOrientation) { DARABONBA_PTR_SET_VALUE(cardOrientation_, cardOrientation) };


          // thumbnailImageAlignment Field Functions 
          bool hasThumbnailImageAlignment() const { return this->thumbnailImageAlignment_ != nullptr;};
          void deleteThumbnailImageAlignment() { this->thumbnailImageAlignment_ = nullptr;};
          inline string getThumbnailImageAlignment() const { DARABONBA_PTR_GET_DEFAULT(thumbnailImageAlignment_, "") };
          inline StandaloneCard& setThumbnailImageAlignment(string thumbnailImageAlignment) { DARABONBA_PTR_SET_VALUE(thumbnailImageAlignment_, thumbnailImageAlignment) };


        protected:
          // The content of the standalone card. You must provide at least a title or media. You can also add a description and in-card suggestions.
          shared_ptr<StandaloneCard::CardContent> cardContent_ {};
          // The layout of the standalone card. HORIZONTAL indicates a horizontal layout. You must specify ThumbnailImageAlignment, and the card cannot contain only media. VERTICAL indicates a vertical layout. Omit ThumbnailImageAlignment.
          shared_ptr<string> cardOrientation_ {};
          // The thumbnail alignment for horizontal cards. LEFT indicates left-aligned, and RIGHT indicates right-aligned. This parameter is required only when CardOrientation is set to HORIZONTAL. Omit this parameter for vertical layouts.
          shared_ptr<string> thumbnailImageAlignment_ {};
        };

        class CarouselCard : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CarouselCard& obj) { 
            DARABONBA_PTR_TO_JSON(CardContents, cardContents_);
            DARABONBA_PTR_TO_JSON(CardWidth, cardWidth_);
          };
          friend void from_json(const Darabonba::Json& j, CarouselCard& obj) { 
            DARABONBA_PTR_FROM_JSON(CardContents, cardContents_);
            DARABONBA_PTR_FROM_JSON(CardWidth, cardWidth_);
          };
          CarouselCard() = default ;
          CarouselCard(const CarouselCard &) = default ;
          CarouselCard(CarouselCard &&) = default ;
          CarouselCard(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CarouselCard() = default ;
          CarouselCard& operator=(const CarouselCard &) = default ;
          CarouselCard& operator=(CarouselCard &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class CardContents : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const CardContents& obj) { 
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Media, media_);
              DARABONBA_PTR_TO_JSON(Suggestions, suggestions_);
              DARABONBA_PTR_TO_JSON(Title, title_);
            };
            friend void from_json(const Darabonba::Json& j, CardContents& obj) { 
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Media, media_);
              DARABONBA_PTR_FROM_JSON(Suggestions, suggestions_);
              DARABONBA_PTR_FROM_JSON(Title, title_);
            };
            CardContents() = default ;
            CardContents(const CardContents &) = default ;
            CardContents(CardContents &&) = default ;
            CardContents(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~CardContents() = default ;
            CardContents& operator=(const CardContents &) = default ;
            CardContents& operator=(CardContents &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Suggestions : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Suggestions& obj) { 
                DARABONBA_PTR_TO_JSON(Action, action_);
                DARABONBA_PTR_TO_JSON(Reply, reply_);
                DARABONBA_PTR_TO_JSON(SuggestionDisplay, suggestionDisplay_);
              };
              friend void from_json(const Darabonba::Json& j, Suggestions& obj) { 
                DARABONBA_PTR_FROM_JSON(Action, action_);
                DARABONBA_PTR_FROM_JSON(Reply, reply_);
                DARABONBA_PTR_FROM_JSON(SuggestionDisplay, suggestionDisplay_);
              };
              Suggestions() = default ;
              Suggestions(const Suggestions &) = default ;
              Suggestions(Suggestions &&) = default ;
              Suggestions(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Suggestions() = default ;
              Suggestions& operator=(const Suggestions &) = default ;
              Suggestions& operator=(Suggestions &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Reply : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Reply& obj) { 
                  DARABONBA_PTR_TO_JSON(PostbackData, postbackData_);
                  DARABONBA_PTR_TO_JSON(Text, text_);
                };
                friend void from_json(const Darabonba::Json& j, Reply& obj) { 
                  DARABONBA_PTR_FROM_JSON(PostbackData, postbackData_);
                  DARABONBA_PTR_FROM_JSON(Text, text_);
                };
                Reply() = default ;
                Reply(const Reply &) = default ;
                Reply(Reply &&) = default ;
                Reply(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Reply() = default ;
                Reply& operator=(const Reply &) = default ;
                Reply& operator=(Reply &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->postbackData_ == nullptr
        && this->text_ == nullptr; };
                // postbackData Field Functions 
                bool hasPostbackData() const { return this->postbackData_ != nullptr;};
                void deletePostbackData() { this->postbackData_ = nullptr;};
                inline string getPostbackData() const { DARABONBA_PTR_GET_DEFAULT(postbackData_, "") };
                inline Reply& setPostbackData(string postbackData) { DARABONBA_PTR_SET_VALUE(postbackData_, postbackData) };


                // text Field Functions 
                bool hasText() const { return this->text_ != nullptr;};
                void deleteText() { this->text_ = nullptr;};
                inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
                inline Reply& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


              protected:
                // The business data returned when the user selects the suggested reply. Encode 1 to 1,536 bytes of data into a standard Base64 string. Retain the required equal signs at the end. The encoded string can contain up to 2,048 characters.
                shared_ptr<string> postbackData_ {};
                // The display text of the suggested reply, such as confirm store visit. This parameter is required when you set a suggested reply. The text can contain up to 25 characters.
                shared_ptr<string> text_ {};
              };

              class Action : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Action& obj) { 
                  DARABONBA_PTR_TO_JSON(CreateCalendarEventAction, createCalendarEventAction_);
                  DARABONBA_PTR_TO_JSON(DialAction, dialAction_);
                  DARABONBA_PTR_TO_JSON(FallbackUrl, fallbackUrl_);
                  DARABONBA_PTR_TO_JSON(OpenUrlAction, openUrlAction_);
                  DARABONBA_PTR_TO_JSON(PostbackData, postbackData_);
                  DARABONBA_ANY_TO_JSON(ShareLocationAction, shareLocationAction_);
                  DARABONBA_PTR_TO_JSON(Text, text_);
                  DARABONBA_PTR_TO_JSON(ViewLocationAction, viewLocationAction_);
                };
                friend void from_json(const Darabonba::Json& j, Action& obj) { 
                  DARABONBA_PTR_FROM_JSON(CreateCalendarEventAction, createCalendarEventAction_);
                  DARABONBA_PTR_FROM_JSON(DialAction, dialAction_);
                  DARABONBA_PTR_FROM_JSON(FallbackUrl, fallbackUrl_);
                  DARABONBA_PTR_FROM_JSON(OpenUrlAction, openUrlAction_);
                  DARABONBA_PTR_FROM_JSON(PostbackData, postbackData_);
                  DARABONBA_ANY_FROM_JSON(ShareLocationAction, shareLocationAction_);
                  DARABONBA_PTR_FROM_JSON(Text, text_);
                  DARABONBA_PTR_FROM_JSON(ViewLocationAction, viewLocationAction_);
                };
                Action() = default ;
                Action(const Action &) = default ;
                Action(Action &&) = default ;
                Action(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Action() = default ;
                Action& operator=(const Action &) = default ;
                Action& operator=(Action &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class ViewLocationAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const ViewLocationAction& obj) { 
                    DARABONBA_PTR_TO_JSON(Label, label_);
                    DARABONBA_PTR_TO_JSON(LatLong, latLong_);
                    DARABONBA_PTR_TO_JSON(Query, query_);
                  };
                  friend void from_json(const Darabonba::Json& j, ViewLocationAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(Label, label_);
                    DARABONBA_PTR_FROM_JSON(LatLong, latLong_);
                    DARABONBA_PTR_FROM_JSON(Query, query_);
                  };
                  ViewLocationAction() = default ;
                  ViewLocationAction(const ViewLocationAction &) = default ;
                  ViewLocationAction(ViewLocationAction &&) = default ;
                  ViewLocationAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~ViewLocationAction() = default ;
                  ViewLocationAction& operator=(const ViewLocationAction &) = default ;
                  ViewLocationAction& operator=(ViewLocationAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  class LatLong : public Darabonba::Model {
                  public:
                    friend void to_json(Darabonba::Json& j, const LatLong& obj) { 
                      DARABONBA_PTR_TO_JSON(Latitude, latitude_);
                      DARABONBA_PTR_TO_JSON(Longitude, longitude_);
                    };
                    friend void from_json(const Darabonba::Json& j, LatLong& obj) { 
                      DARABONBA_PTR_FROM_JSON(Latitude, latitude_);
                      DARABONBA_PTR_FROM_JSON(Longitude, longitude_);
                    };
                    LatLong() = default ;
                    LatLong(const LatLong &) = default ;
                    LatLong(LatLong &&) = default ;
                    LatLong(const Darabonba::Json & obj) { from_json(obj, *this); };
                    virtual ~LatLong() = default ;
                    LatLong& operator=(const LatLong &) = default ;
                    LatLong& operator=(LatLong &&) = default ;
                    virtual void validate() const override {
                    };
                    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                    virtual bool empty() const override { return this->latitude_ == nullptr
        && this->longitude_ == nullptr; };
                    // latitude Field Functions 
                    bool hasLatitude() const { return this->latitude_ != nullptr;};
                    void deleteLatitude() { this->latitude_ = nullptr;};
                    inline double getLatitude() const { DARABONBA_PTR_GET_DEFAULT(latitude_, 0.0) };
                    inline LatLong& setLatitude(double latitude) { DARABONBA_PTR_SET_VALUE(latitude_, latitude) };


                    // longitude Field Functions 
                    bool hasLongitude() const { return this->longitude_ != nullptr;};
                    void deleteLongitude() { this->longitude_ = nullptr;};
                    inline double getLongitude() const { DARABONBA_PTR_GET_DEFAULT(longitude_, 0.0) };
                    inline LatLong& setLongitude(double longitude) { DARABONBA_PTR_SET_VALUE(longitude_, longitude) };


                  protected:
                    // The latitude of the destination, in degrees. Valid values: -90 to 90. A positive value indicates north latitude, and a negative value indicates south latitude.
                    shared_ptr<double> latitude_ {};
                    // The longitude of the destination, in degrees. Valid values: -180 to 180. A positive value indicates east longitude, and a negative value indicates west longitude.
                    shared_ptr<double> longitude_ {};
                  };

                  virtual bool empty() const override { return this->label_ == nullptr
        && this->latLong_ == nullptr && this->query_ == nullptr; };
                  // label Field Functions 
                  bool hasLabel() const { return this->label_ != nullptr;};
                  void deleteLabel() { this->label_ = nullptr;};
                  inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
                  inline ViewLocationAction& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


                  // latLong Field Functions 
                  bool hasLatLong() const { return this->latLong_ != nullptr;};
                  void deleteLatLong() { this->latLong_ = nullptr;};
                  inline const ViewLocationAction::LatLong & getLatLong() const { DARABONBA_PTR_GET_CONST(latLong_, ViewLocationAction::LatLong) };
                  inline ViewLocationAction::LatLong getLatLong() { DARABONBA_PTR_GET(latLong_, ViewLocationAction::LatLong) };
                  inline ViewLocationAction& setLatLong(const ViewLocationAction::LatLong & latLong) { DARABONBA_PTR_SET_VALUE(latLong_, latLong) };
                  inline ViewLocationAction& setLatLong(ViewLocationAction::LatLong && latLong) { DARABONBA_PTR_SET_RVALUE(latLong_, latLong) };


                  // query Field Functions 
                  bool hasQuery() const { return this->query_ != nullptr;};
                  void deleteQuery() { this->query_ = nullptr;};
                  inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
                  inline ViewLocationAction& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


                protected:
                  // The name of the place displayed on the map marker, such as the store name. The label can contain up to 2,048 characters.
                  shared_ptr<string> label_ {};
                  // The latitude and longitude of the destination. Specify both Latitude and Longitude. If you use coordinates, omit the Query parameter.
                  shared_ptr<ViewLocationAction::LatLong> latLong_ {};
                  // The map search keyword, such as a place name or a detailed address. The keyword can contain up to 2,048 characters. This parameter and the LatLong parameter are mutually exclusive.
                  shared_ptr<string> query_ {};
                };

                class OpenUrlAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const OpenUrlAction& obj) { 
                    DARABONBA_PTR_TO_JSON(Application, application_);
                    DARABONBA_PTR_TO_JSON(Description, description_);
                    DARABONBA_PTR_TO_JSON(Url, url_);
                    DARABONBA_PTR_TO_JSON(WebviewViewMode, webviewViewMode_);
                  };
                  friend void from_json(const Darabonba::Json& j, OpenUrlAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(Application, application_);
                    DARABONBA_PTR_FROM_JSON(Description, description_);
                    DARABONBA_PTR_FROM_JSON(Url, url_);
                    DARABONBA_PTR_FROM_JSON(WebviewViewMode, webviewViewMode_);
                  };
                  OpenUrlAction() = default ;
                  OpenUrlAction(const OpenUrlAction &) = default ;
                  OpenUrlAction(OpenUrlAction &&) = default ;
                  OpenUrlAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~OpenUrlAction() = default ;
                  OpenUrlAction& operator=(const OpenUrlAction &) = default ;
                  OpenUrlAction& operator=(OpenUrlAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->application_ == nullptr
        && this->description_ == nullptr && this->url_ == nullptr && this->webviewViewMode_ == nullptr; };
                  // application Field Functions 
                  bool hasApplication() const { return this->application_ != nullptr;};
                  void deleteApplication() { this->application_ = nullptr;};
                  inline string getApplication() const { DARABONBA_PTR_GET_DEFAULT(application_, "") };
                  inline OpenUrlAction& setApplication(string application) { DARABONBA_PTR_SET_VALUE(application_, application) };


                  // description Field Functions 
                  bool hasDescription() const { return this->description_ != nullptr;};
                  void deleteDescription() { this->description_ = nullptr;};
                  inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
                  inline OpenUrlAction& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


                  // url Field Functions 
                  bool hasUrl() const { return this->url_ != nullptr;};
                  void deleteUrl() { this->url_ = nullptr;};
                  inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
                  inline OpenUrlAction& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


                  // webviewViewMode Field Functions 
                  bool hasWebviewViewMode() const { return this->webviewViewMode_ != nullptr;};
                  void deleteWebviewViewMode() { this->webviewViewMode_ = nullptr;};
                  inline string getWebviewViewMode() const { DARABONBA_PTR_GET_DEFAULT(webviewViewMode_, "") };
                  inline OpenUrlAction& setWebviewViewMode(string webviewViewMode) { DARABONBA_PTR_SET_VALUE(webviewViewMode_, webviewViewMode) };


                protected:
                  // The method used to open the link. BROWSER indicates that a browser is used. WEBVIEW indicates that an in-app web page is used. If you select WEBVIEW, you must also specify WebviewViewMode.
                  shared_ptr<string> application_ {};
                  // The description of the in-app web page. You can specify this parameter only when Application is set to WEBVIEW. The description can contain up to 2,048 characters.
                  shared_ptr<string> description_ {};
                  // The HTTP or HTTPS URL that is opened after the user clicks the button. The URL can contain up to 2,048 characters. Do not include user credentials or control characters.
                  shared_ptr<string> url_ {};
                  // The display mode of the in-app web page. This parameter is required when Application is set to WEBVIEW. Valid values: FULL (full screen), HALF (half screen), and TALL (tall screen). Omit this parameter if a browser is used.
                  shared_ptr<string> webviewViewMode_ {};
                };

                class DialAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const DialAction& obj) { 
                    DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
                  };
                  friend void from_json(const Darabonba::Json& j, DialAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
                  };
                  DialAction() = default ;
                  DialAction(const DialAction &) = default ;
                  DialAction(DialAction &&) = default ;
                  DialAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~DialAction() = default ;
                  DialAction& operator=(const DialAction &) = default ;
                  DialAction& operator=(DialAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->phoneNumber_ == nullptr; };
                  // phoneNumber Field Functions 
                  bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
                  void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
                  inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
                  inline DialAction& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


                protected:
                  // The phone number used by the dial button. The number can contain only digits, plus signs (+), asterisks (*), and number signs (#). You can specify a short code supported by the service.
                  shared_ptr<string> phoneNumber_ {};
                };

                class CreateCalendarEventAction : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const CreateCalendarEventAction& obj) { 
                    DARABONBA_PTR_TO_JSON(Description, description_);
                    DARABONBA_PTR_TO_JSON(EndTime, endTime_);
                    DARABONBA_PTR_TO_JSON(StartTime, startTime_);
                    DARABONBA_PTR_TO_JSON(Title, title_);
                  };
                  friend void from_json(const Darabonba::Json& j, CreateCalendarEventAction& obj) { 
                    DARABONBA_PTR_FROM_JSON(Description, description_);
                    DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
                    DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
                    DARABONBA_PTR_FROM_JSON(Title, title_);
                  };
                  CreateCalendarEventAction() = default ;
                  CreateCalendarEventAction(const CreateCalendarEventAction &) = default ;
                  CreateCalendarEventAction(CreateCalendarEventAction &&) = default ;
                  CreateCalendarEventAction(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~CreateCalendarEventAction() = default ;
                  CreateCalendarEventAction& operator=(const CreateCalendarEventAction &) = default ;
                  CreateCalendarEventAction& operator=(CreateCalendarEventAction &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->description_ == nullptr
        && this->endTime_ == nullptr && this->startTime_ == nullptr && this->title_ == nullptr; };
                  // description Field Functions 
                  bool hasDescription() const { return this->description_ != nullptr;};
                  void deleteDescription() { this->description_ = nullptr;};
                  inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
                  inline CreateCalendarEventAction& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


                  // endTime Field Functions 
                  bool hasEndTime() const { return this->endTime_ != nullptr;};
                  void deleteEndTime() { this->endTime_ = nullptr;};
                  inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
                  inline CreateCalendarEventAction& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


                  // startTime Field Functions 
                  bool hasStartTime() const { return this->startTime_ != nullptr;};
                  void deleteStartTime() { this->startTime_ = nullptr;};
                  inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
                  inline CreateCalendarEventAction& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


                  // title Field Functions 
                  bool hasTitle() const { return this->title_ != nullptr;};
                  void deleteTitle() { this->title_ = nullptr;};
                  inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
                  inline CreateCalendarEventAction& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


                protected:
                  // The supplementary description of the calendar event, such as notes for visiting the store. The description can contain up to 500 characters.
                  shared_ptr<string> description_ {};
                  // The end time of the event. Specify the number of milliseconds that have elapsed since 00:00:00 UTC on January 1, 1970. The end time must be later than the start time.
                  shared_ptr<int64_t> endTime_ {};
                  // The start time of the event. Specify the number of milliseconds that have elapsed since 00:00:00 UTC on January 1, 1970. Convert the time to a timestamp based on the time zone of the appointment location.
                  shared_ptr<int64_t> startTime_ {};
                  // The title of the calendar event, such as store appointment. This parameter is required when you create a calendar event. The title can contain up to 100 characters.
                  shared_ptr<string> title_ {};
                };

                virtual bool empty() const override { return this->createCalendarEventAction_ == nullptr
        && this->dialAction_ == nullptr && this->fallbackUrl_ == nullptr && this->openUrlAction_ == nullptr && this->postbackData_ == nullptr && this->shareLocationAction_ == nullptr
        && this->text_ == nullptr && this->viewLocationAction_ == nullptr; };
                // createCalendarEventAction Field Functions 
                bool hasCreateCalendarEventAction() const { return this->createCalendarEventAction_ != nullptr;};
                void deleteCreateCalendarEventAction() { this->createCalendarEventAction_ = nullptr;};
                inline const Action::CreateCalendarEventAction & getCreateCalendarEventAction() const { DARABONBA_PTR_GET_CONST(createCalendarEventAction_, Action::CreateCalendarEventAction) };
                inline Action::CreateCalendarEventAction getCreateCalendarEventAction() { DARABONBA_PTR_GET(createCalendarEventAction_, Action::CreateCalendarEventAction) };
                inline Action& setCreateCalendarEventAction(const Action::CreateCalendarEventAction & createCalendarEventAction) { DARABONBA_PTR_SET_VALUE(createCalendarEventAction_, createCalendarEventAction) };
                inline Action& setCreateCalendarEventAction(Action::CreateCalendarEventAction && createCalendarEventAction) { DARABONBA_PTR_SET_RVALUE(createCalendarEventAction_, createCalendarEventAction) };


                // dialAction Field Functions 
                bool hasDialAction() const { return this->dialAction_ != nullptr;};
                void deleteDialAction() { this->dialAction_ = nullptr;};
                inline const Action::DialAction & getDialAction() const { DARABONBA_PTR_GET_CONST(dialAction_, Action::DialAction) };
                inline Action::DialAction getDialAction() { DARABONBA_PTR_GET(dialAction_, Action::DialAction) };
                inline Action& setDialAction(const Action::DialAction & dialAction) { DARABONBA_PTR_SET_VALUE(dialAction_, dialAction) };
                inline Action& setDialAction(Action::DialAction && dialAction) { DARABONBA_PTR_SET_RVALUE(dialAction_, dialAction) };


                // fallbackUrl Field Functions 
                bool hasFallbackUrl() const { return this->fallbackUrl_ != nullptr;};
                void deleteFallbackUrl() { this->fallbackUrl_ = nullptr;};
                inline string getFallbackUrl() const { DARABONBA_PTR_GET_DEFAULT(fallbackUrl_, "") };
                inline Action& setFallbackUrl(string fallbackUrl) { DARABONBA_PTR_SET_VALUE(fallbackUrl_, fallbackUrl) };


                // openUrlAction Field Functions 
                bool hasOpenUrlAction() const { return this->openUrlAction_ != nullptr;};
                void deleteOpenUrlAction() { this->openUrlAction_ = nullptr;};
                inline const Action::OpenUrlAction & getOpenUrlAction() const { DARABONBA_PTR_GET_CONST(openUrlAction_, Action::OpenUrlAction) };
                inline Action::OpenUrlAction getOpenUrlAction() { DARABONBA_PTR_GET(openUrlAction_, Action::OpenUrlAction) };
                inline Action& setOpenUrlAction(const Action::OpenUrlAction & openUrlAction) { DARABONBA_PTR_SET_VALUE(openUrlAction_, openUrlAction) };
                inline Action& setOpenUrlAction(Action::OpenUrlAction && openUrlAction) { DARABONBA_PTR_SET_RVALUE(openUrlAction_, openUrlAction) };


                // postbackData Field Functions 
                bool hasPostbackData() const { return this->postbackData_ != nullptr;};
                void deletePostbackData() { this->postbackData_ = nullptr;};
                inline string getPostbackData() const { DARABONBA_PTR_GET_DEFAULT(postbackData_, "") };
                inline Action& setPostbackData(string postbackData) { DARABONBA_PTR_SET_VALUE(postbackData_, postbackData) };


                // shareLocationAction Field Functions 
                bool hasShareLocationAction() const { return this->shareLocationAction_ != nullptr;};
                void deleteShareLocationAction() { this->shareLocationAction_ = nullptr;};
                inline                 const Darabonba::Json & getShareLocationAction() const { DARABONBA_GET(shareLocationAction_) };
                Darabonba::Json & getShareLocationAction() { DARABONBA_GET(shareLocationAction_) };
                inline Action& setShareLocationAction(const Darabonba::Json & shareLocationAction) { DARABONBA_SET_VALUE(shareLocationAction_, shareLocationAction) };
                inline Action& setShareLocationAction(Darabonba::Json && shareLocationAction) { DARABONBA_SET_RVALUE(shareLocationAction_, shareLocationAction) };


                // text Field Functions 
                bool hasText() const { return this->text_ != nullptr;};
                void deleteText() { this->text_ = nullptr;};
                inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
                inline Action& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


                // viewLocationAction Field Functions 
                bool hasViewLocationAction() const { return this->viewLocationAction_ != nullptr;};
                void deleteViewLocationAction() { this->viewLocationAction_ = nullptr;};
                inline const Action::ViewLocationAction & getViewLocationAction() const { DARABONBA_PTR_GET_CONST(viewLocationAction_, Action::ViewLocationAction) };
                inline Action::ViewLocationAction getViewLocationAction() { DARABONBA_PTR_GET(viewLocationAction_, Action::ViewLocationAction) };
                inline Action& setViewLocationAction(const Action::ViewLocationAction & viewLocationAction) { DARABONBA_PTR_SET_VALUE(viewLocationAction_, viewLocationAction) };
                inline Action& setViewLocationAction(Action::ViewLocationAction && viewLocationAction) { DARABONBA_PTR_SET_RVALUE(viewLocationAction_, viewLocationAction) };


              protected:
                // Invites the user to create a calendar event. Specify the event title, start time, and end time. You can also add a description.
                shared_ptr<Action::CreateCalendarEventAction> createCalendarEventAction_ {};
                // Opens the dialer interface. If you select this action, specify the target number in the PhoneNumber parameter.
                shared_ptr<Action::DialAction> dialAction_ {};
                // The fallback HTTPS URL that is opened when the terminal cannot perform the specified action. The URL can contain up to 2,048 characters. Do not include user credentials or control characters.
                shared_ptr<string> fallbackUrl_ {};
                // Opens the specified web page. Specify the Url parameter. You can use the Application parameter to specify how the URL is opened.
                shared_ptr<Action::OpenUrlAction> openUrlAction_ {};
                // The business data returned when the user clicks the action button. Encode 1 to 1,536 bytes of data into a standard Base64 string. Retain the required equal signs at the end. The encoded string can contain up to 2,048 characters.
                shared_ptr<string> postbackData_ {};
                // Invites the user to share the current location. If you select this action, pass an empty object {}. The user decides whether to share the location.
                Darabonba::Json shareLocationAction_ {};
                // The text displayed on the action button, such as view appointment. This parameter is required when you set an action. The text can contain up to 25 characters.
                shared_ptr<string> text_ {};
                // Opens a map to view the specified location. Specify the latitude and longitude by using LatLong, or search for a place by using Query. You can specify only one of them.
                shared_ptr<Action::ViewLocationAction> viewLocationAction_ {};
              };

              virtual bool empty() const override { return this->action_ == nullptr
        && this->reply_ == nullptr && this->suggestionDisplay_ == nullptr; };
              // action Field Functions 
              bool hasAction() const { return this->action_ != nullptr;};
              void deleteAction() { this->action_ = nullptr;};
              inline const Suggestions::Action & getAction() const { DARABONBA_PTR_GET_CONST(action_, Suggestions::Action) };
              inline Suggestions::Action getAction() { DARABONBA_PTR_GET(action_, Suggestions::Action) };
              inline Suggestions& setAction(const Suggestions::Action & action) { DARABONBA_PTR_SET_VALUE(action_, action) };
              inline Suggestions& setAction(Suggestions::Action && action) { DARABONBA_PTR_SET_RVALUE(action_, action) };


              // reply Field Functions 
              bool hasReply() const { return this->reply_ != nullptr;};
              void deleteReply() { this->reply_ = nullptr;};
              inline const Suggestions::Reply & getReply() const { DARABONBA_PTR_GET_CONST(reply_, Suggestions::Reply) };
              inline Suggestions::Reply getReply() { DARABONBA_PTR_GET(reply_, Suggestions::Reply) };
              inline Suggestions& setReply(const Suggestions::Reply & reply) { DARABONBA_PTR_SET_VALUE(reply_, reply) };
              inline Suggestions& setReply(Suggestions::Reply && reply) { DARABONBA_PTR_SET_RVALUE(reply_, reply) };


              // suggestionDisplay Field Functions 
              bool hasSuggestionDisplay() const { return this->suggestionDisplay_ != nullptr;};
              void deleteSuggestionDisplay() { this->suggestionDisplay_ = nullptr;};
              inline string getSuggestionDisplay() const { DARABONBA_PTR_GET_DEFAULT(suggestionDisplay_, "") };
              inline Suggestions& setSuggestionDisplay(string suggestionDisplay) { DARABONBA_PTR_SET_VALUE(suggestionDisplay_, suggestionDisplay) };


            protected:
              // The action button. This parameter and the Reply parameter are mutually exclusive. Specify the Text and PostbackData parameters, and then select an action from opening a URL, dialing a number, viewing a location, sharing a location, or creating a calendar event.
              shared_ptr<Suggestions::Action> action_ {};
              // The suggested reply. This parameter and the Action parameter are mutually exclusive. Specify the Text parameter for the reply text that the user can select, and the PostbackData parameter used to identify the option.
              shared_ptr<Suggestions::Reply> reply_ {};
              // Persistent display applies only to message-level suggestions for text messages. For in-card suggestions, omit this field and do not pass PERSISTENT.
              shared_ptr<string> suggestionDisplay_ {};
            };

            class Media : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Media& obj) { 
                DARABONBA_PTR_TO_JSON(ContentInfo, contentInfo_);
                DARABONBA_PTR_TO_JSON(Height, height_);
              };
              friend void from_json(const Darabonba::Json& j, Media& obj) { 
                DARABONBA_PTR_FROM_JSON(ContentInfo, contentInfo_);
                DARABONBA_PTR_FROM_JSON(Height, height_);
              };
              Media() = default ;
              Media(const Media &) = default ;
              Media(Media &&) = default ;
              Media(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Media() = default ;
              Media& operator=(const Media &) = default ;
              Media& operator=(Media &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class ContentInfo : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const ContentInfo& obj) { 
                  DARABONBA_PTR_TO_JSON(FileUrl, fileUrl_);
                  DARABONBA_PTR_TO_JSON(ThumbnailUrl, thumbnailUrl_);
                };
                friend void from_json(const Darabonba::Json& j, ContentInfo& obj) { 
                  DARABONBA_PTR_FROM_JSON(FileUrl, fileUrl_);
                  DARABONBA_PTR_FROM_JSON(ThumbnailUrl, thumbnailUrl_);
                };
                ContentInfo() = default ;
                ContentInfo(const ContentInfo &) = default ;
                ContentInfo(ContentInfo &&) = default ;
                ContentInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~ContentInfo() = default ;
                ContentInfo& operator=(const ContentInfo &) = default ;
                ContentInfo& operator=(ContentInfo &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->fileUrl_ == nullptr
        && this->thumbnailUrl_ == nullptr; };
                // fileUrl Field Functions 
                bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
                void deleteFileUrl() { this->fileUrl_ = nullptr;};
                inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
                inline ContentInfo& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


                // thumbnailUrl Field Functions 
                bool hasThumbnailUrl() const { return this->thumbnailUrl_ != nullptr;};
                void deleteThumbnailUrl() { this->thumbnailUrl_ = nullptr;};
                inline string getThumbnailUrl() const { DARABONBA_PTR_GET_DEFAULT(thumbnailUrl_, "") };
                inline ContentInfo& setThumbnailUrl(string thumbnailUrl) { DARABONBA_PTR_SET_VALUE(thumbnailUrl_, thumbnailUrl) };


              protected:
                // The public HTTPS URL of the media file. This parameter is required. The URL can contain up to 2,048 characters. Omit the port or use port 443 to ensure that the file can be downloaded without logon. Do not include user credentials, control characters, or URL fragments.
                shared_ptr<string> fileUrl_ {};
                // The public HTTPS URL of the thumbnail. The URL can contain up to 2,048 characters. Omit the port or use port 443 to ensure that the file can be downloaded without logon. Do not include user credentials, control characters, or URL fragments.
                shared_ptr<string> thumbnailUrl_ {};
              };

              virtual bool empty() const override { return this->contentInfo_ == nullptr
        && this->height_ == nullptr; };
              // contentInfo Field Functions 
              bool hasContentInfo() const { return this->contentInfo_ != nullptr;};
              void deleteContentInfo() { this->contentInfo_ = nullptr;};
              inline const Media::ContentInfo & getContentInfo() const { DARABONBA_PTR_GET_CONST(contentInfo_, Media::ContentInfo) };
              inline Media::ContentInfo getContentInfo() { DARABONBA_PTR_GET(contentInfo_, Media::ContentInfo) };
              inline Media& setContentInfo(const Media::ContentInfo & contentInfo) { DARABONBA_PTR_SET_VALUE(contentInfo_, contentInfo) };
              inline Media& setContentInfo(Media::ContentInfo && contentInfo) { DARABONBA_PTR_SET_RVALUE(contentInfo_, contentInfo) };


              // height Field Functions 
              bool hasHeight() const { return this->height_ != nullptr;};
              void deleteHeight() { this->height_ = nullptr;};
              inline string getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, "") };
              inline Media& setHeight(string height) { DARABONBA_PTR_SET_VALUE(height_, height) };


            protected:
              // The media file information. Provide the URL of the original file. You can also provide the URL of the thumbnail.
              shared_ptr<Media::ContentInfo> contentInfo_ {};
              // The height of the media in the card. This parameter is required when media is used. Valid values: SHORT, MEDIUM, and TALL. If CardWidth is set to SMALL, only SHORT and MEDIUM are supported.
              shared_ptr<string> height_ {};
            };

            virtual bool empty() const override { return this->description_ == nullptr
        && this->media_ == nullptr && this->suggestions_ == nullptr && this->title_ == nullptr; };
            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline CardContents& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // media Field Functions 
            bool hasMedia() const { return this->media_ != nullptr;};
            void deleteMedia() { this->media_ = nullptr;};
            inline const CardContents::Media & getMedia() const { DARABONBA_PTR_GET_CONST(media_, CardContents::Media) };
            inline CardContents::Media getMedia() { DARABONBA_PTR_GET(media_, CardContents::Media) };
            inline CardContents& setMedia(const CardContents::Media & media) { DARABONBA_PTR_SET_VALUE(media_, media) };
            inline CardContents& setMedia(CardContents::Media && media) { DARABONBA_PTR_SET_RVALUE(media_, media) };


            // suggestions Field Functions 
            bool hasSuggestions() const { return this->suggestions_ != nullptr;};
            void deleteSuggestions() { this->suggestions_ = nullptr;};
            inline const vector<CardContents::Suggestions> & getSuggestions() const { DARABONBA_PTR_GET_CONST(suggestions_, vector<CardContents::Suggestions>) };
            inline vector<CardContents::Suggestions> getSuggestions() { DARABONBA_PTR_GET(suggestions_, vector<CardContents::Suggestions>) };
            inline CardContents& setSuggestions(const vector<CardContents::Suggestions> & suggestions) { DARABONBA_PTR_SET_VALUE(suggestions_, suggestions) };
            inline CardContents& setSuggestions(vector<CardContents::Suggestions> && suggestions) { DARABONBA_PTR_SET_RVALUE(suggestions_, suggestions) };


            // title Field Functions 
            bool hasTitle() const { return this->title_ != nullptr;};
            void deleteTitle() { this->title_ = nullptr;};
            inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
            inline CardContents& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


          protected:
            // The descriptive text of the card, such as appointment notes. Maximum of 2,000 characters.
            shared_ptr<string> description_ {};
            // The image or video displayed in the card. When using media, specify both ContentInfo and Height.
            shared_ptr<CardContents::Media> media_ {};
            // The list of suggestions for the current card. Each card supports up to 4 suggestions, which are counted separately from message-level suggestions. For each item, select a suggested reply or an action button.
            shared_ptr<vector<CardContents::Suggestions>> suggestions_ {};
            // The title of the card. Maximum of 200 characters. You must specify at least the title or media.
            shared_ptr<string> title_ {};
          };

          virtual bool empty() const override { return this->cardContents_ == nullptr
        && this->cardWidth_ == nullptr; };
          // cardContents Field Functions 
          bool hasCardContents() const { return this->cardContents_ != nullptr;};
          void deleteCardContents() { this->cardContents_ = nullptr;};
          inline const vector<CarouselCard::CardContents> & getCardContents() const { DARABONBA_PTR_GET_CONST(cardContents_, vector<CarouselCard::CardContents>) };
          inline vector<CarouselCard::CardContents> getCardContents() { DARABONBA_PTR_GET(cardContents_, vector<CarouselCard::CardContents>) };
          inline CarouselCard& setCardContents(const vector<CarouselCard::CardContents> & cardContents) { DARABONBA_PTR_SET_VALUE(cardContents_, cardContents) };
          inline CarouselCard& setCardContents(vector<CarouselCard::CardContents> && cardContents) { DARABONBA_PTR_SET_RVALUE(cardContents_, cardContents) };


          // cardWidth Field Functions 
          bool hasCardWidth() const { return this->cardWidth_ != nullptr;};
          void deleteCardWidth() { this->cardWidth_ = nullptr;};
          inline string getCardWidth() const { DARABONBA_PTR_GET_DEFAULT(cardWidth_, "") };
          inline CarouselCard& setCardWidth(string cardWidth) { DARABONBA_PTR_SET_VALUE(cardWidth_, cardWidth) };


        protected:
          // The list of cards arranged in display order, containing 2 to 10 cards. Each card must include at least a title or media.
          shared_ptr<vector<CarouselCard::CardContents>> cardContents_ {};
          // The width of all cards in the carousel. A value of SMALL indicates narrow cards, and MEDIUM indicates medium-width cards. For narrow cards, the media height cannot be set to TALL.
          shared_ptr<string> cardWidth_ {};
        };

        virtual bool empty() const override { return this->carouselCard_ == nullptr
        && this->standaloneCard_ == nullptr; };
        // carouselCard Field Functions 
        bool hasCarouselCard() const { return this->carouselCard_ != nullptr;};
        void deleteCarouselCard() { this->carouselCard_ = nullptr;};
        inline const RichCard::CarouselCard & getCarouselCard() const { DARABONBA_PTR_GET_CONST(carouselCard_, RichCard::CarouselCard) };
        inline RichCard::CarouselCard getCarouselCard() { DARABONBA_PTR_GET(carouselCard_, RichCard::CarouselCard) };
        inline RichCard& setCarouselCard(const RichCard::CarouselCard & carouselCard) { DARABONBA_PTR_SET_VALUE(carouselCard_, carouselCard) };
        inline RichCard& setCarouselCard(RichCard::CarouselCard && carouselCard) { DARABONBA_PTR_SET_RVALUE(carouselCard_, carouselCard) };


        // standaloneCard Field Functions 
        bool hasStandaloneCard() const { return this->standaloneCard_ != nullptr;};
        void deleteStandaloneCard() { this->standaloneCard_ = nullptr;};
        inline const RichCard::StandaloneCard & getStandaloneCard() const { DARABONBA_PTR_GET_CONST(standaloneCard_, RichCard::StandaloneCard) };
        inline RichCard::StandaloneCard getStandaloneCard() { DARABONBA_PTR_GET(standaloneCard_, RichCard::StandaloneCard) };
        inline RichCard& setStandaloneCard(const RichCard::StandaloneCard & standaloneCard) { DARABONBA_PTR_SET_VALUE(standaloneCard_, standaloneCard) };
        inline RichCard& setStandaloneCard(RichCard::StandaloneCard && standaloneCard) { DARABONBA_PTR_SET_RVALUE(standaloneCard_, standaloneCard) };


      protected:
        // The carousel card. When sending a carousel message, specify the card width in CardWidth and the list of cards in CardContents.
        shared_ptr<RichCard::CarouselCard> carouselCard_ {};
        // The standalone card. When sending a standalone card, specify the card orientation in CardOrientation and the card content in CardContent.
        shared_ptr<RichCard::StandaloneCard> standaloneCard_ {};
      };

      class Media : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Media& obj) { 
          DARABONBA_PTR_TO_JSON(ContentInfo, contentInfo_);
          DARABONBA_PTR_TO_JSON(Height, height_);
        };
        friend void from_json(const Darabonba::Json& j, Media& obj) { 
          DARABONBA_PTR_FROM_JSON(ContentInfo, contentInfo_);
          DARABONBA_PTR_FROM_JSON(Height, height_);
        };
        Media() = default ;
        Media(const Media &) = default ;
        Media(Media &&) = default ;
        Media(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Media() = default ;
        Media& operator=(const Media &) = default ;
        Media& operator=(Media &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ContentInfo : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ContentInfo& obj) { 
            DARABONBA_PTR_TO_JSON(FileUrl, fileUrl_);
            DARABONBA_PTR_TO_JSON(ThumbnailUrl, thumbnailUrl_);
          };
          friend void from_json(const Darabonba::Json& j, ContentInfo& obj) { 
            DARABONBA_PTR_FROM_JSON(FileUrl, fileUrl_);
            DARABONBA_PTR_FROM_JSON(ThumbnailUrl, thumbnailUrl_);
          };
          ContentInfo() = default ;
          ContentInfo(const ContentInfo &) = default ;
          ContentInfo(ContentInfo &&) = default ;
          ContentInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ContentInfo() = default ;
          ContentInfo& operator=(const ContentInfo &) = default ;
          ContentInfo& operator=(ContentInfo &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->fileUrl_ == nullptr
        && this->thumbnailUrl_ == nullptr; };
          // fileUrl Field Functions 
          bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
          void deleteFileUrl() { this->fileUrl_ = nullptr;};
          inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
          inline ContentInfo& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


          // thumbnailUrl Field Functions 
          bool hasThumbnailUrl() const { return this->thumbnailUrl_ != nullptr;};
          void deleteThumbnailUrl() { this->thumbnailUrl_ = nullptr;};
          inline string getThumbnailUrl() const { DARABONBA_PTR_GET_DEFAULT(thumbnailUrl_, "") };
          inline ContentInfo& setThumbnailUrl(string thumbnailUrl) { DARABONBA_PTR_SET_VALUE(thumbnailUrl_, thumbnailUrl) };


        protected:
          // The public HTTPS URL of the media file. This parameter is required. The URL can contain up to 2,048 characters. Omit the port or use port 443 to ensure that the file can be downloaded without logon. Do not include user credentials, control characters, or URL fragments.
          shared_ptr<string> fileUrl_ {};
          // The public HTTPS URL of the thumbnail. The URL can contain up to 2,048 characters. Omit the port or use port 443 to ensure that the file can be downloaded without logon. Do not include user credentials, control characters, or URL fragments.
          shared_ptr<string> thumbnailUrl_ {};
        };

        virtual bool empty() const override { return this->contentInfo_ == nullptr
        && this->height_ == nullptr; };
        // contentInfo Field Functions 
        bool hasContentInfo() const { return this->contentInfo_ != nullptr;};
        void deleteContentInfo() { this->contentInfo_ = nullptr;};
        inline const Media::ContentInfo & getContentInfo() const { DARABONBA_PTR_GET_CONST(contentInfo_, Media::ContentInfo) };
        inline Media::ContentInfo getContentInfo() { DARABONBA_PTR_GET(contentInfo_, Media::ContentInfo) };
        inline Media& setContentInfo(const Media::ContentInfo & contentInfo) { DARABONBA_PTR_SET_VALUE(contentInfo_, contentInfo) };
        inline Media& setContentInfo(Media::ContentInfo && contentInfo) { DARABONBA_PTR_SET_RVALUE(contentInfo_, contentInfo) };


        // height Field Functions 
        bool hasHeight() const { return this->height_ != nullptr;};
        void deleteHeight() { this->height_ = nullptr;};
        inline string getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, "") };
        inline Media& setHeight(string height) { DARABONBA_PTR_SET_VALUE(height_, height) };


      protected:
        // The media file information. Provide the URL of the original file. You can also provide the URL of the thumbnail.
        shared_ptr<Media::ContentInfo> contentInfo_ {};
        // The media height applies only to media in cards. Omit this field when you send a standalone media message. Do not pass the card height example to this field.
        shared_ptr<string> height_ {};
      };

      virtual bool empty() const override { return this->media_ == nullptr
        && this->richCard_ == nullptr && this->suggestions_ == nullptr && this->text_ == nullptr && this->type_ == nullptr; };
      // media Field Functions 
      bool hasMedia() const { return this->media_ != nullptr;};
      void deleteMedia() { this->media_ = nullptr;};
      inline const Content::Media & getMedia() const { DARABONBA_PTR_GET_CONST(media_, Content::Media) };
      inline Content::Media getMedia() { DARABONBA_PTR_GET(media_, Content::Media) };
      inline Content& setMedia(const Content::Media & media) { DARABONBA_PTR_SET_VALUE(media_, media) };
      inline Content& setMedia(Content::Media && media) { DARABONBA_PTR_SET_RVALUE(media_, media) };


      // richCard Field Functions 
      bool hasRichCard() const { return this->richCard_ != nullptr;};
      void deleteRichCard() { this->richCard_ = nullptr;};
      inline const Content::RichCard & getRichCard() const { DARABONBA_PTR_GET_CONST(richCard_, Content::RichCard) };
      inline Content::RichCard getRichCard() { DARABONBA_PTR_GET(richCard_, Content::RichCard) };
      inline Content& setRichCard(const Content::RichCard & richCard) { DARABONBA_PTR_SET_VALUE(richCard_, richCard) };
      inline Content& setRichCard(Content::RichCard && richCard) { DARABONBA_PTR_SET_RVALUE(richCard_, richCard) };


      // suggestions Field Functions 
      bool hasSuggestions() const { return this->suggestions_ != nullptr;};
      void deleteSuggestions() { this->suggestions_ = nullptr;};
      inline const vector<Content::Suggestions> & getSuggestions() const { DARABONBA_PTR_GET_CONST(suggestions_, vector<Content::Suggestions>) };
      inline vector<Content::Suggestions> getSuggestions() { DARABONBA_PTR_GET(suggestions_, vector<Content::Suggestions>) };
      inline Content& setSuggestions(const vector<Content::Suggestions> & suggestions) { DARABONBA_PTR_SET_VALUE(suggestions_, suggestions) };
      inline Content& setSuggestions(vector<Content::Suggestions> && suggestions) { DARABONBA_PTR_SET_RVALUE(suggestions_, suggestions) };


      // text Field Functions 
      bool hasText() const { return this->text_ != nullptr;};
      void deleteText() { this->text_ = nullptr;};
      inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
      inline Content& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Content& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The image or video of the standalone media message. This parameter is required when Type is set to MEDIA. Specify the ContentInfo parameter and omit the Height parameter.
      shared_ptr<Content::Media> media_ {};
      // The rich media card. If Type is CARD, specify only StandaloneCard. If Type is CAROUSEL, specify only CarouselCard.
      shared_ptr<Content::RichCard> richCard_ {};
      // The list of message-level suggestions. A maximum of 11 suggestions are supported and displayed in the array order. For each item, select either a suggested reply or an action button.
      shared_ptr<vector<Content::Suggestions>> suggestions_ {};
      // The body of the text message. This parameter is required when Type is set to TEXT. The body can contain up to 3,072 characters and cannot consist entirely of whitespace characters.
      shared_ptr<string> text_ {};
      // The message type. This parameter is required and case-sensitive. TEXT indicates a text message. Specify the Text parameter. MEDIA indicates a standalone media message. Specify the Media parameter. CARD indicates a standalone card. Specify the RichCard.StandaloneCard parameter. CAROUSEL indicates a carousel card. Specify the RichCard.CarouselCard parameter. Specify only the content that corresponds to the message type.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->agentId_ == nullptr
        && this->content_ == nullptr && this->extra_ == nullptr && this->recipient_ == nullptr; };
    // agentId Field Functions 
    bool hasAgentId() const { return this->agentId_ != nullptr;};
    void deleteAgentId() { this->agentId_ = nullptr;};
    inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
    inline SendRcsMessageRequest& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline const SendRcsMessageRequest::Content & getContent() const { DARABONBA_PTR_GET_CONST(content_, SendRcsMessageRequest::Content) };
    inline SendRcsMessageRequest::Content getContent() { DARABONBA_PTR_GET(content_, SendRcsMessageRequest::Content) };
    inline SendRcsMessageRequest& setContent(const SendRcsMessageRequest::Content & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
    inline SendRcsMessageRequest& setContent(SendRcsMessageRequest::Content && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


    // extra Field Functions 
    bool hasExtra() const { return this->extra_ != nullptr;};
    void deleteExtra() { this->extra_ = nullptr;};
    inline string getExtra() const { DARABONBA_PTR_GET_DEFAULT(extra_, "") };
    inline SendRcsMessageRequest& setExtra(string extra) { DARABONBA_PTR_SET_VALUE(extra_, extra) };


    // recipient Field Functions 
    bool hasRecipient() const { return this->recipient_ != nullptr;};
    void deleteRecipient() { this->recipient_ = nullptr;};
    inline string getRecipient() const { DARABONBA_PTR_GET_DEFAULT(recipient_, "") };
    inline SendRcsMessageRequest& setRecipient(string recipient) { DARABONBA_PTR_SET_VALUE(recipient_, recipient) };


  protected:
    // The RCS agent ID used to send the message. Specify the platform agent ID under the current account. The ID must be exactly 20 Unicode code points in length and cannot consist entirely of whitespace characters. Do not specify the ID assigned by the supplier.
    shared_ptr<string> agentId_ {};
    // The message content. You must specify the Type parameter and the corresponding content. If you use an SDK, pass the content object. If you construct an RPC request, serialize the content into a UTF-8 JSON string and encode it once according to the signature rules. The maximum size of the content after platform conversion is 250,000 bytes, which includes buttons, links, and escape characters, but excludes the media files themselves and the Extra parameter.
    shared_ptr<SendRcsMessageRequest::Content> content_ {};
    // The custom business string, such as an order ID or transaction ID, up to 256 Unicode code points. The downstream status receipt returns this value as-is in the root-level extra field. Do not use it to deduplicate send requests.
    shared_ptr<string> extra_ {};
    // The international mobile phone number of the recipient. Specify the country or region code and the mobile phone number. The number must contain 2 to 15 digits, cannot start with 0, and can be prefixed with a plus sign (+). Do not include spaces, hyphens, parentheses, or the 00 prefix. Mobile phone numbers in the Chinese mainland (+86) are not supported.
    shared_ptr<string> recipient_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501
#endif
