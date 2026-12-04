// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHATRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CHATRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261127
{
namespace Models
{
  class ChatResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChatResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(audioFrames, audioFrames_);
      DARABONBA_PTR_TO_JSON(communication, communication_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(error, error_);
      DARABONBA_ANY_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ChatResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(audioFrames, audioFrames_);
      DARABONBA_PTR_FROM_JSON(communication, communication_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(error, error_);
      DARABONBA_ANY_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ChatResponseBody() = default ;
    ChatResponseBody(const ChatResponseBody &) = default ;
    ChatResponseBody(ChatResponseBody &&) = default ;
    ChatResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChatResponseBody() = default ;
    ChatResponseBody& operator=(const ChatResponseBody &) = default ;
    ChatResponseBody& operator=(ChatResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Error : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Error& obj) { 
        DARABONBA_ANY_TO_JSON(code, code_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(requestId, requestId_);
      };
      friend void from_json(const Darabonba::Json& j, Error& obj) { 
        DARABONBA_ANY_FROM_JSON(code, code_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      };
      Error() = default ;
      Error(const Error &) = default ;
      Error(Error &&) = default ;
      Error(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Error() = default ;
      Error& operator=(const Error &) = default ;
      Error& operator=(Error &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline       const Darabonba::Json & getCode() const { DARABONBA_GET(code_) };
      Darabonba::Json & getCode() { DARABONBA_GET(code_) };
      inline Error& setCode(const Darabonba::Json & code) { DARABONBA_SET_VALUE(code_, code) };
      inline Error& setCode(Darabonba::Json && code) { DARABONBA_SET_RVALUE(code_, code) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Error& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Error& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    protected:
      // The optional error code, which can be a string or a number, indicating the specific error type of the service or agent. Programs should make judgments based on the code and not rely on the full text of the message. A numeric business code of 500 does not necessarily mean that the HTTP status code is 500.
      Darabonba::Json code_ {};
      // The descriptive text of the business error.
      shared_ptr<string> message_ {};
      // The business request correlation ID for failed calls, used for troubleshooting.
      shared_ptr<string> requestId_ {};
    };

    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_ANY_TO_JSON(debug, debug_);
        DARABONBA_PTR_TO_JSON(extraInfo, extraInfo_);
        DARABONBA_PTR_TO_JSON(messages, messages_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_ANY_FROM_JSON(debug, debug_);
        DARABONBA_PTR_FROM_JSON(extraInfo, extraInfo_);
        DARABONBA_PTR_FROM_JSON(messages, messages_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Messages : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Messages& obj) { 
          DARABONBA_ANY_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(metaData, metaData_);
          DARABONBA_PTR_TO_JSON(mimeType, mimeType_);
          DARABONBA_PTR_TO_JSON(status, status_);
        };
        friend void from_json(const Darabonba::Json& j, Messages& obj) { 
          DARABONBA_ANY_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(metaData, metaData_);
          DARABONBA_PTR_FROM_JSON(mimeType, mimeType_);
          DARABONBA_PTR_FROM_JSON(status, status_);
        };
        Messages() = default ;
        Messages(const Messages &) = default ;
        Messages(Messages &&) = default ;
        Messages(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Messages() = default ;
        Messages& operator=(const Messages &) = default ;
        Messages& operator=(Messages &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class MetaData : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const MetaData& obj) { 
            DARABONBA_PTR_TO_JSON(barTitle, barTitle_);
            DARABONBA_ANY_TO_JSON(content, content_);
            DARABONBA_PTR_TO_JSON(multiLoad, multiLoad_);
            DARABONBA_PTR_TO_JSON(sourceSeq, sourceSeq_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, MetaData& obj) { 
            DARABONBA_PTR_FROM_JSON(barTitle, barTitle_);
            DARABONBA_ANY_FROM_JSON(content, content_);
            DARABONBA_PTR_FROM_JSON(multiLoad, multiLoad_);
            DARABONBA_PTR_FROM_JSON(sourceSeq, sourceSeq_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          MetaData() = default ;
          MetaData(const MetaData &) = default ;
          MetaData(MetaData &&) = default ;
          MetaData(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~MetaData() = default ;
          MetaData& operator=(const MetaData &) = default ;
          MetaData& operator=(MetaData &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class MultiLoad : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const MultiLoad& obj) { 
              DARABONBA_ANY_TO_JSON(content, content_);
              DARABONBA_PTR_TO_JSON(sourceSeq, sourceSeq_);
              DARABONBA_PTR_TO_JSON(type, type_);
            };
            friend void from_json(const Darabonba::Json& j, MultiLoad& obj) { 
              DARABONBA_ANY_FROM_JSON(content, content_);
              DARABONBA_PTR_FROM_JSON(sourceSeq, sourceSeq_);
              DARABONBA_PTR_FROM_JSON(type, type_);
            };
            MultiLoad() = default ;
            MultiLoad(const MultiLoad &) = default ;
            MultiLoad(MultiLoad &&) = default ;
            MultiLoad(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~MultiLoad() = default ;
            MultiLoad& operator=(const MultiLoad &) = default ;
            MultiLoad& operator=(MultiLoad &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->content_ == nullptr
        && this->sourceSeq_ == nullptr && this->type_ == nullptr; };
            // content Field Functions 
            bool hasContent() const { return this->content_ != nullptr;};
            void deleteContent() { this->content_ = nullptr;};
            inline             const Darabonba::Json & getContent() const { DARABONBA_GET(content_) };
            Darabonba::Json & getContent() { DARABONBA_GET(content_) };
            inline MultiLoad& setContent(const Darabonba::Json & content) { DARABONBA_SET_VALUE(content_, content) };
            inline MultiLoad& setContent(Darabonba::Json && content) { DARABONBA_SET_RVALUE(content_, content) };


            // sourceSeq Field Functions 
            bool hasSourceSeq() const { return this->sourceSeq_ != nullptr;};
            void deleteSourceSeq() { this->sourceSeq_ = nullptr;};
            inline string getSourceSeq() const { DARABONBA_PTR_GET_DEFAULT(sourceSeq_, "") };
            inline MultiLoad& setSourceSeq(string sourceSeq) { DARABONBA_PTR_SET_VALUE(sourceSeq_, sourceSeq) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline MultiLoad& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          protected:
            // The optional content, with a structure that varies based on the card type. Image and text cards may contain a list of resources.
            Darabonba::Json content_ {};
            // Associates with the card reference in the body. The same identifier represents the same card.
            shared_ptr<string> sourceSeq_ {};
            // Selects the card display component based on the type.
            shared_ptr<string> type_ {};
          };

          virtual bool empty() const override { return this->barTitle_ == nullptr
        && this->content_ == nullptr && this->multiLoad_ == nullptr && this->sourceSeq_ == nullptr && this->type_ == nullptr; };
          // barTitle Field Functions 
          bool hasBarTitle() const { return this->barTitle_ != nullptr;};
          void deleteBarTitle() { this->barTitle_ = nullptr;};
          inline string getBarTitle() const { DARABONBA_PTR_GET_DEFAULT(barTitle_, "") };
          inline MetaData& setBarTitle(string barTitle) { DARABONBA_PTR_SET_VALUE(barTitle_, barTitle) };


          // content Field Functions 
          bool hasContent() const { return this->content_ != nullptr;};
          void deleteContent() { this->content_ = nullptr;};
          inline           const Darabonba::Json & getContent() const { DARABONBA_GET(content_) };
          Darabonba::Json & getContent() { DARABONBA_GET(content_) };
          inline MetaData& setContent(const Darabonba::Json & content) { DARABONBA_SET_VALUE(content_, content) };
          inline MetaData& setContent(Darabonba::Json && content) { DARABONBA_SET_RVALUE(content_, content) };


          // multiLoad Field Functions 
          bool hasMultiLoad() const { return this->multiLoad_ != nullptr;};
          void deleteMultiLoad() { this->multiLoad_ = nullptr;};
          inline const vector<MetaData::MultiLoad> & getMultiLoad() const { DARABONBA_PTR_GET_CONST(multiLoad_, vector<MetaData::MultiLoad>) };
          inline vector<MetaData::MultiLoad> getMultiLoad() { DARABONBA_PTR_GET(multiLoad_, vector<MetaData::MultiLoad>) };
          inline MetaData& setMultiLoad(const vector<MetaData::MultiLoad> & multiLoad) { DARABONBA_PTR_SET_VALUE(multiLoad_, multiLoad) };
          inline MetaData& setMultiLoad(vector<MetaData::MultiLoad> && multiLoad) { DARABONBA_PTR_SET_RVALUE(multiLoad_, multiLoad) };


          // sourceSeq Field Functions 
          bool hasSourceSeq() const { return this->sourceSeq_ != nullptr;};
          void deleteSourceSeq() { this->sourceSeq_ = nullptr;};
          inline string getSourceSeq() const { DARABONBA_PTR_GET_DEFAULT(sourceSeq_, "") };
          inline MetaData& setSourceSeq(string sourceSeq) { DARABONBA_PTR_SET_VALUE(sourceSeq_, sourceSeq) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline MetaData& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The context title used to display the current process. For the processing status, refer to the status of the corresponding message.
          shared_ptr<string> barTitle_ {};
          // The data structure varies based on the module type. In bar/progress, the thinking process uses body, tools and completion prompts use title, and materials or images retrieved during the process use docs and images respectively. For complete keys and examples, refer to the integration guide.
          Darabonba::Json content_ {};
          // The list of structured content associated with the body, such as image and text cards, returned based on the message type.
          shared_ptr<vector<MetaData::MultiLoad>> multiLoad_ {};
          // Associates updates of the same module based on the current request and sourceSeq. A new complete snapshot replaces the old snapshot.
          shared_ptr<string> sourceSeq_ {};
          // The process module type, such as bar_thinking, bar_tool, bar_think_finish, bar_ref_source_inline, or bar_image_inline. Select the display component based on the actual type.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->content_ == nullptr
        && this->metaData_ == nullptr && this->mimeType_ == nullptr && this->status_ == nullptr; };
        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline         const Darabonba::Json & getContent() const { DARABONBA_GET(content_) };
        Darabonba::Json & getContent() { DARABONBA_GET(content_) };
        inline Messages& setContent(const Darabonba::Json & content) { DARABONBA_SET_VALUE(content_, content) };
        inline Messages& setContent(Darabonba::Json && content) { DARABONBA_SET_RVALUE(content_, content) };


        // metaData Field Functions 
        bool hasMetaData() const { return this->metaData_ != nullptr;};
        void deleteMetaData() { this->metaData_ = nullptr;};
        inline const Messages::MetaData & getMetaData() const { DARABONBA_PTR_GET_CONST(metaData_, Messages::MetaData) };
        inline Messages::MetaData getMetaData() { DARABONBA_PTR_GET(metaData_, Messages::MetaData) };
        inline Messages& setMetaData(const Messages::MetaData & metaData) { DARABONBA_PTR_SET_VALUE(metaData_, metaData) };
        inline Messages& setMetaData(Messages::MetaData && metaData) { DARABONBA_PTR_SET_RVALUE(metaData_, metaData) };


        // mimeType Field Functions 
        bool hasMimeType() const { return this->mimeType_ != nullptr;};
        void deleteMimeType() { this->mimeType_ = nullptr;};
        inline string getMimeType() const { DARABONBA_PTR_GET_DEFAULT(mimeType_, "") };
        inline Messages& setMimeType(string mimeType) { DARABONBA_PTR_SET_VALUE(mimeType_, mimeType) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Messages& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The optional polymorphic content, parsed based on the mimeType. The multi_load/iframe content is typically a cumulative text snapshot, and subsequent frames update the current content. Process and card messages are handled according to their respective types. Do not force cast any content to a string.
        Darabonba::Json content_ {};
        // The optional and extensible message metadata. Body messages can provide cards through multiLoad. Process messages can include sourceSeq, type, barTitle, and content based on the type, which are used to associate and display the corresponding content.
        shared_ptr<Messages::MetaData> metaData_ {};
        // The message type. Parse the body, progress, optional signals, and follow-up questions based on this value. For common types, refer to the integration guide.
        shared_ptr<string> mimeType_ {};
        // The optional message status, such as processing or complete. The complete status only ends the current message and does not replace the SSE event:complete. An HTTP 200 status code or a single message with the complete status is not sufficient to determine the success of the entire stream.
        shared_ptr<string> status_ {};
      };

      class ExtraInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExtraInfo& obj) { 
          DARABONBA_PTR_TO_JSON(inputResources, inputResources_);
        };
        friend void from_json(const Darabonba::Json& j, ExtraInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(inputResources, inputResources_);
        };
        ExtraInfo() = default ;
        ExtraInfo(const ExtraInfo &) = default ;
        ExtraInfo(ExtraInfo &&) = default ;
        ExtraInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExtraInfo() = default ;
        ExtraInfo& operator=(const ExtraInfo &) = default ;
        ExtraInfo& operator=(ExtraInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class InputResources : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const InputResources& obj) { 
            DARABONBA_PTR_TO_JSON(contentIndex, contentIndex_);
            DARABONBA_PTR_TO_JSON(fileName, fileName_);
            DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
            DARABONBA_PTR_TO_JSON(type, type_);
            DARABONBA_PTR_TO_JSON(url, url_);
          };
          friend void from_json(const Darabonba::Json& j, InputResources& obj) { 
            DARABONBA_PTR_FROM_JSON(contentIndex, contentIndex_);
            DARABONBA_PTR_FROM_JSON(fileName, fileName_);
            DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
            DARABONBA_PTR_FROM_JSON(type, type_);
            DARABONBA_PTR_FROM_JSON(url, url_);
          };
          InputResources() = default ;
          InputResources(const InputResources &) = default ;
          InputResources(InputResources &&) = default ;
          InputResources(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~InputResources() = default ;
          InputResources& operator=(const InputResources &) = default ;
          InputResources& operator=(InputResources &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->contentIndex_ == nullptr
        && this->fileName_ == nullptr && this->resourceId_ == nullptr && this->type_ == nullptr && this->url_ == nullptr; };
          // contentIndex Field Functions 
          bool hasContentIndex() const { return this->contentIndex_ != nullptr;};
          void deleteContentIndex() { this->contentIndex_ = nullptr;};
          inline int32_t getContentIndex() const { DARABONBA_PTR_GET_DEFAULT(contentIndex_, 0) };
          inline InputResources& setContentIndex(int32_t contentIndex) { DARABONBA_PTR_SET_VALUE(contentIndex_, contentIndex) };


          // fileName Field Functions 
          bool hasFileName() const { return this->fileName_ != nullptr;};
          void deleteFileName() { this->fileName_ = nullptr;};
          inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
          inline InputResources& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


          // resourceId Field Functions 
          bool hasResourceId() const { return this->resourceId_ != nullptr;};
          void deleteResourceId() { this->resourceId_ = nullptr;};
          inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
          inline InputResources& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline InputResources& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          // url Field Functions 
          bool hasUrl() const { return this->url_ != nullptr;};
          void deleteUrl() { this->url_ = nullptr;};
          inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
          inline InputResources& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


        protected:
          // The zero-based index, counted according to the original content array, including text blocks.
          shared_ptr<int32_t> contentIndex_ {};
          // Returned when a file name is available.
          shared_ptr<string> fileName_ {};
          // The identifier of the input resource in the current round, used to associate the corresponding resource.
          shared_ptr<string> resourceId_ {};
          // The resource type corresponding to the original content block.
          shared_ptr<string> type_ {};
          // The accessible URL of the input resource in the current round.
          shared_ptr<string> url_ {};
        };

        virtual bool empty() const override { return this->inputResources_ == nullptr; };
        // inputResources Field Functions 
        bool hasInputResources() const { return this->inputResources_ != nullptr;};
        void deleteInputResources() { this->inputResources_ = nullptr;};
        inline const vector<ExtraInfo::InputResources> & getInputResources() const { DARABONBA_PTR_GET_CONST(inputResources_, vector<ExtraInfo::InputResources>) };
        inline vector<ExtraInfo::InputResources> getInputResources() { DARABONBA_PTR_GET(inputResources_, vector<ExtraInfo::InputResources>) };
        inline ExtraInfo& setInputResources(const vector<ExtraInfo::InputResources> & inputResources) { DARABONBA_PTR_SET_VALUE(inputResources_, inputResources) };
        inline ExtraInfo& setInputResources(vector<ExtraInfo::InputResources> && inputResources) { DARABONBA_PTR_SET_RVALUE(inputResources_, inputResources) };


      protected:
        // Returned only when the response provides the processing results of the input resources in the current round.
        shared_ptr<vector<ExtraInfo::InputResources>> inputResources_ {};
      };

      virtual bool empty() const override { return this->debug_ == nullptr
        && this->extraInfo_ == nullptr && this->messages_ == nullptr; };
      // debug Field Functions 
      bool hasDebug() const { return this->debug_ != nullptr;};
      void deleteDebug() { this->debug_ = nullptr;};
      inline       const Darabonba::Json & getDebug() const { DARABONBA_GET(debug_) };
      Darabonba::Json & getDebug() { DARABONBA_GET(debug_) };
      inline Data& setDebug(const Darabonba::Json & debug) { DARABONBA_SET_VALUE(debug_, debug) };
      inline Data& setDebug(Darabonba::Json && debug) { DARABONBA_SET_RVALUE(debug_, debug) };


      // extraInfo Field Functions 
      bool hasExtraInfo() const { return this->extraInfo_ != nullptr;};
      void deleteExtraInfo() { this->extraInfo_ = nullptr;};
      inline const Data::ExtraInfo & getExtraInfo() const { DARABONBA_PTR_GET_CONST(extraInfo_, Data::ExtraInfo) };
      inline Data::ExtraInfo getExtraInfo() { DARABONBA_PTR_GET(extraInfo_, Data::ExtraInfo) };
      inline Data& setExtraInfo(const Data::ExtraInfo & extraInfo) { DARABONBA_PTR_SET_VALUE(extraInfo_, extraInfo) };
      inline Data& setExtraInfo(Data::ExtraInfo && extraInfo) { DARABONBA_PTR_SET_RVALUE(extraInfo_, extraInfo) };


      // messages Field Functions 
      bool hasMessages() const { return this->messages_ != nullptr;};
      void deleteMessages() { this->messages_ = nullptr;};
      inline const vector<Data::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<Data::Messages>) };
      inline vector<Data::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<Data::Messages>) };
      inline Data& setMessages(const vector<Data::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
      inline Data& setMessages(vector<Data::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


    protected:
      // The optional business debugging information, which can be omitted or null. It may contain intentLabel in supported joint debugging scenarios. Read the specific structure and return timing based on the actual response.
      Darabonba::Json debug_ {};
      // The optional extension information attached to the business response. inputResources is an array of processing results for the input resources in the current round. Elements may contain contentIndex, type, resourceId, url, and fileName. contentIndex is the zero-based index of the original message content array, and text blocks are also counted.
      shared_ptr<Data::ExtraInfo> extraInfo_ {};
      // The optional array that may contain multiple body, process, or card messages. The multi_load/iframe text is a cumulative snapshot, and the full text is not repeatedly concatenated for each frame. Do not always retrieve only messages[0].
      shared_ptr<vector<Data::Messages>> messages_ {};
    };

    class Communication : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Communication& obj) { 
        DARABONBA_PTR_TO_JSON(requestId, requestId_);
        DARABONBA_PTR_TO_JSON(responseId, responseId_);
        DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
      };
      friend void from_json(const Darabonba::Json& j, Communication& obj) { 
        DARABONBA_PTR_FROM_JSON(requestId, requestId_);
        DARABONBA_PTR_FROM_JSON(responseId, responseId_);
        DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
      };
      Communication() = default ;
      Communication(const Communication &) = default ;
      Communication(Communication &&) = default ;
      Communication(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Communication() = default ;
      Communication& operator=(const Communication &) = default ;
      Communication& operator=(Communication &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->requestId_ == nullptr
        && this->responseId_ == nullptr && this->sessionId_ == nullptr; };
      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Communication& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // responseId Field Functions 
      bool hasResponseId() const { return this->responseId_ != nullptr;};
      void deleteResponseId() { this->responseId_ = nullptr;};
      inline int64_t getResponseId() const { DARABONBA_PTR_GET_DEFAULT(responseId_, 0L) };
      inline Communication& setResponseId(int64_t responseId) { DARABONBA_PTR_SET_VALUE(responseId_, responseId) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Communication& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    protected:
      // The ID of the business request to which the current response belongs. When returned, it is consistent with communication.requestId in the request.
      shared_ptr<string> requestId_ {};
      // The optional integer that identifies the business response frame. It can be 0 for gateway multi-frame aggregation. It does not represent a sequence number that can sort all network frames, nor is it a session or request ID.
      shared_ptr<int64_t> responseId_ {};
      // The ID of the customer session to which the current response belongs.
      shared_ptr<string> sessionId_ {};
    };

    class AudioFrames : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AudioFrames& obj) { 
        DARABONBA_PTR_TO_JSON(code, code_);
        DARABONBA_PTR_TO_JSON(data, data_);
        DARABONBA_PTR_TO_JSON(last, last_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(requestId, requestId_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, AudioFrames& obj) { 
        DARABONBA_PTR_FROM_JSON(code, code_);
        DARABONBA_PTR_FROM_JSON(data, data_);
        DARABONBA_PTR_FROM_JSON(last, last_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(requestId, requestId_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      AudioFrames() = default ;
      AudioFrames(const AudioFrames &) = default ;
      AudioFrames(AudioFrames &&) = default ;
      AudioFrames(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AudioFrames() = default ;
      AudioFrames& operator=(const AudioFrames &) = default ;
      AudioFrames& operator=(AudioFrames &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->last_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->type_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline AudioFrames& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
      inline AudioFrames& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


      // last Field Functions 
      bool hasLast() const { return this->last_ != nullptr;};
      void deleteLast() { this->last_ = nullptr;};
      inline bool getLast() const { DARABONBA_PTR_GET_DEFAULT(last_, false) };
      inline AudioFrames& setLast(bool last) { DARABONBA_PTR_SET_VALUE(last_, last) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline AudioFrames& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline AudioFrames& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline AudioFrames& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The error code that may be provided when audio processing fails.
      shared_ptr<string> code_ {};
      // The Base64-encoded data of the audio frame. The value for the final frame can be an empty string.
      shared_ptr<string> data_ {};
      // Specifies whether this is the last frame of the current audio stream.
      shared_ptr<bool> last_ {};
      // The error description returned based on the actual error when audio processing fails.
      shared_ptr<string> message_ {};
      // The ID used to correlate audio errors with the current business request.
      shared_ptr<string> requestId_ {};
      // The frame type. audio indicates an audio frame, and error indicates a processing failure.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->audioFrames_ == nullptr
        && this->communication_ == nullptr && this->data_ == nullptr && this->error_ == nullptr && this->errorCode_ == nullptr && this->errorMsg_ == nullptr
        && this->requestId_ == nullptr; };
    // audioFrames Field Functions 
    bool hasAudioFrames() const { return this->audioFrames_ != nullptr;};
    void deleteAudioFrames() { this->audioFrames_ = nullptr;};
    inline const vector<ChatResponseBody::AudioFrames> & getAudioFrames() const { DARABONBA_PTR_GET_CONST(audioFrames_, vector<ChatResponseBody::AudioFrames>) };
    inline vector<ChatResponseBody::AudioFrames> getAudioFrames() { DARABONBA_PTR_GET(audioFrames_, vector<ChatResponseBody::AudioFrames>) };
    inline ChatResponseBody& setAudioFrames(const vector<ChatResponseBody::AudioFrames> & audioFrames) { DARABONBA_PTR_SET_VALUE(audioFrames_, audioFrames) };
    inline ChatResponseBody& setAudioFrames(vector<ChatResponseBody::AudioFrames> && audioFrames) { DARABONBA_PTR_SET_RVALUE(audioFrames_, audioFrames) };


    // communication Field Functions 
    bool hasCommunication() const { return this->communication_ != nullptr;};
    void deleteCommunication() { this->communication_ = nullptr;};
    inline const ChatResponseBody::Communication & getCommunication() const { DARABONBA_PTR_GET_CONST(communication_, ChatResponseBody::Communication) };
    inline ChatResponseBody::Communication getCommunication() { DARABONBA_PTR_GET(communication_, ChatResponseBody::Communication) };
    inline ChatResponseBody& setCommunication(const ChatResponseBody::Communication & communication) { DARABONBA_PTR_SET_VALUE(communication_, communication) };
    inline ChatResponseBody& setCommunication(ChatResponseBody::Communication && communication) { DARABONBA_PTR_SET_RVALUE(communication_, communication) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ChatResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ChatResponseBody::Data) };
    inline ChatResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ChatResponseBody::Data) };
    inline ChatResponseBody& setData(const ChatResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ChatResponseBody& setData(ChatResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // error Field Functions 
    bool hasError() const { return this->error_ != nullptr;};
    void deleteError() { this->error_ = nullptr;};
    inline const ChatResponseBody::Error & getError() const { DARABONBA_PTR_GET_CONST(error_, ChatResponseBody::Error) };
    inline ChatResponseBody::Error getError() { DARABONBA_PTR_GET(error_, ChatResponseBody::Error) };
    inline ChatResponseBody& setError(const ChatResponseBody::Error & error) { DARABONBA_PTR_SET_VALUE(error_, error) };
    inline ChatResponseBody& setError(ChatResponseBody::Error && error) { DARABONBA_PTR_SET_RVALUE(error_, error) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline     const Darabonba::Json & getErrorCode() const { DARABONBA_GET(errorCode_) };
    Darabonba::Json & getErrorCode() { DARABONBA_GET(errorCode_) };
    inline ChatResponseBody& setErrorCode(const Darabonba::Json & errorCode) { DARABONBA_SET_VALUE(errorCode_, errorCode) };
    inline ChatResponseBody& setErrorCode(Darabonba::Json && errorCode) { DARABONBA_SET_RVALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ChatResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ChatResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // After HTTP audio output is enabled, the complete JSON can return audio frames in audioFrames. When type is audio, data is Base64-encoded audio data, and last is a Boolean identifier for the final frame. When type is error, it may contain code, requestId, and message. It can be empty or omitted when no audio is available.
    shared_ptr<vector<ChatResponseBody::AudioFrames>> audioFrames_ {};
    // The information used to correlate response frames with the original business request and session.
    shared_ptr<ChatResponseBody::Communication> communication_ {};
    // The optional business object, with fields appearing based on the actual response. For single-frame HTTP audio responses, the data field may also be a Base64 string directly. For the complete structure of polymorphic audio, refer to the operation description. Clients must not assume that all fixed fields are always present.
    shared_ptr<ChatResponseBody::Data> data_ {};
    // The optional error object. If it appears, treat the call as failed. During the preparation phase, an error HTTP status code and JSON can be returned. For identified business errors, HTTP 200 can be retained, and an error final frame can be used after the first SSE frame is submitted. Prioritize using the HTTP X-Request-Id for correlation.
    shared_ptr<ChatResponseBody::Error> error_ {};
    // The optional string or numeric value. A value of 0 indicates a successful business response. Non-zero or failure codes are treated as errors. The absence of this field does not automatically indicate a failure. You must comprehensively evaluate the error, HTTP status, and stream end frame.
    Darabonba::Json errorCode_ {};
    // The description corresponding to the top-level business status code in the response.
    shared_ptr<string> errorMsg_ {};
    // The optional business request correlation ID at the top level of the response. The POP request ID is provided by the x-acs-request-id response header.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261127
#endif
