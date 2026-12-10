// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMODELPROVIDERTEMPLATESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMODELPROVIDERTEMPLATESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class ListModelProviderTemplatesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListModelProviderTemplatesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListModelProviderTemplatesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListModelProviderTemplatesResponseBody() = default ;
    ListModelProviderTemplatesResponseBody(const ListModelProviderTemplatesResponseBody &) = default ;
    ListModelProviderTemplatesResponseBody(ListModelProviderTemplatesResponseBody &&) = default ;
    ListModelProviderTemplatesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListModelProviderTemplatesResponseBody() = default ;
    ListModelProviderTemplatesResponseBody& operator=(const ListModelProviderTemplatesResponseBody &) = default ;
    ListModelProviderTemplatesResponseBody& operator=(ListModelProviderTemplatesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Config, config_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(EnableWuyingProxy, enableWuyingProxy_);
        DARABONBA_PTR_TO_JSON(ModelCount, modelCount_);
        DARABONBA_PTR_TO_JSON(ModelTemplates, modelTemplates_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(ProviderName, providerName_);
        DARABONBA_PTR_TO_JSON(ProviderTemplateId, providerTemplateId_);
        DARABONBA_PTR_TO_JSON(ProviderType, providerType_);
        DARABONBA_PTR_TO_JSON(SupportConnectionTest, supportConnectionTest_);
        DARABONBA_PTR_TO_JSON(WuyingProviderKey, wuyingProviderKey_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Config, config_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(EnableWuyingProxy, enableWuyingProxy_);
        DARABONBA_PTR_FROM_JSON(ModelCount, modelCount_);
        DARABONBA_PTR_FROM_JSON(ModelTemplates, modelTemplates_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(ProviderName, providerName_);
        DARABONBA_PTR_FROM_JSON(ProviderTemplateId, providerTemplateId_);
        DARABONBA_PTR_FROM_JSON(ProviderType, providerType_);
        DARABONBA_PTR_FROM_JSON(SupportConnectionTest, supportConnectionTest_);
        DARABONBA_PTR_FROM_JSON(WuyingProviderKey, wuyingProviderKey_);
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
      class ModelTemplates : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ModelTemplates& obj) { 
          DARABONBA_PTR_TO_JSON(ModelTemplateId, modelTemplateId_);
          DARABONBA_PTR_TO_JSON(ModelTemplateName, modelTemplateName_);
        };
        friend void from_json(const Darabonba::Json& j, ModelTemplates& obj) { 
          DARABONBA_PTR_FROM_JSON(ModelTemplateId, modelTemplateId_);
          DARABONBA_PTR_FROM_JSON(ModelTemplateName, modelTemplateName_);
        };
        ModelTemplates() = default ;
        ModelTemplates(const ModelTemplates &) = default ;
        ModelTemplates(ModelTemplates &&) = default ;
        ModelTemplates(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ModelTemplates() = default ;
        ModelTemplates& operator=(const ModelTemplates &) = default ;
        ModelTemplates& operator=(ModelTemplates &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->modelTemplateId_ == nullptr
        && this->modelTemplateName_ == nullptr; };
        // modelTemplateId Field Functions 
        bool hasModelTemplateId() const { return this->modelTemplateId_ != nullptr;};
        void deleteModelTemplateId() { this->modelTemplateId_ = nullptr;};
        inline string getModelTemplateId() const { DARABONBA_PTR_GET_DEFAULT(modelTemplateId_, "") };
        inline ModelTemplates& setModelTemplateId(string modelTemplateId) { DARABONBA_PTR_SET_VALUE(modelTemplateId_, modelTemplateId) };


        // modelTemplateName Field Functions 
        bool hasModelTemplateName() const { return this->modelTemplateName_ != nullptr;};
        void deleteModelTemplateName() { this->modelTemplateName_ = nullptr;};
        inline string getModelTemplateName() const { DARABONBA_PTR_GET_DEFAULT(modelTemplateName_, "") };
        inline ModelTemplates& setModelTemplateName(string modelTemplateName) { DARABONBA_PTR_SET_VALUE(modelTemplateName_, modelTemplateName) };


      protected:
        // The model group ID.
        shared_ptr<string> modelTemplateId_ {};
        // The current name of the model group.
        shared_ptr<string> modelTemplateName_ {};
      };

      virtual bool empty() const override { return this->config_ == nullptr
        && this->description_ == nullptr && this->enableWuyingProxy_ == nullptr && this->modelCount_ == nullptr && this->modelTemplates_ == nullptr && this->name_ == nullptr
        && this->providerName_ == nullptr && this->providerTemplateId_ == nullptr && this->providerType_ == nullptr && this->supportConnectionTest_ == nullptr && this->wuyingProviderKey_ == nullptr; };
      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
      inline Data& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // enableWuyingProxy Field Functions 
      bool hasEnableWuyingProxy() const { return this->enableWuyingProxy_ != nullptr;};
      void deleteEnableWuyingProxy() { this->enableWuyingProxy_ = nullptr;};
      inline bool getEnableWuyingProxy() const { DARABONBA_PTR_GET_DEFAULT(enableWuyingProxy_, false) };
      inline Data& setEnableWuyingProxy(bool enableWuyingProxy) { DARABONBA_PTR_SET_VALUE(enableWuyingProxy_, enableWuyingProxy) };


      // modelCount Field Functions 
      bool hasModelCount() const { return this->modelCount_ != nullptr;};
      void deleteModelCount() { this->modelCount_ = nullptr;};
      inline int32_t getModelCount() const { DARABONBA_PTR_GET_DEFAULT(modelCount_, 0) };
      inline Data& setModelCount(int32_t modelCount) { DARABONBA_PTR_SET_VALUE(modelCount_, modelCount) };


      // modelTemplates Field Functions 
      bool hasModelTemplates() const { return this->modelTemplates_ != nullptr;};
      void deleteModelTemplates() { this->modelTemplates_ = nullptr;};
      inline const vector<Data::ModelTemplates> & getModelTemplates() const { DARABONBA_PTR_GET_CONST(modelTemplates_, vector<Data::ModelTemplates>) };
      inline vector<Data::ModelTemplates> getModelTemplates() { DARABONBA_PTR_GET(modelTemplates_, vector<Data::ModelTemplates>) };
      inline Data& setModelTemplates(const vector<Data::ModelTemplates> & modelTemplates) { DARABONBA_PTR_SET_VALUE(modelTemplates_, modelTemplates) };
      inline Data& setModelTemplates(vector<Data::ModelTemplates> && modelTemplates) { DARABONBA_PTR_SET_RVALUE(modelTemplates_, modelTemplates) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // providerName Field Functions 
      bool hasProviderName() const { return this->providerName_ != nullptr;};
      void deleteProviderName() { this->providerName_ = nullptr;};
      inline string getProviderName() const { DARABONBA_PTR_GET_DEFAULT(providerName_, "") };
      inline Data& setProviderName(string providerName) { DARABONBA_PTR_SET_VALUE(providerName_, providerName) };


      // providerTemplateId Field Functions 
      bool hasProviderTemplateId() const { return this->providerTemplateId_ != nullptr;};
      void deleteProviderTemplateId() { this->providerTemplateId_ = nullptr;};
      inline string getProviderTemplateId() const { DARABONBA_PTR_GET_DEFAULT(providerTemplateId_, "") };
      inline Data& setProviderTemplateId(string providerTemplateId) { DARABONBA_PTR_SET_VALUE(providerTemplateId_, providerTemplateId) };


      // providerType Field Functions 
      bool hasProviderType() const { return this->providerType_ != nullptr;};
      void deleteProviderType() { this->providerType_ = nullptr;};
      inline string getProviderType() const { DARABONBA_PTR_GET_DEFAULT(providerType_, "") };
      inline Data& setProviderType(string providerType) { DARABONBA_PTR_SET_VALUE(providerType_, providerType) };


      // supportConnectionTest Field Functions 
      bool hasSupportConnectionTest() const { return this->supportConnectionTest_ != nullptr;};
      void deleteSupportConnectionTest() { this->supportConnectionTest_ = nullptr;};
      inline bool getSupportConnectionTest() const { DARABONBA_PTR_GET_DEFAULT(supportConnectionTest_, false) };
      inline Data& setSupportConnectionTest(bool supportConnectionTest) { DARABONBA_PTR_SET_VALUE(supportConnectionTest_, supportConnectionTest) };


      // wuyingProviderKey Field Functions 
      bool hasWuyingProviderKey() const { return this->wuyingProviderKey_ != nullptr;};
      void deleteWuyingProviderKey() { this->wuyingProviderKey_ = nullptr;};
      inline string getWuyingProviderKey() const { DARABONBA_PTR_GET_DEFAULT(wuyingProviderKey_, "") };
      inline Data& setWuyingProviderKey(string wuyingProviderKey) { DARABONBA_PTR_SET_VALUE(wuyingProviderKey_, wuyingProviderKey) };


    protected:
      // The JSON object of the model provider configuration.
      shared_ptr<string> config_ {};
      // The description of the model provider template.
      shared_ptr<string> description_ {};
      // Indicates whether the Wuying security gateway proxy is enabled.
      shared_ptr<bool> enableWuyingProxy_ {};
      // The number of added models visible to the caller under this configuration. If the configuration is empty, 0 is returned.
      // 
      // This parameter is required.
      shared_ptr<int32_t> modelCount_ {};
      // The visible model groups that the provider configuration has joined. The groups are sorted by group ID in ascending order. If no groups are joined, an empty array is returned.
      // 
      // This parameter is required.
      shared_ptr<vector<Data::ModelTemplates>> modelTemplates_ {};
      // The name of the model provider template.
      shared_ptr<string> name_ {};
      // The name of the model provider.
      shared_ptr<string> providerName_ {};
      // The model provider template ID.
      shared_ptr<string> providerTemplateId_ {};
      // The model provider type.
      shared_ptr<string> providerType_ {};
      // Indicates whether the platform supports connection tests for the provider configuration. A value of true indicates that connection tests are supported. A value of false indicates that connection tests are not supported. This field does not indicate whether the current credentials are valid.
      // 
      // This parameter is required.
      shared_ptr<bool> supportConnectionTest_ {};
      // The ProviderKey of the Wuying security gateway proxy.
      shared_ptr<string> wuyingProviderKey_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListModelProviderTemplatesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListModelProviderTemplatesResponseBody::Data>) };
    inline vector<ListModelProviderTemplatesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListModelProviderTemplatesResponseBody::Data>) };
    inline ListModelProviderTemplatesResponseBody& setData(const vector<ListModelProviderTemplatesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListModelProviderTemplatesResponseBody& setData(vector<ListModelProviderTemplatesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListModelProviderTemplatesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListModelProviderTemplatesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListModelProviderTemplatesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListModelProviderTemplatesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of returned data objects.
    shared_ptr<vector<ListModelProviderTemplatesResponseBody::Data>> data_ {};
    // The current page number of the query results.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of query results.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
