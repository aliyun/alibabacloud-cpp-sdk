// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEMEMBERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEMEMBERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EmrServerlessSpark20230808
{
namespace Models
{
  class RemoveMemberRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveMemberRequest& obj) { 
      DARABONBA_PTR_TO_JSON(memberArn, memberArn_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveMemberRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(memberArn, memberArn_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
    };
    RemoveMemberRequest() = default ;
    RemoveMemberRequest(const RemoveMemberRequest &) = default ;
    RemoveMemberRequest(RemoveMemberRequest &&) = default ;
    RemoveMemberRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveMemberRequest() = default ;
    RemoveMemberRequest& operator=(const RemoveMemberRequest &) = default ;
    RemoveMemberRequest& operator=(RemoveMemberRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->memberArn_ == nullptr
        && this->regionId_ == nullptr; };
    // memberArn Field Functions 
    bool hasMemberArn() const { return this->memberArn_ != nullptr;};
    void deleteMemberArn() { this->memberArn_ = nullptr;};
    inline string getMemberArn() const { DARABONBA_PTR_GET_DEFAULT(memberArn_, "") };
    inline RemoveMemberRequest& setMemberArn(string memberArn) { DARABONBA_PTR_SET_VALUE(memberArn_, memberArn) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline RemoveMemberRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ARN of the user.
    // 
    // This parameter is required.
    shared_ptr<string> memberArn_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EmrServerlessSpark20230808
#endif
