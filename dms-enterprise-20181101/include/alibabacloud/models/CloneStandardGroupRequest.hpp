// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLONESTANDARDGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLONESTANDARDGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class CloneStandardGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CloneStandardGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(GroupName, groupName_);
      DARABONBA_PTR_TO_JSON(SourceGroupId, sourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, CloneStandardGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(GroupName, groupName_);
      DARABONBA_PTR_FROM_JSON(SourceGroupId, sourceGroupId_);
    };
    CloneStandardGroupRequest() = default ;
    CloneStandardGroupRequest(const CloneStandardGroupRequest &) = default ;
    CloneStandardGroupRequest(CloneStandardGroupRequest &&) = default ;
    CloneStandardGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CloneStandardGroupRequest() = default ;
    CloneStandardGroupRequest& operator=(const CloneStandardGroupRequest &) = default ;
    CloneStandardGroupRequest& operator=(CloneStandardGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->groupName_ == nullptr && this->sourceGroupId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CloneStandardGroupRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // groupName Field Functions 
    bool hasGroupName() const { return this->groupName_ != nullptr;};
    void deleteGroupName() { this->groupName_ = nullptr;};
    inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
    inline CloneStandardGroupRequest& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


    // sourceGroupId Field Functions 
    bool hasSourceGroupId() const { return this->sourceGroupId_ != nullptr;};
    void deleteSourceGroupId() { this->sourceGroupId_ = nullptr;};
    inline string getSourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(sourceGroupId_, "") };
    inline CloneStandardGroupRequest& setSourceGroupId(string sourceGroupId) { DARABONBA_PTR_SET_VALUE(sourceGroupId_, sourceGroupId) };


  protected:
    // The description of the destination security rule set.
    // 
    // This parameter is required.
    shared_ptr<string> description_ {};
    // The name of the destination security rule set.
    // 
    // This parameter is required.
    shared_ptr<string> groupName_ {};
    // The ID of the source security rule set.
    // 
    // This parameter is required.
    shared_ptr<string> sourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
