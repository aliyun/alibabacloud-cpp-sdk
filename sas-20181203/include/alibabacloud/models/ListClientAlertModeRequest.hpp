// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCLIENTALERTMODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCLIENTALERTMODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListClientAlertModeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListClientAlertModeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ListClientAlertModeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ListClientAlertModeRequest() = default ;
    ListClientAlertModeRequest(const ListClientAlertModeRequest &) = default ;
    ListClientAlertModeRequest(ListClientAlertModeRequest &&) = default ;
    ListClientAlertModeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListClientAlertModeRequest() = default ;
    ListClientAlertModeRequest& operator=(const ListClientAlertModeRequest &) = default ;
    ListClientAlertModeRequest& operator=(ListClientAlertModeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mode_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline ListClientAlertModeRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListClientAlertModeRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // Specifies the protection mode. Valid values:
    // - **strict**: Strict mode. Defense mode has a certain risk of false positives and is recommended for use during critical event protection.
    // - **balance**: Balance mode. Defense mode detects more suspicious risks while reducing false positives.
    shared_ptr<string> mode_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to retrieve this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
