// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTMODELSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTMODELSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListAgentModelsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentModelsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DefaultModelId, defaultModelId_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Models, models_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentModelsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DefaultModelId, defaultModelId_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Models, models_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAgentModelsResponseBody() = default ;
    ListAgentModelsResponseBody(const ListAgentModelsResponseBody &) = default ;
    ListAgentModelsResponseBody(ListAgentModelsResponseBody &&) = default ;
    ListAgentModelsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentModelsResponseBody() = default ;
    ListAgentModelsResponseBody& operator=(const ListAgentModelsResponseBody &) = default ;
    ListAgentModelsResponseBody& operator=(ListAgentModelsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Models : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Models& obj) { 
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(IsDefaultFastModel, isDefaultFastModel_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(Reasoning, reasoning_);
      };
      friend void from_json(const Darabonba::Json& j, Models& obj) { 
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(IsDefaultFastModel, isDefaultFastModel_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(Reasoning, reasoning_);
      };
      Models() = default ;
      Models(const Models &) = default ;
      Models(Models &&) = default ;
      Models(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Models() = default ;
      Models& operator=(const Models &) = default ;
      Models& operator=(Models &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Reasoning : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Reasoning& obj) { 
          DARABONBA_PTR_TO_JSON(CanDisable, canDisable_);
          DARABONBA_PTR_TO_JSON(DefaultEffort, defaultEffort_);
          DARABONBA_PTR_TO_JSON(Efforts, efforts_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Supported, supported_);
        };
        friend void from_json(const Darabonba::Json& j, Reasoning& obj) { 
          DARABONBA_PTR_FROM_JSON(CanDisable, canDisable_);
          DARABONBA_PTR_FROM_JSON(DefaultEffort, defaultEffort_);
          DARABONBA_PTR_FROM_JSON(Efforts, efforts_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Supported, supported_);
        };
        Reasoning() = default ;
        Reasoning(const Reasoning &) = default ;
        Reasoning(Reasoning &&) = default ;
        Reasoning(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Reasoning() = default ;
        Reasoning& operator=(const Reasoning &) = default ;
        Reasoning& operator=(Reasoning &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->canDisable_ == nullptr
        && this->defaultEffort_ == nullptr && this->efforts_ == nullptr && this->status_ == nullptr && this->supported_ == nullptr; };
        // canDisable Field Functions 
        bool hasCanDisable() const { return this->canDisable_ != nullptr;};
        void deleteCanDisable() { this->canDisable_ = nullptr;};
        inline bool getCanDisable() const { DARABONBA_PTR_GET_DEFAULT(canDisable_, false) };
        inline Reasoning& setCanDisable(bool canDisable) { DARABONBA_PTR_SET_VALUE(canDisable_, canDisable) };


        // defaultEffort Field Functions 
        bool hasDefaultEffort() const { return this->defaultEffort_ != nullptr;};
        void deleteDefaultEffort() { this->defaultEffort_ = nullptr;};
        inline string getDefaultEffort() const { DARABONBA_PTR_GET_DEFAULT(defaultEffort_, "") };
        inline Reasoning& setDefaultEffort(string defaultEffort) { DARABONBA_PTR_SET_VALUE(defaultEffort_, defaultEffort) };


        // efforts Field Functions 
        bool hasEfforts() const { return this->efforts_ != nullptr;};
        void deleteEfforts() { this->efforts_ = nullptr;};
        inline const vector<string> & getEfforts() const { DARABONBA_PTR_GET_CONST(efforts_, vector<string>) };
        inline vector<string> getEfforts() { DARABONBA_PTR_GET(efforts_, vector<string>) };
        inline Reasoning& setEfforts(const vector<string> & efforts) { DARABONBA_PTR_SET_VALUE(efforts_, efforts) };
        inline Reasoning& setEfforts(vector<string> && efforts) { DARABONBA_PTR_SET_RVALUE(efforts_, efforts) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Reasoning& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // supported Field Functions 
        bool hasSupported() const { return this->supported_ != nullptr;};
        void deleteSupported() { this->supported_ = nullptr;};
        inline bool getSupported() const { DARABONBA_PTR_GET_DEFAULT(supported_, false) };
        inline Reasoning& setSupported(bool supported) { DARABONBA_PTR_SET_VALUE(supported_, supported) };


      protected:
        // Specifies whether thinking can be disabled. Returned only when this capability is confirmed. A value of true allows using none to disable thinking, and a value of false indicates that thinking cannot be disabled. Absence of this field indicates that it is undeclared and cannot be inferred as false.
        shared_ptr<bool> canDisable_ {};
        // Returned only when an authoritative default tier is declared, and the value must be one of the values in Efforts. Absence of this field does not mean that thinking is disabled.
        shared_ptr<string> defaultEffort_ {};
        // Returns only the tiers actually supported by the current model. For models that are known to support thinking but can only toggle it on or off, this field can be omitted or return an empty array. none and default are control values, not depth tiers.
        shared_ptr<vector<string>> efforts_ {};
        // A value of known indicates that the capability is confirmed. A value of unknown indicates that an authoritative declaration is currently missing. In this case, only Status is returned, and no inference is made about support or tiers.
        // 
        // This parameter is required.
        shared_ptr<string> status_ {};
        // Specifies whether thinking is supported. Returned when the status is known. A value of false indicates that thinking is confirmed to be unsupported. This field is not returned when the status is unknown.
        shared_ptr<bool> supported_ {};
      };

      virtual bool empty() const override { return this->displayName_ == nullptr
        && this->isDefaultFastModel_ == nullptr && this->modelId_ == nullptr && this->reasoning_ == nullptr; };
      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Models& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // isDefaultFastModel Field Functions 
      bool hasIsDefaultFastModel() const { return this->isDefaultFastModel_ != nullptr;};
      void deleteIsDefaultFastModel() { this->isDefaultFastModel_ = nullptr;};
      inline bool getIsDefaultFastModel() const { DARABONBA_PTR_GET_DEFAULT(isDefaultFastModel_, false) };
      inline Models& setIsDefaultFastModel(bool isDefaultFastModel) { DARABONBA_PTR_SET_VALUE(isDefaultFastModel_, isDefaultFastModel) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
      inline Models& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // reasoning Field Functions 
      bool hasReasoning() const { return this->reasoning_ != nullptr;};
      void deleteReasoning() { this->reasoning_ = nullptr;};
      inline const Models::Reasoning & getReasoning() const { DARABONBA_PTR_GET_CONST(reasoning_, Models::Reasoning) };
      inline Models::Reasoning getReasoning() { DARABONBA_PTR_GET(reasoning_, Models::Reasoning) };
      inline Models& setReasoning(const Models::Reasoning & reasoning) { DARABONBA_PTR_SET_VALUE(reasoning_, reasoning) };
      inline Models& setReasoning(Models::Reasoning && reasoning) { DARABONBA_PTR_SET_RVALUE(reasoning_, reasoning) };


    protected:
      // The model display name.
      // 
      // This parameter is required.
      shared_ptr<string> displayName_ {};
      // Returns the isDefaultFastModel Boolean value of the model in the current governance directory as is, without additionally inferring independent Fast models. This flag does not indicate that the model is exclusively for Fast use, nor does it indicate that it cannot be used for regular sessions.
      // 
      // This parameter is required.
      shared_ptr<bool> isDefaultFastModel_ {};
      // The model identifier. You can directly specify a known valid model to create a session without calling this list first. The actual availability is subject to validation by the session API.
      // 
      // This parameter is required.
      shared_ptr<string> modelId_ {};
      // Returned based on the current model, invocation protocol, and capability declaration. Unknown does not mean unsupported.
      // 
      // This parameter is required.
      shared_ptr<Models::Reasoning> reasoning_ {};
    };

    virtual bool empty() const override { return this->defaultModelId_ == nullptr
        && this->maxResults_ == nullptr && this->models_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // defaultModelId Field Functions 
    bool hasDefaultModelId() const { return this->defaultModelId_ != nullptr;};
    void deleteDefaultModelId() { this->defaultModelId_ = nullptr;};
    inline string getDefaultModelId() const { DARABONBA_PTR_GET_DEFAULT(defaultModelId_, "") };
    inline ListAgentModelsResponseBody& setDefaultModelId(string defaultModelId) { DARABONBA_PTR_SET_VALUE(defaultModelId_, defaultModelId) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAgentModelsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // models Field Functions 
    bool hasModels() const { return this->models_ != nullptr;};
    void deleteModels() { this->models_ = nullptr;};
    inline const vector<ListAgentModelsResponseBody::Models> & getModels() const { DARABONBA_PTR_GET_CONST(models_, vector<ListAgentModelsResponseBody::Models>) };
    inline vector<ListAgentModelsResponseBody::Models> getModels() { DARABONBA_PTR_GET(models_, vector<ListAgentModelsResponseBody::Models>) };
    inline ListAgentModelsResponseBody& setModels(const vector<ListAgentModelsResponseBody::Models> & models) { DARABONBA_PTR_SET_VALUE(models_, models) };
    inline ListAgentModelsResponseBody& setModels(vector<ListAgentModelsResponseBody::Models> && models) { DARABONBA_PTR_SET_RVALUE(models_, models) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAgentModelsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAgentModelsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The recommended value for regular chat models available to the current caller and region. This is not the saved default model for the workspace, nor the current model for the session. This field is not returned when no regular models are available.
    shared_ptr<string> defaultModelId_ {};
    // The actual maximum page size.
    shared_ptr<int32_t> maxResults_ {};
    // The authorized and enabled chat and Fast candidates on the current page.
    shared_ptr<vector<ListAgentModelsResponseBody::Models>> models_ {};
    // This field is omitted on the last page.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
