// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PREVIEWAIMODELSOURCEMODELENDPOINTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PREVIEWAIMODELSOURCEMODELENDPOINTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class PreviewAiModelSourceModelEndpointsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PreviewAiModelSourceModelEndpointsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, PreviewAiModelSourceModelEndpointsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    PreviewAiModelSourceModelEndpointsResponseBody() = default ;
    PreviewAiModelSourceModelEndpointsResponseBody(const PreviewAiModelSourceModelEndpointsResponseBody &) = default ;
    PreviewAiModelSourceModelEndpointsResponseBody(PreviewAiModelSourceModelEndpointsResponseBody &&) = default ;
    PreviewAiModelSourceModelEndpointsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PreviewAiModelSourceModelEndpointsResponseBody() = default ;
    PreviewAiModelSourceModelEndpointsResponseBody& operator=(const PreviewAiModelSourceModelEndpointsResponseBody &) = default ;
    PreviewAiModelSourceModelEndpointsResponseBody& operator=(PreviewAiModelSourceModelEndpointsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(draft, draft_);
        DARABONBA_PTR_TO_JSON(items, items_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(draft, draft_);
        DARABONBA_PTR_FROM_JSON(items, items_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(added, added_);
          DARABONBA_PTR_TO_JSON(availablePaths, availablePaths_);
          DARABONBA_PTR_TO_JSON(endpointBasis, endpointBasis_);
          DARABONBA_PTR_TO_JSON(endpointSchemaVersion, endpointSchemaVersion_);
          DARABONBA_PTR_TO_JSON(messagesMode, messagesMode_);
          DARABONBA_PTR_TO_JSON(messagesModeChanged, messagesModeChanged_);
          DARABONBA_PTR_TO_JSON(messagesReason, messagesReason_);
          DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
          DARABONBA_PTR_TO_JSON(modelName, modelName_);
          DARABONBA_PTR_TO_JSON(references, references_);
          DARABONBA_PTR_TO_JSON(removed, removed_);
          DARABONBA_PTR_TO_JSON(version, version_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(added, added_);
          DARABONBA_PTR_FROM_JSON(availablePaths, availablePaths_);
          DARABONBA_PTR_FROM_JSON(endpointBasis, endpointBasis_);
          DARABONBA_PTR_FROM_JSON(endpointSchemaVersion, endpointSchemaVersion_);
          DARABONBA_PTR_FROM_JSON(messagesMode, messagesMode_);
          DARABONBA_PTR_FROM_JSON(messagesModeChanged, messagesModeChanged_);
          DARABONBA_PTR_FROM_JSON(messagesReason, messagesReason_);
          DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
          DARABONBA_PTR_FROM_JSON(modelName, modelName_);
          DARABONBA_PTR_FROM_JSON(references, references_);
          DARABONBA_PTR_FROM_JSON(removed, removed_);
          DARABONBA_PTR_FROM_JSON(version, version_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Removed : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Removed& obj) { 
            DARABONBA_PTR_TO_JSON(convertTo, convertTo_);
            DARABONBA_PTR_TO_JSON(path, path_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Removed& obj) { 
            DARABONBA_PTR_FROM_JSON(convertTo, convertTo_);
            DARABONBA_PTR_FROM_JSON(path, path_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Removed() = default ;
          Removed(const Removed &) = default ;
          Removed(Removed &&) = default ;
          Removed(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Removed() = default ;
          Removed& operator=(const Removed &) = default ;
          Removed& operator=(Removed &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->convertTo_ == nullptr
        && this->path_ == nullptr && this->type_ == nullptr; };
          // convertTo Field Functions 
          bool hasConvertTo() const { return this->convertTo_ != nullptr;};
          void deleteConvertTo() { this->convertTo_ = nullptr;};
          inline string getConvertTo() const { DARABONBA_PTR_GET_DEFAULT(convertTo_, "") };
          inline Removed& setConvertTo(string convertTo) { DARABONBA_PTR_SET_VALUE(convertTo_, convertTo) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline Removed& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Removed& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The conversion target path. Populated with /v1/chat/completions only during new Messages conversion.
          shared_ptr<string> convertTo_ {};
          // The request path declared in the model card that is no longer available.
          shared_ptr<string> path_ {};
          // The client protocol type originally used by the endpoint that is no longer available.
          shared_ptr<string> type_ {};
        };

        class References : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const References& obj) { 
            DARABONBA_PTR_TO_JSON(apiId, apiId_);
            DARABONBA_PTR_TO_JSON(logicalModelId, logicalModelId_);
            DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
            DARABONBA_PTR_TO_JSON(objectId, objectId_);
            DARABONBA_PTR_TO_JSON(objectType, objectType_);
            DARABONBA_PTR_TO_JSON(role, role_);
            DARABONBA_PTR_TO_JSON(routeId, routeId_);
            DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
            DARABONBA_PTR_TO_JSON(state, state_);
          };
          friend void from_json(const Darabonba::Json& j, References& obj) { 
            DARABONBA_PTR_FROM_JSON(apiId, apiId_);
            DARABONBA_PTR_FROM_JSON(logicalModelId, logicalModelId_);
            DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
            DARABONBA_PTR_FROM_JSON(objectId, objectId_);
            DARABONBA_PTR_FROM_JSON(objectType, objectType_);
            DARABONBA_PTR_FROM_JSON(role, role_);
            DARABONBA_PTR_FROM_JSON(routeId, routeId_);
            DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
            DARABONBA_PTR_FROM_JSON(state, state_);
          };
          References() = default ;
          References(const References &) = default ;
          References(References &&) = default ;
          References(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~References() = default ;
          References& operator=(const References &) = default ;
          References& operator=(References &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->apiId_ == nullptr
        && this->logicalModelId_ == nullptr && this->modelCardId_ == nullptr && this->objectId_ == nullptr && this->objectType_ == nullptr && this->role_ == nullptr
        && this->routeId_ == nullptr && this->serviceId_ == nullptr && this->state_ == nullptr; };
          // apiId Field Functions 
          bool hasApiId() const { return this->apiId_ != nullptr;};
          void deleteApiId() { this->apiId_ = nullptr;};
          inline string getApiId() const { DARABONBA_PTR_GET_DEFAULT(apiId_, "") };
          inline References& setApiId(string apiId) { DARABONBA_PTR_SET_VALUE(apiId_, apiId) };


          // logicalModelId Field Functions 
          bool hasLogicalModelId() const { return this->logicalModelId_ != nullptr;};
          void deleteLogicalModelId() { this->logicalModelId_ = nullptr;};
          inline string getLogicalModelId() const { DARABONBA_PTR_GET_DEFAULT(logicalModelId_, "") };
          inline References& setLogicalModelId(string logicalModelId) { DARABONBA_PTR_SET_VALUE(logicalModelId_, logicalModelId) };


          // modelCardId Field Functions 
          bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
          void deleteModelCardId() { this->modelCardId_ = nullptr;};
          inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
          inline References& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


          // objectId Field Functions 
          bool hasObjectId() const { return this->objectId_ != nullptr;};
          void deleteObjectId() { this->objectId_ = nullptr;};
          inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
          inline References& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


          // objectType Field Functions 
          bool hasObjectType() const { return this->objectType_ != nullptr;};
          void deleteObjectType() { this->objectType_ = nullptr;};
          inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
          inline References& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


          // role Field Functions 
          bool hasRole() const { return this->role_ != nullptr;};
          void deleteRole() { this->role_ = nullptr;};
          inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
          inline References& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


          // routeId Field Functions 
          bool hasRouteId() const { return this->routeId_ != nullptr;};
          void deleteRouteId() { this->routeId_ = nullptr;};
          inline string getRouteId() const { DARABONBA_PTR_GET_DEFAULT(routeId_, "") };
          inline References& setRouteId(string routeId) { DARABONBA_PTR_SET_VALUE(routeId_, routeId) };


          // serviceId Field Functions 
          bool hasServiceId() const { return this->serviceId_ != nullptr;};
          void deleteServiceId() { this->serviceId_ = nullptr;};
          inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
          inline References& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


          // state Field Functions 
          bool hasState() const { return this->state_ != nullptr;};
          void deleteState() { this->state_ = nullptr;};
          inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
          inline References& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


        protected:
          // The ID of the API that references this model card.
          shared_ptr<string> apiId_ {};
          // The ID of the logical model that references this model card.
          shared_ptr<string> logicalModelId_ {};
          // The ID of the referenced model card from the model source.
          shared_ptr<string> modelCardId_ {};
          // The ID of the referenced object. When objectType is LogicalModel, the value is the logical model ID.
          shared_ptr<string> objectId_ {};
          // The object type used to locate new LogicalModel references. Omitted for legacy API references.
          shared_ptr<string> objectType_ {};
          // The role of the model card in the reference. SelectedModel indicates a directly selected model, Target indicates the target of a logical model, Fallback indicates a fallback model, and Service indicates a service reference.
          shared_ptr<string> role_ {};
          // The ID of the publish route entry for the published routing that references this model card.
          shared_ptr<string> routeId_ {};
          // The ID of the corresponding service when the model is referenced through a service.
          shared_ptr<string> serviceId_ {};
          // The configuration state of the reference. Draft indicates a draft state, and Published indicates a published state.
          shared_ptr<string> state_ {};
        };

        class AvailablePaths : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AvailablePaths& obj) { 
            DARABONBA_PTR_TO_JSON(convertTo, convertTo_);
            DARABONBA_PTR_TO_JSON(path, path_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, AvailablePaths& obj) { 
            DARABONBA_PTR_FROM_JSON(convertTo, convertTo_);
            DARABONBA_PTR_FROM_JSON(path, path_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          AvailablePaths() = default ;
          AvailablePaths(const AvailablePaths &) = default ;
          AvailablePaths(AvailablePaths &&) = default ;
          AvailablePaths(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AvailablePaths() = default ;
          AvailablePaths& operator=(const AvailablePaths &) = default ;
          AvailablePaths& operator=(AvailablePaths &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->convertTo_ == nullptr
        && this->path_ == nullptr && this->type_ == nullptr; };
          // convertTo Field Functions 
          bool hasConvertTo() const { return this->convertTo_ != nullptr;};
          void deleteConvertTo() { this->convertTo_ = nullptr;};
          inline string getConvertTo() const { DARABONBA_PTR_GET_DEFAULT(convertTo_, "") };
          inline AvailablePaths& setConvertTo(string convertTo) { DARABONBA_PTR_SET_VALUE(convertTo_, convertTo) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline AvailablePaths& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline AvailablePaths& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The conversion target path. Populated with /v1/chat/completions only during new Messages conversion.
          shared_ptr<string> convertTo_ {};
          // The request path supported by the current model and connection.
          shared_ptr<string> path_ {};
          // The protocol type used by the client when calling this endpoint.
          shared_ptr<string> type_ {};
        };

        class Added : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Added& obj) { 
            DARABONBA_PTR_TO_JSON(convertTo, convertTo_);
            DARABONBA_PTR_TO_JSON(path, path_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Added& obj) { 
            DARABONBA_PTR_FROM_JSON(convertTo, convertTo_);
            DARABONBA_PTR_FROM_JSON(path, path_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Added() = default ;
          Added(const Added &) = default ;
          Added(Added &&) = default ;
          Added(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Added() = default ;
          Added& operator=(const Added &) = default ;
          Added& operator=(Added &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->convertTo_ == nullptr
        && this->path_ == nullptr && this->type_ == nullptr; };
          // convertTo Field Functions 
          bool hasConvertTo() const { return this->convertTo_ != nullptr;};
          void deleteConvertTo() { this->convertTo_ = nullptr;};
          inline string getConvertTo() const { DARABONBA_PTR_GET_DEFAULT(convertTo_, "") };
          inline Added& setConvertTo(string convertTo) { DARABONBA_PTR_SET_VALUE(convertTo_, convertTo) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline Added& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Added& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The conversion target path. Populated with /v1/chat/completions only during new Messages conversion.
          shared_ptr<string> convertTo_ {};
          // The request path added relative to the current declaration of the model card.
          shared_ptr<string> path_ {};
          // The client-facing protocol type of the added endpoint.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->added_ == nullptr
        && this->availablePaths_ == nullptr && this->endpointBasis_ == nullptr && this->endpointSchemaVersion_ == nullptr && this->messagesMode_ == nullptr && this->messagesModeChanged_ == nullptr
        && this->messagesReason_ == nullptr && this->modelCardId_ == nullptr && this->modelName_ == nullptr && this->references_ == nullptr && this->removed_ == nullptr
        && this->version_ == nullptr; };
        // added Field Functions 
        bool hasAdded() const { return this->added_ != nullptr;};
        void deleteAdded() { this->added_ = nullptr;};
        inline const vector<Items::Added> & getAdded() const { DARABONBA_PTR_GET_CONST(added_, vector<Items::Added>) };
        inline vector<Items::Added> getAdded() { DARABONBA_PTR_GET(added_, vector<Items::Added>) };
        inline Items& setAdded(const vector<Items::Added> & added) { DARABONBA_PTR_SET_VALUE(added_, added) };
        inline Items& setAdded(vector<Items::Added> && added) { DARABONBA_PTR_SET_RVALUE(added_, added) };


        // availablePaths Field Functions 
        bool hasAvailablePaths() const { return this->availablePaths_ != nullptr;};
        void deleteAvailablePaths() { this->availablePaths_ = nullptr;};
        inline const vector<Items::AvailablePaths> & getAvailablePaths() const { DARABONBA_PTR_GET_CONST(availablePaths_, vector<Items::AvailablePaths>) };
        inline vector<Items::AvailablePaths> getAvailablePaths() { DARABONBA_PTR_GET(availablePaths_, vector<Items::AvailablePaths>) };
        inline Items& setAvailablePaths(const vector<Items::AvailablePaths> & availablePaths) { DARABONBA_PTR_SET_VALUE(availablePaths_, availablePaths) };
        inline Items& setAvailablePaths(vector<Items::AvailablePaths> && availablePaths) { DARABONBA_PTR_SET_RVALUE(availablePaths_, availablePaths) };


        // endpointBasis Field Functions 
        bool hasEndpointBasis() const { return this->endpointBasis_ != nullptr;};
        void deleteEndpointBasis() { this->endpointBasis_ = nullptr;};
        inline string getEndpointBasis() const { DARABONBA_PTR_GET_DEFAULT(endpointBasis_, "") };
        inline Items& setEndpointBasis(string endpointBasis) { DARABONBA_PTR_SET_VALUE(endpointBasis_, endpointBasis) };


        // endpointSchemaVersion Field Functions 
        bool hasEndpointSchemaVersion() const { return this->endpointSchemaVersion_ != nullptr;};
        void deleteEndpointSchemaVersion() { this->endpointSchemaVersion_ = nullptr;};
        inline int32_t getEndpointSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(endpointSchemaVersion_, 0) };
        inline Items& setEndpointSchemaVersion(int32_t endpointSchemaVersion) { DARABONBA_PTR_SET_VALUE(endpointSchemaVersion_, endpointSchemaVersion) };


        // messagesMode Field Functions 
        bool hasMessagesMode() const { return this->messagesMode_ != nullptr;};
        void deleteMessagesMode() { this->messagesMode_ = nullptr;};
        inline string getMessagesMode() const { DARABONBA_PTR_GET_DEFAULT(messagesMode_, "") };
        inline Items& setMessagesMode(string messagesMode) { DARABONBA_PTR_SET_VALUE(messagesMode_, messagesMode) };


        // messagesModeChanged Field Functions 
        bool hasMessagesModeChanged() const { return this->messagesModeChanged_ != nullptr;};
        void deleteMessagesModeChanged() { this->messagesModeChanged_ = nullptr;};
        inline bool getMessagesModeChanged() const { DARABONBA_PTR_GET_DEFAULT(messagesModeChanged_, false) };
        inline Items& setMessagesModeChanged(bool messagesModeChanged) { DARABONBA_PTR_SET_VALUE(messagesModeChanged_, messagesModeChanged) };


        // messagesReason Field Functions 
        bool hasMessagesReason() const { return this->messagesReason_ != nullptr;};
        void deleteMessagesReason() { this->messagesReason_ = nullptr;};
        inline string getMessagesReason() const { DARABONBA_PTR_GET_DEFAULT(messagesReason_, "") };
        inline Items& setMessagesReason(string messagesReason) { DARABONBA_PTR_SET_VALUE(messagesReason_, messagesReason) };


        // modelCardId Field Functions 
        bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
        void deleteModelCardId() { this->modelCardId_ = nullptr;};
        inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
        inline Items& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline Items& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // references Field Functions 
        bool hasReferences() const { return this->references_ != nullptr;};
        void deleteReferences() { this->references_ = nullptr;};
        inline const vector<Items::References> & getReferences() const { DARABONBA_PTR_GET_CONST(references_, vector<Items::References>) };
        inline vector<Items::References> getReferences() { DARABONBA_PTR_GET(references_, vector<Items::References>) };
        inline Items& setReferences(const vector<Items::References> & references) { DARABONBA_PTR_SET_VALUE(references_, references) };
        inline Items& setReferences(vector<Items::References> && references) { DARABONBA_PTR_SET_RVALUE(references_, references) };


        // removed Field Functions 
        bool hasRemoved() const { return this->removed_ != nullptr;};
        void deleteRemoved() { this->removed_ = nullptr;};
        inline const vector<Items::Removed> & getRemoved() const { DARABONBA_PTR_GET_CONST(removed_, vector<Items::Removed>) };
        inline vector<Items::Removed> getRemoved() { DARABONBA_PTR_GET(removed_, vector<Items::Removed>) };
        inline Items& setRemoved(const vector<Items::Removed> & removed) { DARABONBA_PTR_SET_VALUE(removed_, removed) };
        inline Items& setRemoved(vector<Items::Removed> && removed) { DARABONBA_PTR_SET_RVALUE(removed_, removed) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
        inline Items& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The candidate endpoints added compared to the current model card.
        shared_ptr<vector<Items::Added>> added_ {};
        // The candidate endpoints available for the current model and connection. Only converted endpoints include convertTo.
        shared_ptr<vector<Items::AvailablePaths>> availablePaths_ {};
        // The basis for capability confirmation after binding the model source. Pass expectedEndpointBasis as is when saving the new declaration. Re-preview if it expires.
        shared_ptr<string> endpointBasis_ {};
        // The endpoint declaration version generated during preview. Version 2 distinguishes between native and converted calls.
        shared_ptr<int32_t> endpointSchemaVersion_ {};
        // The invocation mode for Messages. native indicates native mode, and convert indicates conversion mode. Omitted when unavailable.
        shared_ptr<string> messagesMode_ {};
        // Indicates whether a declaration version upgrade or invocation mode change occurred when both the old and new declarations include Messages.
        shared_ptr<bool> messagesModeChanged_ {};
        // The reason why Messages is unavailable or connection information is pending confirmation.
        shared_ptr<string> messagesReason_ {};
        // The ID of the existing model card. Omitted when previewing by model name.
        shared_ptr<string> modelCardId_ {};
        // The name of the model.
        shared_ptr<string> modelName_ {};
        // The API routes that reference this model card and their statuses, used to confirm the impact of changes.
        shared_ptr<vector<Items::References>> references_ {};
        // The endpoints declared in the current model card that are no longer available.
        shared_ptr<vector<Items::Removed>> removed_ {};
        // The version number of the existing model card during preview. Used for concurrency validation during updates.
        shared_ptr<int64_t> version_ {};
      };

      virtual bool empty() const override { return this->draft_ == nullptr
        && this->items_ == nullptr; };
      // draft Field Functions 
      bool hasDraft() const { return this->draft_ != nullptr;};
      void deleteDraft() { this->draft_ = nullptr;};
      inline bool getDraft() const { DARABONBA_PTR_GET_DEFAULT(draft_, false) };
      inline Data& setDraft(bool draft) { DARABONBA_PTR_SET_VALUE(draft_, draft) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    protected:
      // Indicates whether this is a draft preview. Draft results are for display only. Re-preview after binding the model source.
      shared_ptr<bool> draft_ {};
      // The model endpoint preview results returned in the order of the request.
      shared_ptr<vector<Data::Items>> items_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline PreviewAiModelSourceModelEndpointsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const PreviewAiModelSourceModelEndpointsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, PreviewAiModelSourceModelEndpointsResponseBody::Data) };
    inline PreviewAiModelSourceModelEndpointsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, PreviewAiModelSourceModelEndpointsResponseBody::Data) };
    inline PreviewAiModelSourceModelEndpointsResponseBody& setData(const PreviewAiModelSourceModelEndpointsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline PreviewAiModelSourceModelEndpointsResponseBody& setData(PreviewAiModelSourceModelEndpointsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline PreviewAiModelSourceModelEndpointsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline PreviewAiModelSourceModelEndpointsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The result code for the request.
    shared_ptr<string> code_ {};
    // The preview results. Previewing does not modify model cards or publish APIs.
    shared_ptr<PreviewAiModelSourceModelEndpointsResponseBody::Data> data_ {};
    // The description of the request processing result.
    shared_ptr<string> message_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
