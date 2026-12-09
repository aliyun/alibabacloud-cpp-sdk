// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSECURITYGROUPMAPPINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSECURITYGROUPMAPPINGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeSitePairSecurityGroupMappingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSitePairSecurityGroupMappingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecurityGroupMappings, securityGroupMappings_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSitePairSecurityGroupMappingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupMappings, securityGroupMappings_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeSitePairSecurityGroupMappingsResponseBody() = default ;
    DescribeSitePairSecurityGroupMappingsResponseBody(const DescribeSitePairSecurityGroupMappingsResponseBody &) = default ;
    DescribeSitePairSecurityGroupMappingsResponseBody(DescribeSitePairSecurityGroupMappingsResponseBody &&) = default ;
    DescribeSitePairSecurityGroupMappingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSitePairSecurityGroupMappingsResponseBody() = default ;
    DescribeSitePairSecurityGroupMappingsResponseBody& operator=(const DescribeSitePairSecurityGroupMappingsResponseBody &) = default ;
    DescribeSitePairSecurityGroupMappingsResponseBody& operator=(DescribeSitePairSecurityGroupMappingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SecurityGroupMappings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SecurityGroupMappings& obj) { 
        DARABONBA_PTR_TO_JSON(SecurityGroupMapping, securityGroupMapping_);
      };
      friend void from_json(const Darabonba::Json& j, SecurityGroupMappings& obj) { 
        DARABONBA_PTR_FROM_JSON(SecurityGroupMapping, securityGroupMapping_);
      };
      SecurityGroupMappings() = default ;
      SecurityGroupMappings(const SecurityGroupMappings &) = default ;
      SecurityGroupMappings(SecurityGroupMappings &&) = default ;
      SecurityGroupMappings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SecurityGroupMappings() = default ;
      SecurityGroupMappings& operator=(const SecurityGroupMappings &) = default ;
      SecurityGroupMappings& operator=(SecurityGroupMappings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SecurityGroupMapping : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SecurityGroupMapping& obj) { 
          DARABONBA_PTR_TO_JSON(AutoSyncRule, autoSyncRule_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorParams, errorParams_);
          DARABONBA_PTR_TO_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
          DARABONBA_PTR_TO_JSON(PrimarySecurityGroupDetail, primarySecurityGroupDetail_);
          DARABONBA_PTR_TO_JSON(PrimarySecurityGroupId, primarySecurityGroupId_);
          DARABONBA_PTR_TO_JSON(PrimarySecurityGroupName, primarySecurityGroupName_);
          DARABONBA_PTR_TO_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
          DARABONBA_PTR_TO_JSON(SecondarySecurityGroupDetail, secondarySecurityGroupDetail_);
          DARABONBA_PTR_TO_JSON(SecondarySecurityGroupId, secondarySecurityGroupId_);
          DARABONBA_PTR_TO_JSON(SecondarySecurityGroupName, secondarySecurityGroupName_);
          DARABONBA_PTR_TO_JSON(SecurityGroupMappingId, securityGroupMappingId_);
          DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, SecurityGroupMapping& obj) { 
          DARABONBA_PTR_FROM_JSON(AutoSyncRule, autoSyncRule_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorParams, errorParams_);
          DARABONBA_PTR_FROM_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
          DARABONBA_PTR_FROM_JSON(PrimarySecurityGroupDetail, primarySecurityGroupDetail_);
          DARABONBA_PTR_FROM_JSON(PrimarySecurityGroupId, primarySecurityGroupId_);
          DARABONBA_PTR_FROM_JSON(PrimarySecurityGroupName, primarySecurityGroupName_);
          DARABONBA_PTR_FROM_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
          DARABONBA_PTR_FROM_JSON(SecondarySecurityGroupDetail, secondarySecurityGroupDetail_);
          DARABONBA_PTR_FROM_JSON(SecondarySecurityGroupId, secondarySecurityGroupId_);
          DARABONBA_PTR_FROM_JSON(SecondarySecurityGroupName, secondarySecurityGroupName_);
          DARABONBA_PTR_FROM_JSON(SecurityGroupMappingId, securityGroupMappingId_);
          DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        SecurityGroupMapping() = default ;
        SecurityGroupMapping(const SecurityGroupMapping &) = default ;
        SecurityGroupMapping(SecurityGroupMapping &&) = default ;
        SecurityGroupMapping(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SecurityGroupMapping() = default ;
        SecurityGroupMapping& operator=(const SecurityGroupMapping &) = default ;
        SecurityGroupMapping& operator=(SecurityGroupMapping &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->autoSyncRule_ == nullptr
        && this->createTime_ == nullptr && this->errorCode_ == nullptr && this->errorParams_ == nullptr && this->primaryInfrastructureId_ == nullptr && this->primarySecurityGroupDetail_ == nullptr
        && this->primarySecurityGroupId_ == nullptr && this->primarySecurityGroupName_ == nullptr && this->secondaryInfrastructureId_ == nullptr && this->secondarySecurityGroupDetail_ == nullptr && this->secondarySecurityGroupId_ == nullptr
        && this->secondarySecurityGroupName_ == nullptr && this->securityGroupMappingId_ == nullptr && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr && this->status_ == nullptr; };
        // autoSyncRule Field Functions 
        bool hasAutoSyncRule() const { return this->autoSyncRule_ != nullptr;};
        void deleteAutoSyncRule() { this->autoSyncRule_ = nullptr;};
        inline bool getAutoSyncRule() const { DARABONBA_PTR_GET_DEFAULT(autoSyncRule_, false) };
        inline SecurityGroupMapping& setAutoSyncRule(bool autoSyncRule) { DARABONBA_PTR_SET_VALUE(autoSyncRule_, autoSyncRule) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline SecurityGroupMapping& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline SecurityGroupMapping& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorParams Field Functions 
        bool hasErrorParams() const { return this->errorParams_ != nullptr;};
        void deleteErrorParams() { this->errorParams_ = nullptr;};
        inline string getErrorParams() const { DARABONBA_PTR_GET_DEFAULT(errorParams_, "") };
        inline SecurityGroupMapping& setErrorParams(string errorParams) { DARABONBA_PTR_SET_VALUE(errorParams_, errorParams) };


        // primaryInfrastructureId Field Functions 
        bool hasPrimaryInfrastructureId() const { return this->primaryInfrastructureId_ != nullptr;};
        void deletePrimaryInfrastructureId() { this->primaryInfrastructureId_ = nullptr;};
        inline string getPrimaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(primaryInfrastructureId_, "") };
        inline SecurityGroupMapping& setPrimaryInfrastructureId(string primaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(primaryInfrastructureId_, primaryInfrastructureId) };


        // primarySecurityGroupDetail Field Functions 
        bool hasPrimarySecurityGroupDetail() const { return this->primarySecurityGroupDetail_ != nullptr;};
        void deletePrimarySecurityGroupDetail() { this->primarySecurityGroupDetail_ = nullptr;};
        inline string getPrimarySecurityGroupDetail() const { DARABONBA_PTR_GET_DEFAULT(primarySecurityGroupDetail_, "") };
        inline SecurityGroupMapping& setPrimarySecurityGroupDetail(string primarySecurityGroupDetail) { DARABONBA_PTR_SET_VALUE(primarySecurityGroupDetail_, primarySecurityGroupDetail) };


        // primarySecurityGroupId Field Functions 
        bool hasPrimarySecurityGroupId() const { return this->primarySecurityGroupId_ != nullptr;};
        void deletePrimarySecurityGroupId() { this->primarySecurityGroupId_ = nullptr;};
        inline string getPrimarySecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(primarySecurityGroupId_, "") };
        inline SecurityGroupMapping& setPrimarySecurityGroupId(string primarySecurityGroupId) { DARABONBA_PTR_SET_VALUE(primarySecurityGroupId_, primarySecurityGroupId) };


        // primarySecurityGroupName Field Functions 
        bool hasPrimarySecurityGroupName() const { return this->primarySecurityGroupName_ != nullptr;};
        void deletePrimarySecurityGroupName() { this->primarySecurityGroupName_ = nullptr;};
        inline string getPrimarySecurityGroupName() const { DARABONBA_PTR_GET_DEFAULT(primarySecurityGroupName_, "") };
        inline SecurityGroupMapping& setPrimarySecurityGroupName(string primarySecurityGroupName) { DARABONBA_PTR_SET_VALUE(primarySecurityGroupName_, primarySecurityGroupName) };


        // secondaryInfrastructureId Field Functions 
        bool hasSecondaryInfrastructureId() const { return this->secondaryInfrastructureId_ != nullptr;};
        void deleteSecondaryInfrastructureId() { this->secondaryInfrastructureId_ = nullptr;};
        inline string getSecondaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(secondaryInfrastructureId_, "") };
        inline SecurityGroupMapping& setSecondaryInfrastructureId(string secondaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(secondaryInfrastructureId_, secondaryInfrastructureId) };


        // secondarySecurityGroupDetail Field Functions 
        bool hasSecondarySecurityGroupDetail() const { return this->secondarySecurityGroupDetail_ != nullptr;};
        void deleteSecondarySecurityGroupDetail() { this->secondarySecurityGroupDetail_ = nullptr;};
        inline string getSecondarySecurityGroupDetail() const { DARABONBA_PTR_GET_DEFAULT(secondarySecurityGroupDetail_, "") };
        inline SecurityGroupMapping& setSecondarySecurityGroupDetail(string secondarySecurityGroupDetail) { DARABONBA_PTR_SET_VALUE(secondarySecurityGroupDetail_, secondarySecurityGroupDetail) };


        // secondarySecurityGroupId Field Functions 
        bool hasSecondarySecurityGroupId() const { return this->secondarySecurityGroupId_ != nullptr;};
        void deleteSecondarySecurityGroupId() { this->secondarySecurityGroupId_ = nullptr;};
        inline string getSecondarySecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(secondarySecurityGroupId_, "") };
        inline SecurityGroupMapping& setSecondarySecurityGroupId(string secondarySecurityGroupId) { DARABONBA_PTR_SET_VALUE(secondarySecurityGroupId_, secondarySecurityGroupId) };


        // secondarySecurityGroupName Field Functions 
        bool hasSecondarySecurityGroupName() const { return this->secondarySecurityGroupName_ != nullptr;};
        void deleteSecondarySecurityGroupName() { this->secondarySecurityGroupName_ = nullptr;};
        inline string getSecondarySecurityGroupName() const { DARABONBA_PTR_GET_DEFAULT(secondarySecurityGroupName_, "") };
        inline SecurityGroupMapping& setSecondarySecurityGroupName(string secondarySecurityGroupName) { DARABONBA_PTR_SET_VALUE(secondarySecurityGroupName_, secondarySecurityGroupName) };


        // securityGroupMappingId Field Functions 
        bool hasSecurityGroupMappingId() const { return this->securityGroupMappingId_ != nullptr;};
        void deleteSecurityGroupMappingId() { this->securityGroupMappingId_ = nullptr;};
        inline string getSecurityGroupMappingId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupMappingId_, "") };
        inline SecurityGroupMapping& setSecurityGroupMappingId(string securityGroupMappingId) { DARABONBA_PTR_SET_VALUE(securityGroupMappingId_, securityGroupMappingId) };


        // sitePairId Field Functions 
        bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
        void deleteSitePairId() { this->sitePairId_ = nullptr;};
        inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
        inline SecurityGroupMapping& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


        // siteScopeType Field Functions 
        bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
        void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
        inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
        inline SecurityGroupMapping& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline SecurityGroupMapping& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // Specifies whether to automatically synchronize security group rules. If the value is true, changes to the rules at the primary site are automatically synchronized to the secondary site. Only the synchronization direction from the primary site to the secondary site is supported.
        shared_ptr<bool> autoSyncRule_ {};
        // The creation time in ISO 8601 format.
        shared_ptr<string> createTime_ {};
        // The error code returned when the mapping is inconsistent. The value is an i18n error code key. This field is not returned by the current query operation.
        shared_ptr<string> errorCode_ {};
        // The parameters attached to the error code, in JSON string format, used to fill placeholders in the error message. This field is not returned by the current query operation.
        shared_ptr<string> errorParams_ {};
        // The ID of the primary site infrastructure. Used for non-cloud disaster recovery.
        shared_ptr<string> primaryInfrastructureId_ {};
        // The details of the primary site security group.
        shared_ptr<string> primarySecurityGroupDetail_ {};
        // The ID of the primary site security group.
        shared_ptr<string> primarySecurityGroupId_ {};
        // The name of the primary site security group.
        shared_ptr<string> primarySecurityGroupName_ {};
        // The ID of the secondary site infrastructure. Used for non-cloud disaster recovery.
        shared_ptr<string> secondaryInfrastructureId_ {};
        // The details of the secondary site security group.
        shared_ptr<string> secondarySecurityGroupDetail_ {};
        // The ID of the secondary site security group.
        shared_ptr<string> secondarySecurityGroupId_ {};
        // The name of the secondary site security group.
        shared_ptr<string> secondarySecurityGroupName_ {};
        // The ID of the security group mapping.
        shared_ptr<string> securityGroupMappingId_ {};
        // The ID of the site pair.
        shared_ptr<string> sitePairId_ {};
        // The resource mapping type. Valid values: DR: production to disaster recovery, and DRILL: production to drill.
        shared_ptr<string> siteScopeType_ {};
        // The consistency status of the mapping. Valid values: compliant: consistent, notcompliant: inconsistent, and creating: creating.
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->securityGroupMapping_ == nullptr; };
      // securityGroupMapping Field Functions 
      bool hasSecurityGroupMapping() const { return this->securityGroupMapping_ != nullptr;};
      void deleteSecurityGroupMapping() { this->securityGroupMapping_ = nullptr;};
      inline const vector<SecurityGroupMappings::SecurityGroupMapping> & getSecurityGroupMapping() const { DARABONBA_PTR_GET_CONST(securityGroupMapping_, vector<SecurityGroupMappings::SecurityGroupMapping>) };
      inline vector<SecurityGroupMappings::SecurityGroupMapping> getSecurityGroupMapping() { DARABONBA_PTR_GET(securityGroupMapping_, vector<SecurityGroupMappings::SecurityGroupMapping>) };
      inline SecurityGroupMappings& setSecurityGroupMapping(const vector<SecurityGroupMappings::SecurityGroupMapping> & securityGroupMapping) { DARABONBA_PTR_SET_VALUE(securityGroupMapping_, securityGroupMapping) };
      inline SecurityGroupMappings& setSecurityGroupMapping(vector<SecurityGroupMappings::SecurityGroupMapping> && securityGroupMapping) { DARABONBA_PTR_SET_RVALUE(securityGroupMapping_, securityGroupMapping) };


    protected:
      // The list of security group mappings.
      shared_ptr<vector<SecurityGroupMappings::SecurityGroupMapping>> securityGroupMapping_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->securityGroupMappings_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeSitePairSecurityGroupMappingsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeSitePairSecurityGroupMappingsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSitePairSecurityGroupMappingsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // securityGroupMappings Field Functions 
    bool hasSecurityGroupMappings() const { return this->securityGroupMappings_ != nullptr;};
    void deleteSecurityGroupMappings() { this->securityGroupMappings_ = nullptr;};
    inline const DescribeSitePairSecurityGroupMappingsResponseBody::SecurityGroupMappings & getSecurityGroupMappings() const { DARABONBA_PTR_GET_CONST(securityGroupMappings_, DescribeSitePairSecurityGroupMappingsResponseBody::SecurityGroupMappings) };
    inline DescribeSitePairSecurityGroupMappingsResponseBody::SecurityGroupMappings getSecurityGroupMappings() { DARABONBA_PTR_GET(securityGroupMappings_, DescribeSitePairSecurityGroupMappingsResponseBody::SecurityGroupMappings) };
    inline DescribeSitePairSecurityGroupMappingsResponseBody& setSecurityGroupMappings(const DescribeSitePairSecurityGroupMappingsResponseBody::SecurityGroupMappings & securityGroupMappings) { DARABONBA_PTR_SET_VALUE(securityGroupMappings_, securityGroupMappings) };
    inline DescribeSitePairSecurityGroupMappingsResponseBody& setSecurityGroupMappings(DescribeSitePairSecurityGroupMappingsResponseBody::SecurityGroupMappings && securityGroupMappings) { DARABONBA_PTR_SET_RVALUE(securityGroupMappings_, securityGroupMappings) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeSitePairSecurityGroupMappingsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code. The value is 200 if the call is successful, or a numeric string corresponding to the error code if the call fails.
    shared_ptr<string> code_ {};
    // The return message. The value is successful if the call is successful, or the error description if the call fails.
    shared_ptr<string> message_ {};
    // The request ID. It is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The security group mappings.
    shared_ptr<DescribeSitePairSecurityGroupMappingsResponseBody::SecurityGroupMappings> securityGroupMappings_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the response to an API error based on the Code and Message.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
