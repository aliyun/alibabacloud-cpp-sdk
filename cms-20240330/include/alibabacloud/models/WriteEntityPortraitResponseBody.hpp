// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WRITEENTITYPORTRAITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_WRITEENTITYPORTRAITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class WriteEntityPortraitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WriteEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(dimension, dimension_);
      DARABONBA_PTR_TO_JSON(kind, kind_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, WriteEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(kind, kind_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    WriteEntityPortraitResponseBody() = default ;
    WriteEntityPortraitResponseBody(const WriteEntityPortraitResponseBody &) = default ;
    WriteEntityPortraitResponseBody(WriteEntityPortraitResponseBody &&) = default ;
    WriteEntityPortraitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WriteEntityPortraitResponseBody() = default ;
    WriteEntityPortraitResponseBody& operator=(const WriteEntityPortraitResponseBody &) = default ;
    WriteEntityPortraitResponseBody& operator=(WriteEntityPortraitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dimension_ == nullptr
        && this->kind_ == nullptr && this->workspace_ == nullptr; };
    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
    inline WriteEntityPortraitResponseBody& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // kind Field Functions 
    bool hasKind() const { return this->kind_ != nullptr;};
    void deleteKind() { this->kind_ = nullptr;};
    inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
    inline WriteEntityPortraitResponseBody& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline WriteEntityPortraitResponseBody& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The cognitive dimension identifier.
    shared_ptr<string> dimension_ {};
    // The material type.
    shared_ptr<string> kind_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
