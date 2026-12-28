// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLONENAMESPACESNAMESPACECLONECONTEXTRENAMEDMETADATAVALUE_HPP_
#define ALIBABACLOUD_MODELS_CLONENAMESPACESNAMESPACECLONECONTEXTRENAMEDMETADATAVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class CloneNamespacesNamespaceCloneContextRenamedMetaDataValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CloneNamespacesNamespaceCloneContextRenamedMetaDataValue& obj) { 
      DARABONBA_PTR_TO_JSON(OriginalName, originalName_);
      DARABONBA_PTR_TO_JSON(NewName, newName_);
    };
    friend void from_json(const Darabonba::Json& j, CloneNamespacesNamespaceCloneContextRenamedMetaDataValue& obj) { 
      DARABONBA_PTR_FROM_JSON(OriginalName, originalName_);
      DARABONBA_PTR_FROM_JSON(NewName, newName_);
    };
    CloneNamespacesNamespaceCloneContextRenamedMetaDataValue() = default ;
    CloneNamespacesNamespaceCloneContextRenamedMetaDataValue(const CloneNamespacesNamespaceCloneContextRenamedMetaDataValue &) = default ;
    CloneNamespacesNamespaceCloneContextRenamedMetaDataValue(CloneNamespacesNamespaceCloneContextRenamedMetaDataValue &&) = default ;
    CloneNamespacesNamespaceCloneContextRenamedMetaDataValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CloneNamespacesNamespaceCloneContextRenamedMetaDataValue() = default ;
    CloneNamespacesNamespaceCloneContextRenamedMetaDataValue& operator=(const CloneNamespacesNamespaceCloneContextRenamedMetaDataValue &) = default ;
    CloneNamespacesNamespaceCloneContextRenamedMetaDataValue& operator=(CloneNamespacesNamespaceCloneContextRenamedMetaDataValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->originalName_ == nullptr
        && this->newName_ == nullptr; };
    // originalName Field Functions 
    bool hasOriginalName() const { return this->originalName_ != nullptr;};
    void deleteOriginalName() { this->originalName_ = nullptr;};
    inline string getOriginalName() const { DARABONBA_PTR_GET_DEFAULT(originalName_, "") };
    inline CloneNamespacesNamespaceCloneContextRenamedMetaDataValue& setOriginalName(string originalName) { DARABONBA_PTR_SET_VALUE(originalName_, originalName) };


    // newName Field Functions 
    bool hasNewName() const { return this->newName_ != nullptr;};
    void deleteNewName() { this->newName_ = nullptr;};
    inline string getNewName() const { DARABONBA_PTR_GET_DEFAULT(newName_, "") };
    inline CloneNamespacesNamespaceCloneContextRenamedMetaDataValue& setNewName(string newName) { DARABONBA_PTR_SET_VALUE(newName_, newName) };


  protected:
    // The original name of the metadata object.
    shared_ptr<string> originalName_ {};
    // The new name of the metadata object in the target project namespace.
    shared_ptr<string> newName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
