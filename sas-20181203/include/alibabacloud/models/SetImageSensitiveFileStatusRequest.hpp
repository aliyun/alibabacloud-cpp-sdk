// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETIMAGESENSITIVEFILESTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETIMAGESENSITIVEFILESTATUSREQUEST_HPP_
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
  class SetImageSensitiveFileStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetImageSensitiveFileStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IdList, idList_);
      DARABONBA_PTR_TO_JSON(ImageUuids, imageUuids_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(ScanRange, scanRange_);
      DARABONBA_PTR_TO_JSON(SensitiveFileKey, sensitiveFileKey_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, SetImageSensitiveFileStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IdList, idList_);
      DARABONBA_PTR_FROM_JSON(ImageUuids, imageUuids_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(ScanRange, scanRange_);
      DARABONBA_PTR_FROM_JSON(SensitiveFileKey, sensitiveFileKey_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    SetImageSensitiveFileStatusRequest() = default ;
    SetImageSensitiveFileStatusRequest(const SetImageSensitiveFileStatusRequest &) = default ;
    SetImageSensitiveFileStatusRequest(SetImageSensitiveFileStatusRequest &&) = default ;
    SetImageSensitiveFileStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetImageSensitiveFileStatusRequest() = default ;
    SetImageSensitiveFileStatusRequest& operator=(const SetImageSensitiveFileStatusRequest &) = default ;
    SetImageSensitiveFileStatusRequest& operator=(SetImageSensitiveFileStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->idList_ == nullptr
        && this->imageUuids_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->scanRange_ == nullptr && this->sensitiveFileKey_ == nullptr && this->status_ == nullptr; };
    // idList Field Functions 
    bool hasIdList() const { return this->idList_ != nullptr;};
    void deleteIdList() { this->idList_ = nullptr;};
    inline const vector<int64_t> & getIdList() const { DARABONBA_PTR_GET_CONST(idList_, vector<int64_t>) };
    inline vector<int64_t> getIdList() { DARABONBA_PTR_GET(idList_, vector<int64_t>) };
    inline SetImageSensitiveFileStatusRequest& setIdList(const vector<int64_t> & idList) { DARABONBA_PTR_SET_VALUE(idList_, idList) };
    inline SetImageSensitiveFileStatusRequest& setIdList(vector<int64_t> && idList) { DARABONBA_PTR_SET_RVALUE(idList_, idList) };


    // imageUuids Field Functions 
    bool hasImageUuids() const { return this->imageUuids_ != nullptr;};
    void deleteImageUuids() { this->imageUuids_ = nullptr;};
    inline string getImageUuids() const { DARABONBA_PTR_GET_DEFAULT(imageUuids_, "") };
    inline SetImageSensitiveFileStatusRequest& setImageUuids(string imageUuids) { DARABONBA_PTR_SET_VALUE(imageUuids_, imageUuids) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline SetImageSensitiveFileStatusRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // scanRange Field Functions 
    bool hasScanRange() const { return this->scanRange_ != nullptr;};
    void deleteScanRange() { this->scanRange_ = nullptr;};
    inline const vector<string> & getScanRange() const { DARABONBA_PTR_GET_CONST(scanRange_, vector<string>) };
    inline vector<string> getScanRange() { DARABONBA_PTR_GET(scanRange_, vector<string>) };
    inline SetImageSensitiveFileStatusRequest& setScanRange(const vector<string> & scanRange) { DARABONBA_PTR_SET_VALUE(scanRange_, scanRange) };
    inline SetImageSensitiveFileStatusRequest& setScanRange(vector<string> && scanRange) { DARABONBA_PTR_SET_RVALUE(scanRange_, scanRange) };


    // sensitiveFileKey Field Functions 
    bool hasSensitiveFileKey() const { return this->sensitiveFileKey_ != nullptr;};
    void deleteSensitiveFileKey() { this->sensitiveFileKey_ = nullptr;};
    inline string getSensitiveFileKey() const { DARABONBA_PTR_GET_DEFAULT(sensitiveFileKey_, "") };
    inline SetImageSensitiveFileStatusRequest& setSensitiveFileKey(string sensitiveFileKey) { DARABONBA_PTR_SET_VALUE(sensitiveFileKey_, sensitiveFileKey) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline SetImageSensitiveFileStatusRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The IDs of the sensitive files for which to set the status.
    shared_ptr<vector<int64_t>> idList_ {};
    // The list of image UUIDs. Separate multiple UUIDs with commas.
    shared_ptr<string> imageUuids_ {};
    // The ID of the Resource Directory member account (Alibaba Cloud account).
    // >You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to retrieve this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The scan scopes.
    shared_ptr<vector<string>> scanRange_ {};
    // The alerting type of the sensitive file. Valid values:
    // 
    // - **npm_token**: NPM access token.
    // - **ftp_cfg**: FTP configuration.
    // - **google_oauth_key**: Google OAuth key.
    // - **planetscale_passwd**: PlanetScale password.
    // - **github_ssh_key**: GitHub SSH key.
    // - **msbuild_publish_profile**: MSBuild publish profile.
    // - **fastly_cdn_token**: Fastly CDN token.
    // - **ssh_private_key**: SSH private key.
    // - **aws_cli**: AWS CLI credential.
    // - **cpanel_proftpd**: cPanel ProFTPd credential.
    // - **postgresql_passwd**: PostgreSQL password file.
    // - **discord_client_cred**: Discord client credential.
    // - **rails_database**: Rails database configuration.
    // - **aws_access_key**: AWS access key.
    // - **esmtp_cfg**: ESMTP mail server configuration.
    // - **docker_registry_cfg**: Docker image repository configuration.
    // - **pem**: PEM.
    // - **common_cred**: Common credential.
    // - **sftp_cfg**: SFTP connection configuration.
    // - **grafana_token**: Grafana token.
    // - **slack_token**: Slack token.
    // - **ec_private_key**: EC private key.
    // - **pypi_token**: PyPI upload token.
    // - **finicity_token**: Finicity platform token.
    // - **k8s_client_key**: Kubernetes client private key.
    // - **git_cfg**: Git configuration.
    // - **django_key**: Django key.
    // - **jenkins_ssh**: Jenkins SSH configuration file.
    // - **openssh_private_key**: OpenSSH private key.
    // - **square_oauth**: Square OAuth credential.
    // - **typeform_token**: Typeform token.
    // - **common_database_cfg**: Common database connection configuration.
    // - **wordpress_database_cfg**: WordPress database configuration.
    // - **googlecloud_api_key**: Google Cloud API key.
    // - **vscode_sftp**: VS Code SFTP configuration.
    // - **apache_htpasswd**: Apache htpasswd.
    // - **planetscale_token**: PlanetScale token.
    // - **contentful_preview_token**: Contentful preview token.
    // - **php_database_cfg**: PHP application database password.
    // - **atom_remote_sync**: Atom remote synchronization configuration.
    // - **aws_session_token**: AWS session token.
    // - **atom_sftp_cfg**: Atom SFTP configuration.
    // - **asana_client_private_key**: Asana project management platform client key.
    // - **tencentcloud_ak**: SecretId of other cloud providers.
    // - **rsa_private_key**: RSA private key.
    // - **github_personal_token**: GitHub personal access token.
    // - **pgp**: PGP encrypted file.
    // - **stripe_skpk**: Stripe secret key.
    // - **square_token**: Square access token.
    // - **rails_carrierwave**: Rails Carrierwave file upload credential.
    // - **dbeaver_database_cfg**: DBeaver database configuration.
    // - **robomongo_cred**: Robomongo credential.
    // - **github_oauth_token**: GitHub OAuth access token.
    // - **pulumi_token**: Pulumi token.
    // - **ventrilo_voip**: Ventrilo VoIP server configuration.
    // - **macos_keychain**: macOS keychain.
    // - **amazon_mws_token**: Amazon MWS token.
    // - **dynatrace_token**: Dynatrace token.
    // - **java_keystore**: Java keystore.
    // - **microsoft_sdf**: Microsoft SQL CE database.
    // - **kubernetes_dashboard_cred**: Kubernetes Dashboard user credential.
    // - **atlassian_token**: Atlassian token.
    // - **rdp**: Remote Desktop Protocol (RDP) connection.
    // - **mailgun_key**: Mailgun webhook signing key.
    // - **mailchimp_api_key**: Mailchimp API key.
    // - **netrc_cfg**: .netrc configuration file.
    // - **openvpn_cfg**: OpenVPN client configuration.
    // - **github_refresh_token**: GitHub refresh token.
    // - **salesforce**: Salesforce credential.
    // - **sendinblue**: Sendinblue token.
    // - **pkcs_private_key**: PKCS#12 key.
    // - **rubyonrails_passwd**: Ruby on Rails password file.
    // - **filezilla_ftp**: FileZilla FTP configuration.
    // - **databricks_token**: Databricks token.
    // - **gitLab_personal_token**: GitLab personal access token.
    // - **rails_master_key**: Rails master key.
    // - **sqlite**: SQLite3/SQLite database.
    // - **firefox_logins**: Firefox logon configuration.
    // - **mailgun_private_token**: Mailgun private token.
    // - **joomla_cfg**: Joomla configuration.
    // - **hashicorp_terraform_token**: HashiCorp Terraform token.
    // - **jetbrains_ides**: JetBrains IDEs configuration.
    // - **heroku_api_key**: Heroku API key.
    // - **messagebird_token**: MessageBird token.
    // - **github_app_token**: GitHub App token.
    // - **hashicorp_vault_token**: HashiCorp Vault token.
    // - **pgp_private_key**: PGP private key.
    // - **sshpasswd**: SSH password.
    // - **huaweicloud_ak**: Secret access key of other cloud providers.
    // - **aws_s3cmd**: AWS S3cmd configuration.
    // - **php_config**: PHP configuration.
    // - **common_private_key**: Common private key type.
    // - **microsoft_mdf**: Microsoft SQL database.
    // - **mediawiki_cfg**: MediaWiki configuration.
    // - **jenkins_cred**: Jenkins credential.
    // - **rubygems_cred**: RubyGems credential.
    // - **clojars_token**: Clojars token.
    // - **phoenix_web_passwd**: Phoenix web credential.
    // - **puttygen_private_key**: PuTTYgen private key.
    // - **google_oauth_token**: Google OAuth access token.
    // - **rubyonrails_cfg**: Ruby on Rails database configuration.
    // - **lob_api_key**: Lob API key.
    // - **pkcs_cred**: PKCS#12 certificate.
    // - **otr_private_key**: OTR private key.
    // - **contentful_delivery_token**: Contentful delivery token.
    // - **digital_ocean_tugboat**: DigitalOcean Tugboat configuration.
    // - **dsa_private_key**: DSA private key.
    // - **rails_app_token**: Rails app token.
    // - **git_cred**: Git user credential.
    // - **newrelic_api_key**: New Relic user API key.
    // - **github_hub**: Hub configuration that stores GitHub tokens.
    // - **rubygem**: RubyGems token.
    shared_ptr<string> sensitiveFileKey_ {};
    // The status. Valid values:
    // - **0**: Unprocessed.
    // - **1**: Ignored.
    // - **2**: False positive.
    shared_ptr<int32_t> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
