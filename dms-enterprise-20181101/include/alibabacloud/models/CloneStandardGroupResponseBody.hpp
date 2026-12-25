// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLONESTANDARDGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CLONESTANDARDGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class CloneStandardGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CloneStandardGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(StandardGroup, standardGroup_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CloneStandardGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(StandardGroup, standardGroup_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CloneStandardGroupResponseBody() = default ;
    CloneStandardGroupResponseBody(const CloneStandardGroupResponseBody &) = default ;
    CloneStandardGroupResponseBody(CloneStandardGroupResponseBody &&) = default ;
    CloneStandardGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CloneStandardGroupResponseBody() = default ;
    CloneStandardGroupResponseBody& operator=(const CloneStandardGroupResponseBody &) = default ;
    CloneStandardGroupResponseBody& operator=(CloneStandardGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class StandardGroup : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const StandardGroup& obj) { 
        DARABONBA_PTR_TO_JSON(DbType, dbType_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(GroupId, groupId_);
        DARABONBA_PTR_TO_JSON(GroupMode, groupMode_);
        DARABONBA_PTR_TO_JSON(GroupName, groupName_);
        DARABONBA_PTR_TO_JSON(LastModifierId, lastModifierId_);
      };
      friend void from_json(const Darabonba::Json& j, StandardGroup& obj) { 
        DARABONBA_PTR_FROM_JSON(DbType, dbType_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
        DARABONBA_PTR_FROM_JSON(GroupMode, groupMode_);
        DARABONBA_PTR_FROM_JSON(GroupName, groupName_);
        DARABONBA_PTR_FROM_JSON(LastModifierId, lastModifierId_);
      };
      StandardGroup() = default ;
      StandardGroup(const StandardGroup &) = default ;
      StandardGroup(StandardGroup &&) = default ;
      StandardGroup(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~StandardGroup() = default ;
      StandardGroup& operator=(const StandardGroup &) = default ;
      StandardGroup& operator=(StandardGroup &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dbType_ == nullptr
        && this->description_ == nullptr && this->groupId_ == nullptr && this->groupMode_ == nullptr && this->groupName_ == nullptr && this->lastModifierId_ == nullptr; };
      // dbType Field Functions 
      bool hasDbType() const { return this->dbType_ != nullptr;};
      void deleteDbType() { this->dbType_ = nullptr;};
      inline string getDbType() const { DARABONBA_PTR_GET_DEFAULT(dbType_, "") };
      inline StandardGroup& setDbType(string dbType) { DARABONBA_PTR_SET_VALUE(dbType_, dbType) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline StandardGroup& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // groupId Field Functions 
      bool hasGroupId() const { return this->groupId_ != nullptr;};
      void deleteGroupId() { this->groupId_ = nullptr;};
      inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
      inline StandardGroup& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


      // groupMode Field Functions 
      bool hasGroupMode() const { return this->groupMode_ != nullptr;};
      void deleteGroupMode() { this->groupMode_ = nullptr;};
      inline string getGroupMode() const { DARABONBA_PTR_GET_DEFAULT(groupMode_, "") };
      inline StandardGroup& setGroupMode(string groupMode) { DARABONBA_PTR_SET_VALUE(groupMode_, groupMode) };


      // groupName Field Functions 
      bool hasGroupName() const { return this->groupName_ != nullptr;};
      void deleteGroupName() { this->groupName_ = nullptr;};
      inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
      inline StandardGroup& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


      // lastModifierId Field Functions 
      bool hasLastModifierId() const { return this->lastModifierId_ != nullptr;};
      void deleteLastModifierId() { this->lastModifierId_ = nullptr;};
      inline int64_t getLastModifierId() const { DARABONBA_PTR_GET_DEFAULT(lastModifierId_, 0L) };
      inline StandardGroup& setLastModifierId(int64_t lastModifierId) { DARABONBA_PTR_SET_VALUE(lastModifierId_, lastModifierId) };


    protected:
      // The DPI engine type of the instance. For more information about the valid values, see [DbType metric description](https://www.alibabacloud.com/help/en/dms/developer-reference/dbtype-parameter).
      shared_ptr<string> dbType_ {};
      // The description of the rule set.
      shared_ptr<string> description_ {};
      // The ID of the security rule set.
      shared_ptr<int64_t> groupId_ {};
      // The control mode. Valid values:
      // - **NONE_CONTROL**: Flexible management.
      // - **STABLE**: Stable change.
      // - **COMMON**: Security collaboration.
      shared_ptr<string> groupMode_ {};
      // The name of the rule set.
      shared_ptr<string> groupName_ {};
      // The user ID of the last modifier.
      shared_ptr<int64_t> lastModifierId_ {};
    };

    virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->standardGroup_ == nullptr && this->success_ == nullptr; };
    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline CloneStandardGroupResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline CloneStandardGroupResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CloneStandardGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // standardGroup Field Functions 
    bool hasStandardGroup() const { return this->standardGroup_ != nullptr;};
    void deleteStandardGroup() { this->standardGroup_ = nullptr;};
    inline const CloneStandardGroupResponseBody::StandardGroup & getStandardGroup() const { DARABONBA_PTR_GET_CONST(standardGroup_, CloneStandardGroupResponseBody::StandardGroup) };
    inline CloneStandardGroupResponseBody::StandardGroup getStandardGroup() { DARABONBA_PTR_GET(standardGroup_, CloneStandardGroupResponseBody::StandardGroup) };
    inline CloneStandardGroupResponseBody& setStandardGroup(const CloneStandardGroupResponseBody::StandardGroup & standardGroup) { DARABONBA_PTR_SET_VALUE(standardGroup_, standardGroup) };
    inline CloneStandardGroupResponseBody& setStandardGroup(CloneStandardGroupResponseBody::StandardGroup && standardGroup) { DARABONBA_PTR_SET_RVALUE(standardGroup_, standardGroup) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CloneStandardGroupResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The error message.
    shared_ptr<string> errorMessage_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The newly cloned rule set.
    shared_ptr<CloneStandardGroupResponseBody::StandardGroup> standardGroup_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - **true**: The request is successful.
    // - **false**: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
