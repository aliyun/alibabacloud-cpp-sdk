// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBENOTIFICATIONTARGETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBENOTIFICATIONTARGETSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeNotificationTargetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeNotificationTargetsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(targets, targets_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeNotificationTargetsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(targets, targets_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    DescribeNotificationTargetsResponseBody() = default ;
    DescribeNotificationTargetsResponseBody(const DescribeNotificationTargetsResponseBody &) = default ;
    DescribeNotificationTargetsResponseBody(DescribeNotificationTargetsResponseBody &&) = default ;
    DescribeNotificationTargetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeNotificationTargetsResponseBody() = default ;
    DescribeNotificationTargetsResponseBody& operator=(const DescribeNotificationTargetsResponseBody &) = default ;
    DescribeNotificationTargetsResponseBody& operator=(DescribeNotificationTargetsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Targets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Targets& obj) { 
        DARABONBA_PTR_TO_JSON(channels, channels_);
        DARABONBA_PTR_TO_JSON(identifier, identifier_);
        DARABONBA_PTR_TO_JSON(name, name_);
      };
      friend void from_json(const Darabonba::Json& j, Targets& obj) { 
        DARABONBA_PTR_FROM_JSON(channels, channels_);
        DARABONBA_PTR_FROM_JSON(identifier, identifier_);
        DARABONBA_PTR_FROM_JSON(name, name_);
      };
      Targets() = default ;
      Targets(const Targets &) = default ;
      Targets(Targets &&) = default ;
      Targets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Targets() = default ;
      Targets& operator=(const Targets &) = default ;
      Targets& operator=(Targets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Channels : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Channels& obj) { 
          DARABONBA_PTR_TO_JSON(address, address_);
          DARABONBA_PTR_TO_JSON(channelType, channelType_);
          DARABONBA_PTR_TO_JSON(verified, verified_);
        };
        friend void from_json(const Darabonba::Json& j, Channels& obj) { 
          DARABONBA_PTR_FROM_JSON(address, address_);
          DARABONBA_PTR_FROM_JSON(channelType, channelType_);
          DARABONBA_PTR_FROM_JSON(verified, verified_);
        };
        Channels() = default ;
        Channels(const Channels &) = default ;
        Channels(Channels &&) = default ;
        Channels(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Channels() = default ;
        Channels& operator=(const Channels &) = default ;
        Channels& operator=(Channels &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->address_ == nullptr
        && this->channelType_ == nullptr && this->verified_ == nullptr; };
        // address Field Functions 
        bool hasAddress() const { return this->address_ != nullptr;};
        void deleteAddress() { this->address_ = nullptr;};
        inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
        inline Channels& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


        // channelType Field Functions 
        bool hasChannelType() const { return this->channelType_ != nullptr;};
        void deleteChannelType() { this->channelType_ = nullptr;};
        inline string getChannelType() const { DARABONBA_PTR_GET_DEFAULT(channelType_, "") };
        inline Channels& setChannelType(string channelType) { DARABONBA_PTR_SET_VALUE(channelType_, channelType) };


        // verified Field Functions 
        bool hasVerified() const { return this->verified_ != nullptr;};
        void deleteVerified() { this->verified_ = nullptr;};
        inline bool getVerified() const { DARABONBA_PTR_GET_DEFAULT(verified_, false) };
        inline Channels& setVerified(bool verified) { DARABONBA_PTR_SET_VALUE(verified_, verified) };


      protected:
        // The notification address of the channel. Email channels return email addresses, SMS and call channels return phone numbers, and webhook channels return webhook URLs.
        shared_ptr<string> address_ {};
        // The type of the channel. The valid values are the same as the enum values of the `channelType` request parameter.
        shared_ptr<string> channelType_ {};
        // Indicates whether the channel address is verified. This field is returned only for email, SMS, and call channels. A value of `true` indicates that the address is verified. A value of `false` indicates that the address is not verified.
        shared_ptr<bool> verified_ {};
      };

      virtual bool empty() const override { return this->channels_ == nullptr
        && this->identifier_ == nullptr && this->name_ == nullptr; };
      // channels Field Functions 
      bool hasChannels() const { return this->channels_ != nullptr;};
      void deleteChannels() { this->channels_ = nullptr;};
      inline const vector<Targets::Channels> & getChannels() const { DARABONBA_PTR_GET_CONST(channels_, vector<Targets::Channels>) };
      inline vector<Targets::Channels> getChannels() { DARABONBA_PTR_GET(channels_, vector<Targets::Channels>) };
      inline Targets& setChannels(const vector<Targets::Channels> & channels) { DARABONBA_PTR_SET_VALUE(channels_, channels) };
      inline Targets& setChannels(vector<Targets::Channels> && channels) { DARABONBA_PTR_SET_RVALUE(channels_, channels) };


      // identifier Field Functions 
      bool hasIdentifier() const { return this->identifier_ != nullptr;};
      void deleteIdentifier() { this->identifier_ = nullptr;};
      inline string getIdentifier() const { DARABONBA_PTR_GET_DEFAULT(identifier_, "") };
      inline Targets& setIdentifier(string identifier) { DARABONBA_PTR_SET_VALUE(identifier_, identifier) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Targets& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // The list of notification channels returned in this query. If `channelType` is specified, only channels of that type are returned for each target.
      shared_ptr<vector<Targets::Channels>> channels_ {};
      // The identifier of the notification target. You can use this value to specify the receiving target when sending notifications.
      shared_ptr<string> identifier_ {};
      // The display name of the notification target.
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->targets_ == nullptr && this->totalCount_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeNotificationTargetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // targets Field Functions 
    bool hasTargets() const { return this->targets_ != nullptr;};
    void deleteTargets() { this->targets_ = nullptr;};
    inline const vector<DescribeNotificationTargetsResponseBody::Targets> & getTargets() const { DARABONBA_PTR_GET_CONST(targets_, vector<DescribeNotificationTargetsResponseBody::Targets>) };
    inline vector<DescribeNotificationTargetsResponseBody::Targets> getTargets() { DARABONBA_PTR_GET(targets_, vector<DescribeNotificationTargetsResponseBody::Targets>) };
    inline DescribeNotificationTargetsResponseBody& setTargets(const vector<DescribeNotificationTargetsResponseBody::Targets> & targets) { DARABONBA_PTR_SET_VALUE(targets_, targets) };
    inline DescribeNotificationTargetsResponseBody& setTargets(vector<DescribeNotificationTargetsResponseBody::Targets> && targets) { DARABONBA_PTR_SET_RVALUE(targets_, targets) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeNotificationTargetsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The list of notification targets returned in this query. Each target includes an identifier, a display name, and a list of channels.
    shared_ptr<vector<DescribeNotificationTargetsResponseBody::Targets>> targets_ {};
    // The number of notification targets returned in this request, which is equal to the number of elements in `targets`.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
