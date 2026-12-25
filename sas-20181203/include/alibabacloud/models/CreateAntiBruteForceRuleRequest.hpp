// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEANTIBRUTEFORCERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEANTIBRUTEFORCERULEREQUEST_HPP_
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
  class CreateAntiBruteForceRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAntiBruteForceRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefaultRule, defaultRule_);
      DARABONBA_PTR_TO_JSON(FailCount, failCount_);
      DARABONBA_PTR_TO_JSON(ForbiddenTime, forbiddenTime_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ProtocolType, protocolType_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(Span, span_);
      DARABONBA_PTR_TO_JSON(UuidList, uuidList_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAntiBruteForceRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefaultRule, defaultRule_);
      DARABONBA_PTR_FROM_JSON(FailCount, failCount_);
      DARABONBA_PTR_FROM_JSON(ForbiddenTime, forbiddenTime_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ProtocolType, protocolType_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(Span, span_);
      DARABONBA_PTR_FROM_JSON(UuidList, uuidList_);
    };
    CreateAntiBruteForceRuleRequest() = default ;
    CreateAntiBruteForceRuleRequest(const CreateAntiBruteForceRuleRequest &) = default ;
    CreateAntiBruteForceRuleRequest(CreateAntiBruteForceRuleRequest &&) = default ;
    CreateAntiBruteForceRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAntiBruteForceRuleRequest() = default ;
    CreateAntiBruteForceRuleRequest& operator=(const CreateAntiBruteForceRuleRequest &) = default ;
    CreateAntiBruteForceRuleRequest& operator=(CreateAntiBruteForceRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ProtocolType : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ProtocolType& obj) { 
        DARABONBA_PTR_TO_JSON(Rdp, rdp_);
        DARABONBA_PTR_TO_JSON(SqlServer, sqlServer_);
        DARABONBA_PTR_TO_JSON(Ssh, ssh_);
      };
      friend void from_json(const Darabonba::Json& j, ProtocolType& obj) { 
        DARABONBA_PTR_FROM_JSON(Rdp, rdp_);
        DARABONBA_PTR_FROM_JSON(SqlServer, sqlServer_);
        DARABONBA_PTR_FROM_JSON(Ssh, ssh_);
      };
      ProtocolType() = default ;
      ProtocolType(const ProtocolType &) = default ;
      ProtocolType(ProtocolType &&) = default ;
      ProtocolType(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ProtocolType() = default ;
      ProtocolType& operator=(const ProtocolType &) = default ;
      ProtocolType& operator=(ProtocolType &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->rdp_ == nullptr
        && this->sqlServer_ == nullptr && this->ssh_ == nullptr; };
      // rdp Field Functions 
      bool hasRdp() const { return this->rdp_ != nullptr;};
      void deleteRdp() { this->rdp_ = nullptr;};
      inline string getRdp() const { DARABONBA_PTR_GET_DEFAULT(rdp_, "") };
      inline ProtocolType& setRdp(string rdp) { DARABONBA_PTR_SET_VALUE(rdp_, rdp) };


      // sqlServer Field Functions 
      bool hasSqlServer() const { return this->sqlServer_ != nullptr;};
      void deleteSqlServer() { this->sqlServer_ = nullptr;};
      inline string getSqlServer() const { DARABONBA_PTR_GET_DEFAULT(sqlServer_, "") };
      inline ProtocolType& setSqlServer(string sqlServer) { DARABONBA_PTR_SET_VALUE(sqlServer_, sqlServer) };


      // ssh Field Functions 
      bool hasSsh() const { return this->ssh_ != nullptr;};
      void deleteSsh() { this->ssh_ = nullptr;};
      inline string getSsh() const { DARABONBA_PTR_GET_DEFAULT(ssh_, "") };
      inline ProtocolType& setSsh(string ssh) { DARABONBA_PTR_SET_VALUE(ssh_, ssh) };


    protected:
      // Specifies whether to enable the RDP interception method. Default value: on. Valid values:
      //   - **on**: Enabled.
      //   - **off**: Disabled.
      shared_ptr<string> rdp_ {};
      // Specifies whether to enable the SQL Server interception method. Default value: off. Valid values:
      //   - **on**: Enabled.
      //   - **off**: Disabled.
      shared_ptr<string> sqlServer_ {};
      // Specifies whether to enable the SSH interception method. Default value: on. Valid values:
      //   - **on**: Enabled.
      //   - **off**: Disabled.
      shared_ptr<string> ssh_ {};
    };

    virtual bool empty() const override { return this->defaultRule_ == nullptr
        && this->failCount_ == nullptr && this->forbiddenTime_ == nullptr && this->name_ == nullptr && this->protocolType_ == nullptr && this->resourceDirectoryAccountId_ == nullptr
        && this->resourceOwnerId_ == nullptr && this->sourceIp_ == nullptr && this->span_ == nullptr && this->uuidList_ == nullptr; };
    // defaultRule Field Functions 
    bool hasDefaultRule() const { return this->defaultRule_ != nullptr;};
    void deleteDefaultRule() { this->defaultRule_ = nullptr;};
    inline bool getDefaultRule() const { DARABONBA_PTR_GET_DEFAULT(defaultRule_, false) };
    inline CreateAntiBruteForceRuleRequest& setDefaultRule(bool defaultRule) { DARABONBA_PTR_SET_VALUE(defaultRule_, defaultRule) };


    // failCount Field Functions 
    bool hasFailCount() const { return this->failCount_ != nullptr;};
    void deleteFailCount() { this->failCount_ = nullptr;};
    inline int32_t getFailCount() const { DARABONBA_PTR_GET_DEFAULT(failCount_, 0) };
    inline CreateAntiBruteForceRuleRequest& setFailCount(int32_t failCount) { DARABONBA_PTR_SET_VALUE(failCount_, failCount) };


    // forbiddenTime Field Functions 
    bool hasForbiddenTime() const { return this->forbiddenTime_ != nullptr;};
    void deleteForbiddenTime() { this->forbiddenTime_ = nullptr;};
    inline int32_t getForbiddenTime() const { DARABONBA_PTR_GET_DEFAULT(forbiddenTime_, 0) };
    inline CreateAntiBruteForceRuleRequest& setForbiddenTime(int32_t forbiddenTime) { DARABONBA_PTR_SET_VALUE(forbiddenTime_, forbiddenTime) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateAntiBruteForceRuleRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // protocolType Field Functions 
    bool hasProtocolType() const { return this->protocolType_ != nullptr;};
    void deleteProtocolType() { this->protocolType_ = nullptr;};
    inline const CreateAntiBruteForceRuleRequest::ProtocolType & getProtocolType() const { DARABONBA_PTR_GET_CONST(protocolType_, CreateAntiBruteForceRuleRequest::ProtocolType) };
    inline CreateAntiBruteForceRuleRequest::ProtocolType getProtocolType() { DARABONBA_PTR_GET(protocolType_, CreateAntiBruteForceRuleRequest::ProtocolType) };
    inline CreateAntiBruteForceRuleRequest& setProtocolType(const CreateAntiBruteForceRuleRequest::ProtocolType & protocolType) { DARABONBA_PTR_SET_VALUE(protocolType_, protocolType) };
    inline CreateAntiBruteForceRuleRequest& setProtocolType(CreateAntiBruteForceRuleRequest::ProtocolType && protocolType) { DARABONBA_PTR_SET_RVALUE(protocolType_, protocolType) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline CreateAntiBruteForceRuleRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline CreateAntiBruteForceRuleRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline CreateAntiBruteForceRuleRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // span Field Functions 
    bool hasSpan() const { return this->span_ != nullptr;};
    void deleteSpan() { this->span_ = nullptr;};
    inline int32_t getSpan() const { DARABONBA_PTR_GET_DEFAULT(span_, 0) };
    inline CreateAntiBruteForceRuleRequest& setSpan(int32_t span) { DARABONBA_PTR_SET_VALUE(span_, span) };


    // uuidList Field Functions 
    bool hasUuidList() const { return this->uuidList_ != nullptr;};
    void deleteUuidList() { this->uuidList_ = nullptr;};
    inline const vector<string> & getUuidList() const { DARABONBA_PTR_GET_CONST(uuidList_, vector<string>) };
    inline vector<string> getUuidList() { DARABONBA_PTR_GET(uuidList_, vector<string>) };
    inline CreateAntiBruteForceRuleRequest& setUuidList(const vector<string> & uuidList) { DARABONBA_PTR_SET_VALUE(uuidList_, uuidList) };
    inline CreateAntiBruteForceRuleRequest& setUuidList(vector<string> && uuidList) { DARABONBA_PTR_SET_RVALUE(uuidList_, uuidList) };


  protected:
    // Specifies whether the anti-brute-force rule is set as the default rule. Valid values:
    // 
    // - **true**: Yes.
    // - **false**: No.
    // 
    // > If an asset is not covered by other rules, the default rule is applied.
    shared_ptr<bool> defaultRule_ {};
    // Specifies the threshold for the number of account logon failures. Unit: times. Valid values: 2, 3, 4, 5, 10, 50, 80, and 100.
    // 
    // This parameter is required.
    shared_ptr<int32_t> failCount_ {};
    // Specifies the duration for which an account is prohibited from logging on, in minutes. Valid values:
    // 
    // - **5**: 5 minutes
    // - **15**: 15 minutes
    // - **30**: 30 minutes
    // - **60**: 1 hour
    // - **120**: 2 hours
    // - **360**: 6 hours
    // - **720**: 12 hours
    // - **1440**: 24 hours
    // - **10080**: 7 days
    // - **52560000**: Permanent (100 years)
    // 
    // This parameter is required.
    shared_ptr<int32_t> forbiddenTime_ {};
    // The name of the anti-brute-force rule.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The protocol types supported for interception by the anti-brute-force rule.
    shared_ptr<CreateAntiBruteForceRuleRequest::ProtocolType> protocolType_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // Specifies the time threshold for failed account logons, in minutes. Valid values:
    // 
    // - **1**: 1 minute
    // - **2**: 2 minutes
    // - **5**: 5 minutes
    // - **10**: 10 minutes
    // - **15**: 15 minutes
    // 
    // > The Span, FailCount, and ForbiddenTime parameters combine to form an anti-brute-force rule. This rule specifies that if the number of failed account logons exceeds the specified threshold within the specified time span, the account is prohibited from logging on for the specified duration.
    // 
    // This parameter is required.
    shared_ptr<int32_t> span_ {};
    // The array of UUIDs of the servers to which the anti-brute-force rule applies.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> uuidList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
