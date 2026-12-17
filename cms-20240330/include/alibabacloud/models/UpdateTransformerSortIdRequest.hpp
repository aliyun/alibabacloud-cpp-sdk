// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETRANSFORMERSORTIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETRANSFORMERSORTIDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateTransformerSortIdRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTransformerSortIdRequest& obj) { 
      DARABONBA_PTR_TO_JSON(sortId, sortId_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTransformerSortIdRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(sortId, sortId_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    UpdateTransformerSortIdRequest() = default ;
    UpdateTransformerSortIdRequest(const UpdateTransformerSortIdRequest &) = default ;
    UpdateTransformerSortIdRequest(UpdateTransformerSortIdRequest &&) = default ;
    UpdateTransformerSortIdRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTransformerSortIdRequest() = default ;
    UpdateTransformerSortIdRequest& operator=(const UpdateTransformerSortIdRequest &) = default ;
    UpdateTransformerSortIdRequest& operator=(UpdateTransformerSortIdRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sortId_ == nullptr
        && this->workspace_ == nullptr; };
    // sortId Field Functions 
    bool hasSortId() const { return this->sortId_ != nullptr;};
    void deleteSortId() { this->sortId_ = nullptr;};
    inline int32_t getSortId() const { DARABONBA_PTR_GET_DEFAULT(sortId_, 0) };
    inline UpdateTransformerSortIdRequest& setSortId(int32_t sortId) { DARABONBA_PTR_SET_VALUE(sortId_, sortId) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline UpdateTransformerSortIdRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The execution sort order.
    shared_ptr<int32_t> sortId_ {};
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
