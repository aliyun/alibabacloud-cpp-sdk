// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETABLESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETABLESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class UpdateTableShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTableShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AddColumn, addColumnShrink_);
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DeleteColumn, deleteColumnShrink_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(RenameColumn, renameColumnShrink_);
      DARABONBA_PTR_TO_JSON(UpdateColumnComment, updateColumnCommentShrink_);
      DARABONBA_PTR_TO_JSON(UpdateColumnType, updateColumnTypeShrink_);
      DARABONBA_PTR_TO_JSON(UpdateComment, updateComment_);
      DARABONBA_PTR_TO_JSON(UpdateRetentionPolicy, updateRetentionPolicyShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTableShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AddColumn, addColumnShrink_);
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DeleteColumn, deleteColumnShrink_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(RenameColumn, renameColumnShrink_);
      DARABONBA_PTR_FROM_JSON(UpdateColumnComment, updateColumnCommentShrink_);
      DARABONBA_PTR_FROM_JSON(UpdateColumnType, updateColumnTypeShrink_);
      DARABONBA_PTR_FROM_JSON(UpdateComment, updateComment_);
      DARABONBA_PTR_FROM_JSON(UpdateRetentionPolicy, updateRetentionPolicyShrink_);
    };
    UpdateTableShrinkRequest() = default ;
    UpdateTableShrinkRequest(const UpdateTableShrinkRequest &) = default ;
    UpdateTableShrinkRequest(UpdateTableShrinkRequest &&) = default ;
    UpdateTableShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTableShrinkRequest() = default ;
    UpdateTableShrinkRequest& operator=(const UpdateTableShrinkRequest &) = default ;
    UpdateTableShrinkRequest& operator=(UpdateTableShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->addColumnShrink_ == nullptr
        && this->catalog_ == nullptr && this->clientToken_ == nullptr && this->deleteColumnShrink_ == nullptr && this->name_ == nullptr && this->namespace_ == nullptr
        && this->renameColumnShrink_ == nullptr && this->updateColumnCommentShrink_ == nullptr && this->updateColumnTypeShrink_ == nullptr && this->updateComment_ == nullptr && this->updateRetentionPolicyShrink_ == nullptr; };
    // addColumnShrink Field Functions 
    bool hasAddColumnShrink() const { return this->addColumnShrink_ != nullptr;};
    void deleteAddColumnShrink() { this->addColumnShrink_ = nullptr;};
    inline string getAddColumnShrink() const { DARABONBA_PTR_GET_DEFAULT(addColumnShrink_, "") };
    inline UpdateTableShrinkRequest& setAddColumnShrink(string addColumnShrink) { DARABONBA_PTR_SET_VALUE(addColumnShrink_, addColumnShrink) };


    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline UpdateTableShrinkRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateTableShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // deleteColumnShrink Field Functions 
    bool hasDeleteColumnShrink() const { return this->deleteColumnShrink_ != nullptr;};
    void deleteDeleteColumnShrink() { this->deleteColumnShrink_ = nullptr;};
    inline string getDeleteColumnShrink() const { DARABONBA_PTR_GET_DEFAULT(deleteColumnShrink_, "") };
    inline UpdateTableShrinkRequest& setDeleteColumnShrink(string deleteColumnShrink) { DARABONBA_PTR_SET_VALUE(deleteColumnShrink_, deleteColumnShrink) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateTableShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline UpdateTableShrinkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // renameColumnShrink Field Functions 
    bool hasRenameColumnShrink() const { return this->renameColumnShrink_ != nullptr;};
    void deleteRenameColumnShrink() { this->renameColumnShrink_ = nullptr;};
    inline string getRenameColumnShrink() const { DARABONBA_PTR_GET_DEFAULT(renameColumnShrink_, "") };
    inline UpdateTableShrinkRequest& setRenameColumnShrink(string renameColumnShrink) { DARABONBA_PTR_SET_VALUE(renameColumnShrink_, renameColumnShrink) };


    // updateColumnCommentShrink Field Functions 
    bool hasUpdateColumnCommentShrink() const { return this->updateColumnCommentShrink_ != nullptr;};
    void deleteUpdateColumnCommentShrink() { this->updateColumnCommentShrink_ = nullptr;};
    inline string getUpdateColumnCommentShrink() const { DARABONBA_PTR_GET_DEFAULT(updateColumnCommentShrink_, "") };
    inline UpdateTableShrinkRequest& setUpdateColumnCommentShrink(string updateColumnCommentShrink) { DARABONBA_PTR_SET_VALUE(updateColumnCommentShrink_, updateColumnCommentShrink) };


    // updateColumnTypeShrink Field Functions 
    bool hasUpdateColumnTypeShrink() const { return this->updateColumnTypeShrink_ != nullptr;};
    void deleteUpdateColumnTypeShrink() { this->updateColumnTypeShrink_ = nullptr;};
    inline string getUpdateColumnTypeShrink() const { DARABONBA_PTR_GET_DEFAULT(updateColumnTypeShrink_, "") };
    inline UpdateTableShrinkRequest& setUpdateColumnTypeShrink(string updateColumnTypeShrink) { DARABONBA_PTR_SET_VALUE(updateColumnTypeShrink_, updateColumnTypeShrink) };


    // updateComment Field Functions 
    bool hasUpdateComment() const { return this->updateComment_ != nullptr;};
    void deleteUpdateComment() { this->updateComment_ = nullptr;};
    inline string getUpdateComment() const { DARABONBA_PTR_GET_DEFAULT(updateComment_, "") };
    inline UpdateTableShrinkRequest& setUpdateComment(string updateComment) { DARABONBA_PTR_SET_VALUE(updateComment_, updateComment) };


    // updateRetentionPolicyShrink Field Functions 
    bool hasUpdateRetentionPolicyShrink() const { return this->updateRetentionPolicyShrink_ != nullptr;};
    void deleteUpdateRetentionPolicyShrink() { this->updateRetentionPolicyShrink_ = nullptr;};
    inline string getUpdateRetentionPolicyShrink() const { DARABONBA_PTR_GET_DEFAULT(updateRetentionPolicyShrink_, "") };
    inline UpdateTableShrinkRequest& setUpdateRetentionPolicyShrink(string updateRetentionPolicyShrink) { DARABONBA_PTR_SET_VALUE(updateRetentionPolicyShrink_, updateRetentionPolicyShrink) };


  protected:
    // Add column
    shared_ptr<string> addColumnShrink_ {};
    // Data catalog to which it belongs
    shared_ptr<string> catalog_ {};
    // Idempotency token
    shared_ptr<string> clientToken_ {};
    // Delete column
    shared_ptr<string> deleteColumnShrink_ {};
    // Table name
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // Namespace to which it belongs
    shared_ptr<string> namespace_ {};
    // Rename column
    shared_ptr<string> renameColumnShrink_ {};
    // Update column comment
    shared_ptr<string> updateColumnCommentShrink_ {};
    // Update column type
    shared_ptr<string> updateColumnTypeShrink_ {};
    // Update table comment
    shared_ptr<string> updateComment_ {};
    // Update retention policy
    shared_ptr<string> updateRetentionPolicyShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
