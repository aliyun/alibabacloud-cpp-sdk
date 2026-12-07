// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRANSFERUSERRESOURCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRANSFERUSERRESOURCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class TransferUserResourcesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TransferUserResourcesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(SourceUser, sourceUser_);
      DARABONBA_PTR_TO_JSON(TargetUser, targetUser_);
    };
    friend void from_json(const Darabonba::Json& j, TransferUserResourcesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(SourceUser, sourceUser_);
      DARABONBA_PTR_FROM_JSON(TargetUser, targetUser_);
    };
    TransferUserResourcesRequest() = default ;
    TransferUserResourcesRequest(const TransferUserResourcesRequest &) = default ;
    TransferUserResourcesRequest(TransferUserResourcesRequest &&) = default ;
    TransferUserResourcesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TransferUserResourcesRequest() = default ;
    TransferUserResourcesRequest& operator=(const TransferUserResourcesRequest &) = default ;
    TransferUserResourcesRequest& operator=(TransferUserResourcesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->sourceUser_ == nullptr && this->targetUser_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline TransferUserResourcesRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // sourceUser Field Functions 
    bool hasSourceUser() const { return this->sourceUser_ != nullptr;};
    void deleteSourceUser() { this->sourceUser_ = nullptr;};
    inline string getSourceUser() const { DARABONBA_PTR_GET_DEFAULT(sourceUser_, "") };
    inline TransferUserResourcesRequest& setSourceUser(string sourceUser) { DARABONBA_PTR_SET_VALUE(sourceUser_, sourceUser) };


    // targetUser Field Functions 
    bool hasTargetUser() const { return this->targetUser_ != nullptr;};
    void deleteTargetUser() { this->targetUser_ = nullptr;};
    inline string getTargetUser() const { DARABONBA_PTR_GET_DEFAULT(targetUser_, "") };
    inline TransferUserResourcesRequest& setTargetUser(string targetUser) { DARABONBA_PTR_SET_VALUE(targetUser_, targetUser) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The identifier of the user from whom resources are transferred.
    shared_ptr<string> sourceUser_ {};
    // The identifier of the user who accepts the resources.
    shared_ptr<string> targetUser_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
