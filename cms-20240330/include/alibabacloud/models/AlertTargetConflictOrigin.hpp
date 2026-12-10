// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTORIGIN_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTORIGIN_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictOrigin : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictOrigin& obj) { 
      DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_TO_JSON(identifier, identifier_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(originKind, originKind_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictOrigin& obj) { 
      DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_FROM_JSON(identifier, identifier_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(originKind, originKind_);
    };
    AlertTargetConflictOrigin() = default ;
    AlertTargetConflictOrigin(const AlertTargetConflictOrigin &) = default ;
    AlertTargetConflictOrigin(AlertTargetConflictOrigin &&) = default ;
    AlertTargetConflictOrigin(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictOrigin() = default ;
    AlertTargetConflictOrigin& operator=(const AlertTargetConflictOrigin &) = default ;
    AlertTargetConflictOrigin& operator=(AlertTargetConflictOrigin &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gmtModified_ == nullptr
        && this->identifier_ == nullptr && this->name_ == nullptr && this->originKind_ == nullptr; };
    // gmtModified Field Functions 
    bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
    void deleteGmtModified() { this->gmtModified_ = nullptr;};
    inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
    inline AlertTargetConflictOrigin& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


    // identifier Field Functions 
    bool hasIdentifier() const { return this->identifier_ != nullptr;};
    void deleteIdentifier() { this->identifier_ = nullptr;};
    inline string getIdentifier() const { DARABONBA_PTR_GET_DEFAULT(identifier_, "") };
    inline AlertTargetConflictOrigin& setIdentifier(string identifier) { DARABONBA_PTR_SET_VALUE(identifier_, identifier) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AlertTargetConflictOrigin& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // originKind Field Functions 
    bool hasOriginKind() const { return this->originKind_ != nullptr;};
    void deleteOriginKind() { this->originKind_ = nullptr;};
    inline string getOriginKind() const { DARABONBA_PTR_GET_DEFAULT(originKind_, "") };
    inline AlertTargetConflictOrigin& setOriginKind(string originKind) { DARABONBA_PTR_SET_VALUE(originKind_, originKind) };


  protected:
    // The modification time in ISO 8601 format, including the time zone. This is not the synchronization completion time and can be empty.
    shared_ptr<string> gmtModified_ {};
    // The original business identifier of the origin, which is saved and returned as-is for newly detected objects without masking. The physical row ID is not returned.
    shared_ptr<string> identifier_ {};
    // The original name of the origin, which is saved and returned as-is for newly detected objects without masking and displayed as plain text.
    shared_ptr<string> name_ {};
    // The origin type of the independent or derived object, such as DIRECT_WEBHOOK or CONTACT_CALLBACK.
    shared_ptr<string> originKind_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
