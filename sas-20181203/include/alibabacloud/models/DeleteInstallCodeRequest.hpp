// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEINSTALLCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEINSTALLCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DeleteInstallCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteInstallCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CaptchaCode, captchaCode_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteInstallCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CaptchaCode, captchaCode_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DeleteInstallCodeRequest() = default ;
    DeleteInstallCodeRequest(const DeleteInstallCodeRequest &) = default ;
    DeleteInstallCodeRequest(DeleteInstallCodeRequest &&) = default ;
    DeleteInstallCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteInstallCodeRequest() = default ;
    DeleteInstallCodeRequest& operator=(const DeleteInstallCodeRequest &) = default ;
    DeleteInstallCodeRequest& operator=(DeleteInstallCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->captchaCode_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // captchaCode Field Functions 
    bool hasCaptchaCode() const { return this->captchaCode_ != nullptr;};
    void deleteCaptchaCode() { this->captchaCode_ = nullptr;};
    inline string getCaptchaCode() const { DARABONBA_PTR_GET_DEFAULT(captchaCode_, "") };
    inline DeleteInstallCodeRequest& setCaptchaCode(string captchaCode) { DARABONBA_PTR_SET_VALUE(captchaCode_, captchaCode) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DeleteInstallCodeRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The installation code.
    // >You can call the [DescribeInstallCodes](~~DescribeInstallCodes~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> captchaCode_ {};
    // The ID of the member accounts in the resource folder. The member account is an Alibaba Cloud account.
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to retrieve this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
