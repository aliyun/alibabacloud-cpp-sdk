// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESTRICTEVENTNAMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESTRICTEVENTNAMEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateStrictEventNameRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateStrictEventNameRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EventNameList, eventNameList_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Operator, operator_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateStrictEventNameRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EventNameList, eventNameList_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Operator, operator_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    UpdateStrictEventNameRequest() = default ;
    UpdateStrictEventNameRequest(const UpdateStrictEventNameRequest &) = default ;
    UpdateStrictEventNameRequest(UpdateStrictEventNameRequest &&) = default ;
    UpdateStrictEventNameRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateStrictEventNameRequest() = default ;
    UpdateStrictEventNameRequest& operator=(const UpdateStrictEventNameRequest &) = default ;
    UpdateStrictEventNameRequest& operator=(UpdateStrictEventNameRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eventNameList_ == nullptr
        && this->lang_ == nullptr && this->operator_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // eventNameList Field Functions 
    bool hasEventNameList() const { return this->eventNameList_ != nullptr;};
    void deleteEventNameList() { this->eventNameList_ = nullptr;};
    inline const vector<string> & getEventNameList() const { DARABONBA_PTR_GET_CONST(eventNameList_, vector<string>) };
    inline vector<string> getEventNameList() { DARABONBA_PTR_GET(eventNameList_, vector<string>) };
    inline UpdateStrictEventNameRequest& setEventNameList(const vector<string> & eventNameList) { DARABONBA_PTR_SET_VALUE(eventNameList_, eventNameList) };
    inline UpdateStrictEventNameRequest& setEventNameList(vector<string> && eventNameList) { DARABONBA_PTR_SET_RVALUE(eventNameList_, eventNameList) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UpdateStrictEventNameRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // operator Field Functions 
    bool hasOperator() const { return this->operator_ != nullptr;};
    void deleteOperator() { this->operator_ = nullptr;};
    inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
    inline UpdateStrictEventNameRequest& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UpdateStrictEventNameRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The list of strict mode alerts to be modified. This is a full list. Strict mode alerts not included in the list will be subjected to the opposite operation.
    // > You can call the [DescribeStrictEventName](~~DescribeStrictEventName~~) operation to obtain the list of all strict mode alerts.
    // > -
    shared_ptr<vector<string>> eventNameList_ {};
    // Specifies the language of the request and response. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The action operator for the rule. Valid values:
    // - *on*: enables alerts.
    // - *off*: disables alerts.
    // 
    // This parameter is required.
    shared_ptr<string> operator_ {};
    // The ID of the member accounts in the resource folder. The ID is an Alibaba Cloud account ID.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
