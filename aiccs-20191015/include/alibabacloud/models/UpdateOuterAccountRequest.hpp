// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEOUTERACCOUNTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEOUTERACCOUNTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class UpdateOuterAccountRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateOuterAccountRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Avatar, avatar_);
      DARABONBA_PTR_TO_JSON(Ext, ext_);
      DARABONBA_PTR_TO_JSON(OuterAccountId, outerAccountId_);
      DARABONBA_PTR_TO_JSON(OuterAccountName, outerAccountName_);
      DARABONBA_PTR_TO_JSON(OuterAccountType, outerAccountType_);
      DARABONBA_PTR_TO_JSON(OuterDepartmentId, outerDepartmentId_);
      DARABONBA_PTR_TO_JSON(OuterDepartmentType, outerDepartmentType_);
      DARABONBA_PTR_TO_JSON(OuterGroupIds, outerGroupIds_);
      DARABONBA_PTR_TO_JSON(OuterGroupType, outerGroupType_);
      DARABONBA_PTR_TO_JSON(RealName, realName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateOuterAccountRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Avatar, avatar_);
      DARABONBA_PTR_FROM_JSON(Ext, ext_);
      DARABONBA_PTR_FROM_JSON(OuterAccountId, outerAccountId_);
      DARABONBA_PTR_FROM_JSON(OuterAccountName, outerAccountName_);
      DARABONBA_PTR_FROM_JSON(OuterAccountType, outerAccountType_);
      DARABONBA_PTR_FROM_JSON(OuterDepartmentId, outerDepartmentId_);
      DARABONBA_PTR_FROM_JSON(OuterDepartmentType, outerDepartmentType_);
      DARABONBA_PTR_FROM_JSON(OuterGroupIds, outerGroupIds_);
      DARABONBA_PTR_FROM_JSON(OuterGroupType, outerGroupType_);
      DARABONBA_PTR_FROM_JSON(RealName, realName_);
    };
    UpdateOuterAccountRequest() = default ;
    UpdateOuterAccountRequest(const UpdateOuterAccountRequest &) = default ;
    UpdateOuterAccountRequest(UpdateOuterAccountRequest &&) = default ;
    UpdateOuterAccountRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateOuterAccountRequest() = default ;
    UpdateOuterAccountRequest& operator=(const UpdateOuterAccountRequest &) = default ;
    UpdateOuterAccountRequest& operator=(UpdateOuterAccountRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->avatar_ == nullptr
        && this->ext_ == nullptr && this->outerAccountId_ == nullptr && this->outerAccountName_ == nullptr && this->outerAccountType_ == nullptr && this->outerDepartmentId_ == nullptr
        && this->outerDepartmentType_ == nullptr && this->outerGroupIds_ == nullptr && this->outerGroupType_ == nullptr && this->realName_ == nullptr; };
    // avatar Field Functions 
    bool hasAvatar() const { return this->avatar_ != nullptr;};
    void deleteAvatar() { this->avatar_ = nullptr;};
    inline string getAvatar() const { DARABONBA_PTR_GET_DEFAULT(avatar_, "") };
    inline UpdateOuterAccountRequest& setAvatar(string avatar) { DARABONBA_PTR_SET_VALUE(avatar_, avatar) };


    // ext Field Functions 
    bool hasExt() const { return this->ext_ != nullptr;};
    void deleteExt() { this->ext_ = nullptr;};
    inline string getExt() const { DARABONBA_PTR_GET_DEFAULT(ext_, "") };
    inline UpdateOuterAccountRequest& setExt(string ext) { DARABONBA_PTR_SET_VALUE(ext_, ext) };


    // outerAccountId Field Functions 
    bool hasOuterAccountId() const { return this->outerAccountId_ != nullptr;};
    void deleteOuterAccountId() { this->outerAccountId_ = nullptr;};
    inline string getOuterAccountId() const { DARABONBA_PTR_GET_DEFAULT(outerAccountId_, "") };
    inline UpdateOuterAccountRequest& setOuterAccountId(string outerAccountId) { DARABONBA_PTR_SET_VALUE(outerAccountId_, outerAccountId) };


    // outerAccountName Field Functions 
    bool hasOuterAccountName() const { return this->outerAccountName_ != nullptr;};
    void deleteOuterAccountName() { this->outerAccountName_ = nullptr;};
    inline string getOuterAccountName() const { DARABONBA_PTR_GET_DEFAULT(outerAccountName_, "") };
    inline UpdateOuterAccountRequest& setOuterAccountName(string outerAccountName) { DARABONBA_PTR_SET_VALUE(outerAccountName_, outerAccountName) };


    // outerAccountType Field Functions 
    bool hasOuterAccountType() const { return this->outerAccountType_ != nullptr;};
    void deleteOuterAccountType() { this->outerAccountType_ = nullptr;};
    inline string getOuterAccountType() const { DARABONBA_PTR_GET_DEFAULT(outerAccountType_, "") };
    inline UpdateOuterAccountRequest& setOuterAccountType(string outerAccountType) { DARABONBA_PTR_SET_VALUE(outerAccountType_, outerAccountType) };


    // outerDepartmentId Field Functions 
    bool hasOuterDepartmentId() const { return this->outerDepartmentId_ != nullptr;};
    void deleteOuterDepartmentId() { this->outerDepartmentId_ = nullptr;};
    inline string getOuterDepartmentId() const { DARABONBA_PTR_GET_DEFAULT(outerDepartmentId_, "") };
    inline UpdateOuterAccountRequest& setOuterDepartmentId(string outerDepartmentId) { DARABONBA_PTR_SET_VALUE(outerDepartmentId_, outerDepartmentId) };


    // outerDepartmentType Field Functions 
    bool hasOuterDepartmentType() const { return this->outerDepartmentType_ != nullptr;};
    void deleteOuterDepartmentType() { this->outerDepartmentType_ = nullptr;};
    inline string getOuterDepartmentType() const { DARABONBA_PTR_GET_DEFAULT(outerDepartmentType_, "") };
    inline UpdateOuterAccountRequest& setOuterDepartmentType(string outerDepartmentType) { DARABONBA_PTR_SET_VALUE(outerDepartmentType_, outerDepartmentType) };


    // outerGroupIds Field Functions 
    bool hasOuterGroupIds() const { return this->outerGroupIds_ != nullptr;};
    void deleteOuterGroupIds() { this->outerGroupIds_ = nullptr;};
    inline string getOuterGroupIds() const { DARABONBA_PTR_GET_DEFAULT(outerGroupIds_, "") };
    inline UpdateOuterAccountRequest& setOuterGroupIds(string outerGroupIds) { DARABONBA_PTR_SET_VALUE(outerGroupIds_, outerGroupIds) };


    // outerGroupType Field Functions 
    bool hasOuterGroupType() const { return this->outerGroupType_ != nullptr;};
    void deleteOuterGroupType() { this->outerGroupType_ = nullptr;};
    inline string getOuterGroupType() const { DARABONBA_PTR_GET_DEFAULT(outerGroupType_, "") };
    inline UpdateOuterAccountRequest& setOuterGroupType(string outerGroupType) { DARABONBA_PTR_SET_VALUE(outerGroupType_, outerGroupType) };


    // realName Field Functions 
    bool hasRealName() const { return this->realName_ != nullptr;};
    void deleteRealName() { this->realName_ = nullptr;};
    inline string getRealName() const { DARABONBA_PTR_GET_DEFAULT(realName_, "") };
    inline UpdateOuterAccountRequest& setRealName(string realName) { DARABONBA_PTR_SET_VALUE(realName_, realName) };


  protected:
    // The profile picture.
    shared_ptr<string> avatar_ {};
    // The extension field. A JSON string.
    shared_ptr<string> ext_ {};
    // The external account ID.
    // 
    // This parameter is required.
    shared_ptr<string> outerAccountId_ {};
    // The external account name.
    shared_ptr<string> outerAccountName_ {};
    // The external account type.
    // 
    // This parameter is required.
    shared_ptr<string> outerAccountType_ {};
    // The external department ID.
    shared_ptr<string> outerDepartmentId_ {};
    // The external department type: invalid department type.
    shared_ptr<string> outerDepartmentType_ {};
    // The list of external skill group IDs. Separate multiple IDs with commas (,).
    shared_ptr<string> outerGroupIds_ {};
    // The skill group type.
    shared_ptr<string> outerGroupType_ {};
    // The real name of the account.
    shared_ptr<string> realName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif
