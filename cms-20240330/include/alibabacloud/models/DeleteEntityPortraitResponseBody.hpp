// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEENTITYPORTRAITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEENTITYPORTRAITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteEntityPortraitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(deleted, deleted_);
      DARABONBA_PTR_TO_JSON(dimension, dimension_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(deleted, deleted_);
      DARABONBA_PTR_FROM_JSON(dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    DeleteEntityPortraitResponseBody() = default ;
    DeleteEntityPortraitResponseBody(const DeleteEntityPortraitResponseBody &) = default ;
    DeleteEntityPortraitResponseBody(DeleteEntityPortraitResponseBody &&) = default ;
    DeleteEntityPortraitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEntityPortraitResponseBody() = default ;
    DeleteEntityPortraitResponseBody& operator=(const DeleteEntityPortraitResponseBody &) = default ;
    DeleteEntityPortraitResponseBody& operator=(DeleteEntityPortraitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deleted_ == nullptr
        && this->dimension_ == nullptr && this->workspace_ == nullptr; };
    // deleted Field Functions 
    bool hasDeleted() const { return this->deleted_ != nullptr;};
    void deleteDeleted() { this->deleted_ = nullptr;};
    inline bool getDeleted() const { DARABONBA_PTR_GET_DEFAULT(deleted_, false) };
    inline DeleteEntityPortraitResponseBody& setDeleted(bool deleted) { DARABONBA_PTR_SET_VALUE(deleted_, deleted) };


    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
    inline DeleteEntityPortraitResponseBody& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline DeleteEntityPortraitResponseBody& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // Indicates whether the document is deleted.
    shared_ptr<bool> deleted_ {};
    // The cognitive dimension identifier.
    shared_ptr<string> dimension_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
