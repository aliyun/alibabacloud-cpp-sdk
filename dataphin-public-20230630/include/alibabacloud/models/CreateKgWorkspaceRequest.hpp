// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEKGWORKSPACEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEKGWORKSPACEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class CreateKgWorkspaceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateKgWorkspaceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CreateCommand, createCommand_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateKgWorkspaceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CreateCommand, createCommand_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    CreateKgWorkspaceRequest() = default ;
    CreateKgWorkspaceRequest(const CreateKgWorkspaceRequest &) = default ;
    CreateKgWorkspaceRequest(CreateKgWorkspaceRequest &&) = default ;
    CreateKgWorkspaceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateKgWorkspaceRequest() = default ;
    CreateKgWorkspaceRequest& operator=(const CreateKgWorkspaceRequest &) = default ;
    CreateKgWorkspaceRequest& operator=(CreateKgWorkspaceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CreateCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CreateCommand& obj) { 
        DARABONBA_PTR_TO_JSON(DbName, dbName_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DsId, dsId_);
        DARABONBA_PTR_TO_JSON(DsType, dsType_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(RefEmbeddingLlm, refEmbeddingLlm_);
      };
      friend void from_json(const Darabonba::Json& j, CreateCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(DbName, dbName_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DsId, dsId_);
        DARABONBA_PTR_FROM_JSON(DsType, dsType_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(RefEmbeddingLlm, refEmbeddingLlm_);
      };
      CreateCommand() = default ;
      CreateCommand(const CreateCommand &) = default ;
      CreateCommand(CreateCommand &&) = default ;
      CreateCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CreateCommand() = default ;
      CreateCommand& operator=(const CreateCommand &) = default ;
      CreateCommand& operator=(CreateCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RefEmbeddingLlm : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RefEmbeddingLlm& obj) { 
          DARABONBA_PTR_TO_JSON(Dimensions, dimensions_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(ProviderId, providerId_);
        };
        friend void from_json(const Darabonba::Json& j, RefEmbeddingLlm& obj) { 
          DARABONBA_PTR_FROM_JSON(Dimensions, dimensions_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(ProviderId, providerId_);
        };
        RefEmbeddingLlm() = default ;
        RefEmbeddingLlm(const RefEmbeddingLlm &) = default ;
        RefEmbeddingLlm(RefEmbeddingLlm &&) = default ;
        RefEmbeddingLlm(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RefEmbeddingLlm() = default ;
        RefEmbeddingLlm& operator=(const RefEmbeddingLlm &) = default ;
        RefEmbeddingLlm& operator=(RefEmbeddingLlm &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->dimensions_ == nullptr
        && this->modelId_ == nullptr && this->providerId_ == nullptr; };
        // dimensions Field Functions 
        bool hasDimensions() const { return this->dimensions_ != nullptr;};
        void deleteDimensions() { this->dimensions_ = nullptr;};
        inline int32_t getDimensions() const { DARABONBA_PTR_GET_DEFAULT(dimensions_, 0) };
        inline RefEmbeddingLlm& setDimensions(int32_t dimensions) { DARABONBA_PTR_SET_VALUE(dimensions_, dimensions) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline RefEmbeddingLlm& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // providerId Field Functions 
        bool hasProviderId() const { return this->providerId_ != nullptr;};
        void deleteProviderId() { this->providerId_ = nullptr;};
        inline int64_t getProviderId() const { DARABONBA_PTR_GET_DEFAULT(providerId_, 0L) };
        inline RefEmbeddingLlm& setProviderId(int64_t providerId) { DARABONBA_PTR_SET_VALUE(providerId_, providerId) };


      protected:
        // The vector dimensions of the embedding model.
        // 
        // This parameter is required.
        shared_ptr<int32_t> dimensions_ {};
        // The ID of the model.
        // 
        // This parameter is required.
        shared_ptr<int64_t> modelId_ {};
        // The ID of the provider.
        // 
        // This parameter is required.
        shared_ptr<int64_t> providerId_ {};
      };

      virtual bool empty() const override { return this->dbName_ == nullptr
        && this->description_ == nullptr && this->dsId_ == nullptr && this->dsType_ == nullptr && this->name_ == nullptr && this->refEmbeddingLlm_ == nullptr; };
      // dbName Field Functions 
      bool hasDbName() const { return this->dbName_ != nullptr;};
      void deleteDbName() { this->dbName_ = nullptr;};
      inline string getDbName() const { DARABONBA_PTR_GET_DEFAULT(dbName_, "") };
      inline CreateCommand& setDbName(string dbName) { DARABONBA_PTR_SET_VALUE(dbName_, dbName) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline CreateCommand& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // dsId Field Functions 
      bool hasDsId() const { return this->dsId_ != nullptr;};
      void deleteDsId() { this->dsId_ = nullptr;};
      inline string getDsId() const { DARABONBA_PTR_GET_DEFAULT(dsId_, "") };
      inline CreateCommand& setDsId(string dsId) { DARABONBA_PTR_SET_VALUE(dsId_, dsId) };


      // dsType Field Functions 
      bool hasDsType() const { return this->dsType_ != nullptr;};
      void deleteDsType() { this->dsType_ = nullptr;};
      inline string getDsType() const { DARABONBA_PTR_GET_DEFAULT(dsType_, "") };
      inline CreateCommand& setDsType(string dsType) { DARABONBA_PTR_SET_VALUE(dsType_, dsType) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline CreateCommand& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // refEmbeddingLlm Field Functions 
      bool hasRefEmbeddingLlm() const { return this->refEmbeddingLlm_ != nullptr;};
      void deleteRefEmbeddingLlm() { this->refEmbeddingLlm_ = nullptr;};
      inline const CreateCommand::RefEmbeddingLlm & getRefEmbeddingLlm() const { DARABONBA_PTR_GET_CONST(refEmbeddingLlm_, CreateCommand::RefEmbeddingLlm) };
      inline CreateCommand::RefEmbeddingLlm getRefEmbeddingLlm() { DARABONBA_PTR_GET(refEmbeddingLlm_, CreateCommand::RefEmbeddingLlm) };
      inline CreateCommand& setRefEmbeddingLlm(const CreateCommand::RefEmbeddingLlm & refEmbeddingLlm) { DARABONBA_PTR_SET_VALUE(refEmbeddingLlm_, refEmbeddingLlm) };
      inline CreateCommand& setRefEmbeddingLlm(CreateCommand::RefEmbeddingLlm && refEmbeddingLlm) { DARABONBA_PTR_SET_RVALUE(refEmbeddingLlm_, refEmbeddingLlm) };


    protected:
      // The database name of the referenced graph engine data source.
      // 
      // This parameter is required.
      shared_ptr<string> dbName_ {};
      // The description of the knowledge graph workspace.
      shared_ptr<string> description_ {};
      // The ID of the referenced graph engine data source.
      // 
      // This parameter is required.
      shared_ptr<string> dsId_ {};
      // The type of the referenced graph engine data source. Valid values: NEO4J and LINDORM.
      // 
      // This parameter is required.
      shared_ptr<string> dsType_ {};
      // The name of the knowledge graph workspace.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // The referenced embedding model. If this parameter is not specified, no embedding model is configured for the workspace.
      // 
      // This parameter is required.
      shared_ptr<CreateCommand::RefEmbeddingLlm> refEmbeddingLlm_ {};
    };

    virtual bool empty() const override { return this->createCommand_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // createCommand Field Functions 
    bool hasCreateCommand() const { return this->createCommand_ != nullptr;};
    void deleteCreateCommand() { this->createCommand_ = nullptr;};
    inline const CreateKgWorkspaceRequest::CreateCommand & getCreateCommand() const { DARABONBA_PTR_GET_CONST(createCommand_, CreateKgWorkspaceRequest::CreateCommand) };
    inline CreateKgWorkspaceRequest::CreateCommand getCreateCommand() { DARABONBA_PTR_GET(createCommand_, CreateKgWorkspaceRequest::CreateCommand) };
    inline CreateKgWorkspaceRequest& setCreateCommand(const CreateKgWorkspaceRequest::CreateCommand & createCommand) { DARABONBA_PTR_SET_VALUE(createCommand_, createCommand) };
    inline CreateKgWorkspaceRequest& setCreateCommand(CreateKgWorkspaceRequest::CreateCommand && createCommand) { DARABONBA_PTR_SET_RVALUE(createCommand_, createCommand) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline CreateKgWorkspaceRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline CreateKgWorkspaceRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // The request to create a knowledge graph workspace.
    // 
    // This parameter is required.
    shared_ptr<CreateKgWorkspaceRequest::CreateCommand> createCommand_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator user ID.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
