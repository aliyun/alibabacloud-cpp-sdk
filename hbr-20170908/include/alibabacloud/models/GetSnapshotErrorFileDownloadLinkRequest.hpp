// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSNAPSHOTERRORFILEDOWNLOADLINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSNAPSHOTERRORFILEDOWNLOADLINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
namespace Models
{
  class GetSnapshotErrorFileDownloadLinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSnapshotErrorFileDownloadLinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientId, clientId_);
      DARABONBA_PTR_TO_JSON(ErrorFile, errorFile_);
      DARABONBA_PTR_TO_JSON(Token, token_);
      DARABONBA_PTR_TO_JSON(VaultId, vaultId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSnapshotErrorFileDownloadLinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientId, clientId_);
      DARABONBA_PTR_FROM_JSON(ErrorFile, errorFile_);
      DARABONBA_PTR_FROM_JSON(Token, token_);
      DARABONBA_PTR_FROM_JSON(VaultId, vaultId_);
    };
    GetSnapshotErrorFileDownloadLinkRequest() = default ;
    GetSnapshotErrorFileDownloadLinkRequest(const GetSnapshotErrorFileDownloadLinkRequest &) = default ;
    GetSnapshotErrorFileDownloadLinkRequest(GetSnapshotErrorFileDownloadLinkRequest &&) = default ;
    GetSnapshotErrorFileDownloadLinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSnapshotErrorFileDownloadLinkRequest() = default ;
    GetSnapshotErrorFileDownloadLinkRequest& operator=(const GetSnapshotErrorFileDownloadLinkRequest &) = default ;
    GetSnapshotErrorFileDownloadLinkRequest& operator=(GetSnapshotErrorFileDownloadLinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientId_ == nullptr
        && this->errorFile_ == nullptr && this->token_ == nullptr && this->vaultId_ == nullptr; };
    // clientId Field Functions 
    bool hasClientId() const { return this->clientId_ != nullptr;};
    void deleteClientId() { this->clientId_ = nullptr;};
    inline string getClientId() const { DARABONBA_PTR_GET_DEFAULT(clientId_, "") };
    inline GetSnapshotErrorFileDownloadLinkRequest& setClientId(string clientId) { DARABONBA_PTR_SET_VALUE(clientId_, clientId) };


    // errorFile Field Functions 
    bool hasErrorFile() const { return this->errorFile_ != nullptr;};
    void deleteErrorFile() { this->errorFile_ = nullptr;};
    inline string getErrorFile() const { DARABONBA_PTR_GET_DEFAULT(errorFile_, "") };
    inline GetSnapshotErrorFileDownloadLinkRequest& setErrorFile(string errorFile) { DARABONBA_PTR_SET_VALUE(errorFile_, errorFile) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetSnapshotErrorFileDownloadLinkRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


    // vaultId Field Functions 
    bool hasVaultId() const { return this->vaultId_ != nullptr;};
    void deleteVaultId() { this->vaultId_ = nullptr;};
    inline string getVaultId() const { DARABONBA_PTR_GET_DEFAULT(vaultId_, "") };
    inline GetSnapshotErrorFileDownloadLinkRequest& setVaultId(string vaultId) { DARABONBA_PTR_SET_VALUE(vaultId_, vaultId) };


  protected:
    // The ID of the backup client. Optional.
    shared_ptr<string> clientId_ {};
    // The file that records backup failure information, including information about partially completed backups. Set the value to the ErrorFile field returned by operations such as ListSnapshots. The value is typically the backup job ID with a .csv suffix. Temporary report files that start with temp/ are also supported.
    shared_ptr<string> errorFile_ {};
    // **[Deprecated]** Do not specify this parameter.
    shared_ptr<string> token_ {};
    // The ID of the backup vault. Optional.
    shared_ptr<string> vaultId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif
