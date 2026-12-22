// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETABLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class UpdateTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AddColumn, addColumn_);
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DeleteColumn, deleteColumn_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(RenameColumn, renameColumn_);
      DARABONBA_PTR_TO_JSON(UpdateColumnComment, updateColumnComment_);
      DARABONBA_PTR_TO_JSON(UpdateColumnType, updateColumnType_);
      DARABONBA_PTR_TO_JSON(UpdateComment, updateComment_);
      DARABONBA_PTR_TO_JSON(UpdateRetentionPolicy, updateRetentionPolicy_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AddColumn, addColumn_);
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DeleteColumn, deleteColumn_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(RenameColumn, renameColumn_);
      DARABONBA_PTR_FROM_JSON(UpdateColumnComment, updateColumnComment_);
      DARABONBA_PTR_FROM_JSON(UpdateColumnType, updateColumnType_);
      DARABONBA_PTR_FROM_JSON(UpdateComment, updateComment_);
      DARABONBA_PTR_FROM_JSON(UpdateRetentionPolicy, updateRetentionPolicy_);
    };
    UpdateTableRequest() = default ;
    UpdateTableRequest(const UpdateTableRequest &) = default ;
    UpdateTableRequest(UpdateTableRequest &&) = default ;
    UpdateTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTableRequest() = default ;
    UpdateTableRequest& operator=(const UpdateTableRequest &) = default ;
    UpdateTableRequest& operator=(UpdateTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UpdateRetentionPolicy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UpdateRetentionPolicy& obj) { 
        DARABONBA_PTR_TO_JSON(ColdTTL, coldTTL_);
        DARABONBA_PTR_TO_JSON(HotTTL, hotTTL_);
      };
      friend void from_json(const Darabonba::Json& j, UpdateRetentionPolicy& obj) { 
        DARABONBA_PTR_FROM_JSON(ColdTTL, coldTTL_);
        DARABONBA_PTR_FROM_JSON(HotTTL, hotTTL_);
      };
      UpdateRetentionPolicy() = default ;
      UpdateRetentionPolicy(const UpdateRetentionPolicy &) = default ;
      UpdateRetentionPolicy(UpdateRetentionPolicy &&) = default ;
      UpdateRetentionPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UpdateRetentionPolicy() = default ;
      UpdateRetentionPolicy& operator=(const UpdateRetentionPolicy &) = default ;
      UpdateRetentionPolicy& operator=(UpdateRetentionPolicy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->coldTTL_ == nullptr
        && this->hotTTL_ == nullptr; };
      // coldTTL Field Functions 
      bool hasColdTTL() const { return this->coldTTL_ != nullptr;};
      void deleteColdTTL() { this->coldTTL_ = nullptr;};
      inline int32_t getColdTTL() const { DARABONBA_PTR_GET_DEFAULT(coldTTL_, 0) };
      inline UpdateRetentionPolicy& setColdTTL(int32_t coldTTL) { DARABONBA_PTR_SET_VALUE(coldTTL_, coldTTL) };


      // hotTTL Field Functions 
      bool hasHotTTL() const { return this->hotTTL_ != nullptr;};
      void deleteHotTTL() { this->hotTTL_ = nullptr;};
      inline int32_t getHotTTL() const { DARABONBA_PTR_GET_DEFAULT(hotTTL_, 0) };
      inline UpdateRetentionPolicy& setHotTTL(int32_t hotTTL) { DARABONBA_PTR_SET_VALUE(hotTTL_, hotTTL) };


    protected:
      // Cold storage duration
      shared_ptr<int32_t> coldTTL_ {};
      // Hot storage duration
      shared_ptr<int32_t> hotTTL_ {};
    };

    class UpdateColumnType : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UpdateColumnType& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, UpdateColumnType& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      UpdateColumnType() = default ;
      UpdateColumnType(const UpdateColumnType &) = default ;
      UpdateColumnType(UpdateColumnType &&) = default ;
      UpdateColumnType(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UpdateColumnType() = default ;
      UpdateColumnType& operator=(const UpdateColumnType &) = default ;
      UpdateColumnType& operator=(UpdateColumnType &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline UpdateColumnType& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline UpdateColumnType& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // Connector name
      shared_ptr<string> name_ {};
      // Column type
      shared_ptr<string> type_ {};
    };

    class UpdateColumnComment : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UpdateColumnComment& obj) { 
        DARABONBA_PTR_TO_JSON(Comment, comment_);
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, UpdateColumnComment& obj) { 
        DARABONBA_PTR_FROM_JSON(Comment, comment_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
      };
      UpdateColumnComment() = default ;
      UpdateColumnComment(const UpdateColumnComment &) = default ;
      UpdateColumnComment(UpdateColumnComment &&) = default ;
      UpdateColumnComment(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UpdateColumnComment() = default ;
      UpdateColumnComment& operator=(const UpdateColumnComment &) = default ;
      UpdateColumnComment& operator=(UpdateColumnComment &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->comment_ == nullptr
        && this->name_ == nullptr; };
      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline UpdateColumnComment& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline UpdateColumnComment& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // Comment information.
      shared_ptr<string> comment_ {};
      // Extended data name
      shared_ptr<string> name_ {};
    };

    class RenameColumn : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RenameColumn& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(NewName, newName_);
      };
      friend void from_json(const Darabonba::Json& j, RenameColumn& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(NewName, newName_);
      };
      RenameColumn() = default ;
      RenameColumn(const RenameColumn &) = default ;
      RenameColumn(RenameColumn &&) = default ;
      RenameColumn(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RenameColumn() = default ;
      RenameColumn& operator=(const RenameColumn &) = default ;
      RenameColumn& operator=(RenameColumn &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->newName_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline RenameColumn& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // newName Field Functions 
      bool hasNewName() const { return this->newName_ != nullptr;};
      void deleteNewName() { this->newName_ = nullptr;};
      inline string getNewName() const { DARABONBA_PTR_GET_DEFAULT(newName_, "") };
      inline RenameColumn& setNewName(string newName) { DARABONBA_PTR_SET_VALUE(newName_, newName) };


    protected:
      // Connector name.
      shared_ptr<string> name_ {};
      // The updated name. Enter this when you need to modify the metric name.
      shared_ptr<string> newName_ {};
    };

    class DeleteColumn : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DeleteColumn& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, DeleteColumn& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
      };
      DeleteColumn() = default ;
      DeleteColumn(const DeleteColumn &) = default ;
      DeleteColumn(DeleteColumn &&) = default ;
      DeleteColumn(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DeleteColumn() = default ;
      DeleteColumn& operator=(const DeleteColumn &) = default ;
      DeleteColumn& operator=(DeleteColumn &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline DeleteColumn& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // Connector name.
      shared_ptr<string> name_ {};
    };

    class AddColumn : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AddColumn& obj) { 
        DARABONBA_PTR_TO_JSON(Comment, comment_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, AddColumn& obj) { 
        DARABONBA_PTR_FROM_JSON(Comment, comment_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      AddColumn() = default ;
      AddColumn(const AddColumn &) = default ;
      AddColumn(AddColumn &&) = default ;
      AddColumn(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AddColumn() = default ;
      AddColumn& operator=(const AddColumn &) = default ;
      AddColumn& operator=(AddColumn &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->comment_ == nullptr
        && this->name_ == nullptr && this->type_ == nullptr; };
      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline AddColumn& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline AddColumn& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline AddColumn& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // Comment.
      shared_ptr<string> comment_ {};
      // The full name of the queried event type.
      shared_ptr<string> name_ {};
      // The event target type. For more information, see [Event target parameters](https://help.aliyun.com/document_detail/185887.html).
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->addColumn_ == nullptr
        && this->catalog_ == nullptr && this->clientToken_ == nullptr && this->deleteColumn_ == nullptr && this->name_ == nullptr && this->namespace_ == nullptr
        && this->renameColumn_ == nullptr && this->updateColumnComment_ == nullptr && this->updateColumnType_ == nullptr && this->updateComment_ == nullptr && this->updateRetentionPolicy_ == nullptr; };
    // addColumn Field Functions 
    bool hasAddColumn() const { return this->addColumn_ != nullptr;};
    void deleteAddColumn() { this->addColumn_ = nullptr;};
    inline const UpdateTableRequest::AddColumn & getAddColumn() const { DARABONBA_PTR_GET_CONST(addColumn_, UpdateTableRequest::AddColumn) };
    inline UpdateTableRequest::AddColumn getAddColumn() { DARABONBA_PTR_GET(addColumn_, UpdateTableRequest::AddColumn) };
    inline UpdateTableRequest& setAddColumn(const UpdateTableRequest::AddColumn & addColumn) { DARABONBA_PTR_SET_VALUE(addColumn_, addColumn) };
    inline UpdateTableRequest& setAddColumn(UpdateTableRequest::AddColumn && addColumn) { DARABONBA_PTR_SET_RVALUE(addColumn_, addColumn) };


    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline UpdateTableRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateTableRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // deleteColumn Field Functions 
    bool hasDeleteColumn() const { return this->deleteColumn_ != nullptr;};
    void deleteDeleteColumn() { this->deleteColumn_ = nullptr;};
    inline const UpdateTableRequest::DeleteColumn & getDeleteColumn() const { DARABONBA_PTR_GET_CONST(deleteColumn_, UpdateTableRequest::DeleteColumn) };
    inline UpdateTableRequest::DeleteColumn getDeleteColumn() { DARABONBA_PTR_GET(deleteColumn_, UpdateTableRequest::DeleteColumn) };
    inline UpdateTableRequest& setDeleteColumn(const UpdateTableRequest::DeleteColumn & deleteColumn) { DARABONBA_PTR_SET_VALUE(deleteColumn_, deleteColumn) };
    inline UpdateTableRequest& setDeleteColumn(UpdateTableRequest::DeleteColumn && deleteColumn) { DARABONBA_PTR_SET_RVALUE(deleteColumn_, deleteColumn) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateTableRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline UpdateTableRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // renameColumn Field Functions 
    bool hasRenameColumn() const { return this->renameColumn_ != nullptr;};
    void deleteRenameColumn() { this->renameColumn_ = nullptr;};
    inline const UpdateTableRequest::RenameColumn & getRenameColumn() const { DARABONBA_PTR_GET_CONST(renameColumn_, UpdateTableRequest::RenameColumn) };
    inline UpdateTableRequest::RenameColumn getRenameColumn() { DARABONBA_PTR_GET(renameColumn_, UpdateTableRequest::RenameColumn) };
    inline UpdateTableRequest& setRenameColumn(const UpdateTableRequest::RenameColumn & renameColumn) { DARABONBA_PTR_SET_VALUE(renameColumn_, renameColumn) };
    inline UpdateTableRequest& setRenameColumn(UpdateTableRequest::RenameColumn && renameColumn) { DARABONBA_PTR_SET_RVALUE(renameColumn_, renameColumn) };


    // updateColumnComment Field Functions 
    bool hasUpdateColumnComment() const { return this->updateColumnComment_ != nullptr;};
    void deleteUpdateColumnComment() { this->updateColumnComment_ = nullptr;};
    inline const UpdateTableRequest::UpdateColumnComment & getUpdateColumnComment() const { DARABONBA_PTR_GET_CONST(updateColumnComment_, UpdateTableRequest::UpdateColumnComment) };
    inline UpdateTableRequest::UpdateColumnComment getUpdateColumnComment() { DARABONBA_PTR_GET(updateColumnComment_, UpdateTableRequest::UpdateColumnComment) };
    inline UpdateTableRequest& setUpdateColumnComment(const UpdateTableRequest::UpdateColumnComment & updateColumnComment) { DARABONBA_PTR_SET_VALUE(updateColumnComment_, updateColumnComment) };
    inline UpdateTableRequest& setUpdateColumnComment(UpdateTableRequest::UpdateColumnComment && updateColumnComment) { DARABONBA_PTR_SET_RVALUE(updateColumnComment_, updateColumnComment) };


    // updateColumnType Field Functions 
    bool hasUpdateColumnType() const { return this->updateColumnType_ != nullptr;};
    void deleteUpdateColumnType() { this->updateColumnType_ = nullptr;};
    inline const UpdateTableRequest::UpdateColumnType & getUpdateColumnType() const { DARABONBA_PTR_GET_CONST(updateColumnType_, UpdateTableRequest::UpdateColumnType) };
    inline UpdateTableRequest::UpdateColumnType getUpdateColumnType() { DARABONBA_PTR_GET(updateColumnType_, UpdateTableRequest::UpdateColumnType) };
    inline UpdateTableRequest& setUpdateColumnType(const UpdateTableRequest::UpdateColumnType & updateColumnType) { DARABONBA_PTR_SET_VALUE(updateColumnType_, updateColumnType) };
    inline UpdateTableRequest& setUpdateColumnType(UpdateTableRequest::UpdateColumnType && updateColumnType) { DARABONBA_PTR_SET_RVALUE(updateColumnType_, updateColumnType) };


    // updateComment Field Functions 
    bool hasUpdateComment() const { return this->updateComment_ != nullptr;};
    void deleteUpdateComment() { this->updateComment_ = nullptr;};
    inline string getUpdateComment() const { DARABONBA_PTR_GET_DEFAULT(updateComment_, "") };
    inline UpdateTableRequest& setUpdateComment(string updateComment) { DARABONBA_PTR_SET_VALUE(updateComment_, updateComment) };


    // updateRetentionPolicy Field Functions 
    bool hasUpdateRetentionPolicy() const { return this->updateRetentionPolicy_ != nullptr;};
    void deleteUpdateRetentionPolicy() { this->updateRetentionPolicy_ = nullptr;};
    inline const UpdateTableRequest::UpdateRetentionPolicy & getUpdateRetentionPolicy() const { DARABONBA_PTR_GET_CONST(updateRetentionPolicy_, UpdateTableRequest::UpdateRetentionPolicy) };
    inline UpdateTableRequest::UpdateRetentionPolicy getUpdateRetentionPolicy() { DARABONBA_PTR_GET(updateRetentionPolicy_, UpdateTableRequest::UpdateRetentionPolicy) };
    inline UpdateTableRequest& setUpdateRetentionPolicy(const UpdateTableRequest::UpdateRetentionPolicy & updateRetentionPolicy) { DARABONBA_PTR_SET_VALUE(updateRetentionPolicy_, updateRetentionPolicy) };
    inline UpdateTableRequest& setUpdateRetentionPolicy(UpdateTableRequest::UpdateRetentionPolicy && updateRetentionPolicy) { DARABONBA_PTR_SET_RVALUE(updateRetentionPolicy_, updateRetentionPolicy) };


  protected:
    // Add column
    shared_ptr<UpdateTableRequest::AddColumn> addColumn_ {};
    // Data catalog to which it belongs
    shared_ptr<string> catalog_ {};
    // Idempotency token
    shared_ptr<string> clientToken_ {};
    // Delete column
    shared_ptr<UpdateTableRequest::DeleteColumn> deleteColumn_ {};
    // Table name
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // Namespace to which it belongs
    shared_ptr<string> namespace_ {};
    // Rename column
    shared_ptr<UpdateTableRequest::RenameColumn> renameColumn_ {};
    // Update column comment
    shared_ptr<UpdateTableRequest::UpdateColumnComment> updateColumnComment_ {};
    // Update column type
    shared_ptr<UpdateTableRequest::UpdateColumnType> updateColumnType_ {};
    // Update table comment
    shared_ptr<string> updateComment_ {};
    // Update retention policy
    shared_ptr<UpdateTableRequest::UpdateRetentionPolicy> updateRetentionPolicy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
