// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITOPERATIONCREDENTIALSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITOPERATIONCREDENTIALSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class SubmitOperationCredentialsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitOperationCredentialsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuditRecordId, auditRecordId_);
      DARABONBA_PTR_TO_JSON(AuditType, auditType_);
      DARABONBA_PTR_TO_JSON(Credentials, credentials_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegType, regType_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitOperationCredentialsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuditRecordId, auditRecordId_);
      DARABONBA_PTR_FROM_JSON(AuditType, auditType_);
      DARABONBA_PTR_FROM_JSON(Credentials, credentials_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegType, regType_);
    };
    SubmitOperationCredentialsRequest() = default ;
    SubmitOperationCredentialsRequest(const SubmitOperationCredentialsRequest &) = default ;
    SubmitOperationCredentialsRequest(SubmitOperationCredentialsRequest &&) = default ;
    SubmitOperationCredentialsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitOperationCredentialsRequest() = default ;
    SubmitOperationCredentialsRequest& operator=(const SubmitOperationCredentialsRequest &) = default ;
    SubmitOperationCredentialsRequest& operator=(SubmitOperationCredentialsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->auditRecordId_ == nullptr
        && this->auditType_ == nullptr && this->credentials_ == nullptr && this->lang_ == nullptr && this->regType_ == nullptr; };
    // auditRecordId Field Functions 
    bool hasAuditRecordId() const { return this->auditRecordId_ != nullptr;};
    void deleteAuditRecordId() { this->auditRecordId_ = nullptr;};
    inline int64_t getAuditRecordId() const { DARABONBA_PTR_GET_DEFAULT(auditRecordId_, 0L) };
    inline SubmitOperationCredentialsRequest& setAuditRecordId(int64_t auditRecordId) { DARABONBA_PTR_SET_VALUE(auditRecordId_, auditRecordId) };


    // auditType Field Functions 
    bool hasAuditType() const { return this->auditType_ != nullptr;};
    void deleteAuditType() { this->auditType_ = nullptr;};
    inline int32_t getAuditType() const { DARABONBA_PTR_GET_DEFAULT(auditType_, 0) };
    inline SubmitOperationCredentialsRequest& setAuditType(int32_t auditType) { DARABONBA_PTR_SET_VALUE(auditType_, auditType) };


    // credentials Field Functions 
    bool hasCredentials() const { return this->credentials_ != nullptr;};
    void deleteCredentials() { this->credentials_ = nullptr;};
    inline string getCredentials() const { DARABONBA_PTR_GET_DEFAULT(credentials_, "") };
    inline SubmitOperationCredentialsRequest& setCredentials(string credentials) { DARABONBA_PTR_SET_VALUE(credentials_, credentials) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SubmitOperationCredentialsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regType Field Functions 
    bool hasRegType() const { return this->regType_ != nullptr;};
    void deleteRegType() { this->regType_ = nullptr;};
    inline int32_t getRegType() const { DARABONBA_PTR_GET_DEFAULT(regType_, 0) };
    inline SubmitOperationCredentialsRequest& setRegType(int32_t regType) { DARABONBA_PTR_SET_VALUE(regType_, regType) };


  protected:
    // The ID of the audit record.
    shared_ptr<int64_t> auditRecordId_ {};
    // The audit type. Valid values:
    // 
    // **1**: Offline domain name transfer.
    shared_ptr<int32_t> auditType_ {};
    // The information about the certificate materials pending review.
    shared_ptr<string> credentials_ {};
    // The language of the error message returned by the API operation. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    // 
    // Default value: **en**.
    shared_ptr<string> lang_ {};
    // The type of the domain name registrant. Valid values:
    // - **1**: Individual.
    // - **2**: Enterprise.
    shared_ptr<int32_t> regType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
