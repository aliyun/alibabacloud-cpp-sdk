// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBENOTIFICATIONTARGETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBENOTIFICATIONTARGETSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeNotificationTargetsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeNotificationTargetsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(address, address_);
      DARABONBA_PTR_TO_JSON(channelType, channelType_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(name, name_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeNotificationTargetsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(address, address_);
      DARABONBA_PTR_FROM_JSON(channelType, channelType_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(name, name_);
    };
    DescribeNotificationTargetsRequest() = default ;
    DescribeNotificationTargetsRequest(const DescribeNotificationTargetsRequest &) = default ;
    DescribeNotificationTargetsRequest(DescribeNotificationTargetsRequest &&) = default ;
    DescribeNotificationTargetsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeNotificationTargetsRequest() = default ;
    DescribeNotificationTargetsRequest& operator=(const DescribeNotificationTargetsRequest &) = default ;
    DescribeNotificationTargetsRequest& operator=(DescribeNotificationTargetsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->address_ == nullptr
        && this->channelType_ == nullptr && this->maxResults_ == nullptr && this->name_ == nullptr; };
    // address Field Functions 
    bool hasAddress() const { return this->address_ != nullptr;};
    void deleteAddress() { this->address_ = nullptr;};
    inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
    inline DescribeNotificationTargetsRequest& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


    // channelType Field Functions 
    bool hasChannelType() const { return this->channelType_ != nullptr;};
    void deleteChannelType() { this->channelType_ = nullptr;};
    inline string getChannelType() const { DARABONBA_PTR_GET_DEFAULT(channelType_, "") };
    inline DescribeNotificationTargetsRequest& setChannelType(string channelType) { DARABONBA_PTR_SET_VALUE(channelType_, channelType) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeNotificationTargetsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeNotificationTargetsRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The channel address used to filter notification targets. When an address is provided, `channelType` must also be specified. Email channels use email addresses, SMS and call channels use phone numbers, and webhook channels use webhook URLs.
    shared_ptr<string> address_ {};
    // The channel type used to filter notification targets. If not specified, both contacts and webhooks are queried. Valid values: `EMAIL` (email), `SMS` (text message), `CALL` (phone call), `WEBHOOK` (custom webhook), `DINGTALK` (DingTalk chatbot), `FEISHU` (Lark chatbot), `WECHAT` (WeCom chatbot), and `SLACK` (Slack).
    shared_ptr<string> channelType_ {};
    // The maximum number of notification targets to return. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The name used for fuzzy matching of notification targets. If both `name` and `address` are specified, the results must meet both filter conditions.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
