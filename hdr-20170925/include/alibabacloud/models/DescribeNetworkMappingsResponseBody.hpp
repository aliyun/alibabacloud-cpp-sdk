// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBENETWORKMAPPINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBENETWORKMAPPINGSRESPONSEBODY_HPP_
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
  class DescribeNetworkMappingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeNetworkMappingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(NetworkMappings, networkMappings_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeNetworkMappingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(NetworkMappings, networkMappings_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeNetworkMappingsResponseBody() = default ;
    DescribeNetworkMappingsResponseBody(const DescribeNetworkMappingsResponseBody &) = default ;
    DescribeNetworkMappingsResponseBody(DescribeNetworkMappingsResponseBody &&) = default ;
    DescribeNetworkMappingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeNetworkMappingsResponseBody() = default ;
    DescribeNetworkMappingsResponseBody& operator=(const DescribeNetworkMappingsResponseBody &) = default ;
    DescribeNetworkMappingsResponseBody& operator=(DescribeNetworkMappingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class NetworkMappings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NetworkMappings& obj) { 
        DARABONBA_PTR_TO_JSON(NetworkMapping, networkMapping_);
      };
      friend void from_json(const Darabonba::Json& j, NetworkMappings& obj) { 
        DARABONBA_PTR_FROM_JSON(NetworkMapping, networkMapping_);
      };
      NetworkMappings() = default ;
      NetworkMappings(const NetworkMappings &) = default ;
      NetworkMappings(NetworkMappings &&) = default ;
      NetworkMappings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NetworkMappings() = default ;
      NetworkMappings& operator=(const NetworkMappings &) = default ;
      NetworkMappings& operator=(NetworkMappings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NetworkMapping : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NetworkMapping& obj) { 
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorParams, errorParams_);
          DARABONBA_PTR_TO_JSON(NetworkMappingId, networkMappingId_);
          DARABONBA_PTR_TO_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
          DARABONBA_PTR_TO_JSON(PrimaryNetworkDetail, primaryNetworkDetail_);
          DARABONBA_PTR_TO_JSON(PrimaryNetworkId, primaryNetworkId_);
          DARABONBA_PTR_TO_JSON(PrimaryNetworkName, primaryNetworkName_);
          DARABONBA_PTR_TO_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
          DARABONBA_PTR_TO_JSON(SecondaryNetworkDetail, secondaryNetworkDetail_);
          DARABONBA_PTR_TO_JSON(SecondaryNetworkId, secondaryNetworkId_);
          DARABONBA_PTR_TO_JSON(SecondaryNetworkName, secondaryNetworkName_);
          DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
        };
        friend void from_json(const Darabonba::Json& j, NetworkMapping& obj) { 
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorParams, errorParams_);
          DARABONBA_PTR_FROM_JSON(NetworkMappingId, networkMappingId_);
          DARABONBA_PTR_FROM_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
          DARABONBA_PTR_FROM_JSON(PrimaryNetworkDetail, primaryNetworkDetail_);
          DARABONBA_PTR_FROM_JSON(PrimaryNetworkId, primaryNetworkId_);
          DARABONBA_PTR_FROM_JSON(PrimaryNetworkName, primaryNetworkName_);
          DARABONBA_PTR_FROM_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
          DARABONBA_PTR_FROM_JSON(SecondaryNetworkDetail, secondaryNetworkDetail_);
          DARABONBA_PTR_FROM_JSON(SecondaryNetworkId, secondaryNetworkId_);
          DARABONBA_PTR_FROM_JSON(SecondaryNetworkName, secondaryNetworkName_);
          DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
        };
        NetworkMapping() = default ;
        NetworkMapping(const NetworkMapping &) = default ;
        NetworkMapping(NetworkMapping &&) = default ;
        NetworkMapping(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NetworkMapping() = default ;
        NetworkMapping& operator=(const NetworkMapping &) = default ;
        NetworkMapping& operator=(NetworkMapping &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->createTime_ == nullptr
        && this->errorCode_ == nullptr && this->errorParams_ == nullptr && this->networkMappingId_ == nullptr && this->primaryInfrastructureId_ == nullptr && this->primaryNetworkDetail_ == nullptr
        && this->primaryNetworkId_ == nullptr && this->primaryNetworkName_ == nullptr && this->secondaryInfrastructureId_ == nullptr && this->secondaryNetworkDetail_ == nullptr && this->secondaryNetworkId_ == nullptr
        && this->secondaryNetworkName_ == nullptr && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr && this->status_ == nullptr && this->zoneMappingId_ == nullptr; };
        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline NetworkMapping& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline NetworkMapping& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorParams Field Functions 
        bool hasErrorParams() const { return this->errorParams_ != nullptr;};
        void deleteErrorParams() { this->errorParams_ = nullptr;};
        inline string getErrorParams() const { DARABONBA_PTR_GET_DEFAULT(errorParams_, "") };
        inline NetworkMapping& setErrorParams(string errorParams) { DARABONBA_PTR_SET_VALUE(errorParams_, errorParams) };


        // networkMappingId Field Functions 
        bool hasNetworkMappingId() const { return this->networkMappingId_ != nullptr;};
        void deleteNetworkMappingId() { this->networkMappingId_ = nullptr;};
        inline string getNetworkMappingId() const { DARABONBA_PTR_GET_DEFAULT(networkMappingId_, "") };
        inline NetworkMapping& setNetworkMappingId(string networkMappingId) { DARABONBA_PTR_SET_VALUE(networkMappingId_, networkMappingId) };


        // primaryInfrastructureId Field Functions 
        bool hasPrimaryInfrastructureId() const { return this->primaryInfrastructureId_ != nullptr;};
        void deletePrimaryInfrastructureId() { this->primaryInfrastructureId_ = nullptr;};
        inline string getPrimaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(primaryInfrastructureId_, "") };
        inline NetworkMapping& setPrimaryInfrastructureId(string primaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(primaryInfrastructureId_, primaryInfrastructureId) };


        // primaryNetworkDetail Field Functions 
        bool hasPrimaryNetworkDetail() const { return this->primaryNetworkDetail_ != nullptr;};
        void deletePrimaryNetworkDetail() { this->primaryNetworkDetail_ = nullptr;};
        inline string getPrimaryNetworkDetail() const { DARABONBA_PTR_GET_DEFAULT(primaryNetworkDetail_, "") };
        inline NetworkMapping& setPrimaryNetworkDetail(string primaryNetworkDetail) { DARABONBA_PTR_SET_VALUE(primaryNetworkDetail_, primaryNetworkDetail) };


        // primaryNetworkId Field Functions 
        bool hasPrimaryNetworkId() const { return this->primaryNetworkId_ != nullptr;};
        void deletePrimaryNetworkId() { this->primaryNetworkId_ = nullptr;};
        inline string getPrimaryNetworkId() const { DARABONBA_PTR_GET_DEFAULT(primaryNetworkId_, "") };
        inline NetworkMapping& setPrimaryNetworkId(string primaryNetworkId) { DARABONBA_PTR_SET_VALUE(primaryNetworkId_, primaryNetworkId) };


        // primaryNetworkName Field Functions 
        bool hasPrimaryNetworkName() const { return this->primaryNetworkName_ != nullptr;};
        void deletePrimaryNetworkName() { this->primaryNetworkName_ = nullptr;};
        inline string getPrimaryNetworkName() const { DARABONBA_PTR_GET_DEFAULT(primaryNetworkName_, "") };
        inline NetworkMapping& setPrimaryNetworkName(string primaryNetworkName) { DARABONBA_PTR_SET_VALUE(primaryNetworkName_, primaryNetworkName) };


        // secondaryInfrastructureId Field Functions 
        bool hasSecondaryInfrastructureId() const { return this->secondaryInfrastructureId_ != nullptr;};
        void deleteSecondaryInfrastructureId() { this->secondaryInfrastructureId_ = nullptr;};
        inline string getSecondaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(secondaryInfrastructureId_, "") };
        inline NetworkMapping& setSecondaryInfrastructureId(string secondaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(secondaryInfrastructureId_, secondaryInfrastructureId) };


        // secondaryNetworkDetail Field Functions 
        bool hasSecondaryNetworkDetail() const { return this->secondaryNetworkDetail_ != nullptr;};
        void deleteSecondaryNetworkDetail() { this->secondaryNetworkDetail_ = nullptr;};
        inline string getSecondaryNetworkDetail() const { DARABONBA_PTR_GET_DEFAULT(secondaryNetworkDetail_, "") };
        inline NetworkMapping& setSecondaryNetworkDetail(string secondaryNetworkDetail) { DARABONBA_PTR_SET_VALUE(secondaryNetworkDetail_, secondaryNetworkDetail) };


        // secondaryNetworkId Field Functions 
        bool hasSecondaryNetworkId() const { return this->secondaryNetworkId_ != nullptr;};
        void deleteSecondaryNetworkId() { this->secondaryNetworkId_ = nullptr;};
        inline string getSecondaryNetworkId() const { DARABONBA_PTR_GET_DEFAULT(secondaryNetworkId_, "") };
        inline NetworkMapping& setSecondaryNetworkId(string secondaryNetworkId) { DARABONBA_PTR_SET_VALUE(secondaryNetworkId_, secondaryNetworkId) };


        // secondaryNetworkName Field Functions 
        bool hasSecondaryNetworkName() const { return this->secondaryNetworkName_ != nullptr;};
        void deleteSecondaryNetworkName() { this->secondaryNetworkName_ = nullptr;};
        inline string getSecondaryNetworkName() const { DARABONBA_PTR_GET_DEFAULT(secondaryNetworkName_, "") };
        inline NetworkMapping& setSecondaryNetworkName(string secondaryNetworkName) { DARABONBA_PTR_SET_VALUE(secondaryNetworkName_, secondaryNetworkName) };


        // sitePairId Field Functions 
        bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
        void deleteSitePairId() { this->sitePairId_ = nullptr;};
        inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
        inline NetworkMapping& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


        // siteScopeType Field Functions 
        bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
        void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
        inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
        inline NetworkMapping& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline NetworkMapping& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // zoneMappingId Field Functions 
        bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
        void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
        inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
        inline NetworkMapping& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


      protected:
        // The creation time in ISO 8601 format.
        shared_ptr<string> createTime_ {};
        // The error code returned when the mapping is inconsistent, in the format of an i18n error code key. This field is not returned by the current query operation.
        shared_ptr<string> errorCode_ {};
        // The parameters attached to the error code, in JSON string format, used to fill placeholders in the error message. This field is not returned by the current query operation.
        shared_ptr<string> errorParams_ {};
        // The network mapping ID.
        shared_ptr<string> networkMappingId_ {};
        // The infrastructure ID of the primary site. Used for non-cloud disaster recovery.
        shared_ptr<string> primaryInfrastructureId_ {};
        // The vSwitch details of the primary site.
        shared_ptr<string> primaryNetworkDetail_ {};
        // The vSwitch ID of the primary site.
        shared_ptr<string> primaryNetworkId_ {};
        // The vSwitch name of the primary site.
        shared_ptr<string> primaryNetworkName_ {};
        // The infrastructure ID of the secondary site. Used for non-cloud disaster recovery.
        shared_ptr<string> secondaryInfrastructureId_ {};
        // The vSwitch details of the secondary site.
        shared_ptr<string> secondaryNetworkDetail_ {};
        // The vSwitch ID of the secondary site.
        shared_ptr<string> secondaryNetworkId_ {};
        // The vSwitch name of the secondary site.
        shared_ptr<string> secondaryNetworkName_ {};
        // The site pair ID.
        shared_ptr<string> sitePairId_ {};
        // The resource mapping type. Valid values:
        // - DR: Production to disaster recovery.
        // - DRILL: Production to drill.
        shared_ptr<string> siteScopeType_ {};
        // The mapping consistency status. Valid values:
        // - compliant: Consistent.
        // - notcompliant: Inconsistent.
        // - creating: Creating.
        shared_ptr<string> status_ {};
        // The associated zone mapping ID.
        shared_ptr<string> zoneMappingId_ {};
      };

      virtual bool empty() const override { return this->networkMapping_ == nullptr; };
      // networkMapping Field Functions 
      bool hasNetworkMapping() const { return this->networkMapping_ != nullptr;};
      void deleteNetworkMapping() { this->networkMapping_ = nullptr;};
      inline const vector<NetworkMappings::NetworkMapping> & getNetworkMapping() const { DARABONBA_PTR_GET_CONST(networkMapping_, vector<NetworkMappings::NetworkMapping>) };
      inline vector<NetworkMappings::NetworkMapping> getNetworkMapping() { DARABONBA_PTR_GET(networkMapping_, vector<NetworkMappings::NetworkMapping>) };
      inline NetworkMappings& setNetworkMapping(const vector<NetworkMappings::NetworkMapping> & networkMapping) { DARABONBA_PTR_SET_VALUE(networkMapping_, networkMapping) };
      inline NetworkMappings& setNetworkMapping(vector<NetworkMappings::NetworkMapping> && networkMapping) { DARABONBA_PTR_SET_RVALUE(networkMapping_, networkMapping) };


    protected:
      // The list of vSwitch mappings.
      shared_ptr<vector<NetworkMappings::NetworkMapping>> networkMapping_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->networkMappings_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeNetworkMappingsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeNetworkMappingsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // networkMappings Field Functions 
    bool hasNetworkMappings() const { return this->networkMappings_ != nullptr;};
    void deleteNetworkMappings() { this->networkMappings_ = nullptr;};
    inline const DescribeNetworkMappingsResponseBody::NetworkMappings & getNetworkMappings() const { DARABONBA_PTR_GET_CONST(networkMappings_, DescribeNetworkMappingsResponseBody::NetworkMappings) };
    inline DescribeNetworkMappingsResponseBody::NetworkMappings getNetworkMappings() { DARABONBA_PTR_GET(networkMappings_, DescribeNetworkMappingsResponseBody::NetworkMappings) };
    inline DescribeNetworkMappingsResponseBody& setNetworkMappings(const DescribeNetworkMappingsResponseBody::NetworkMappings & networkMappings) { DARABONBA_PTR_SET_VALUE(networkMappings_, networkMappings) };
    inline DescribeNetworkMappingsResponseBody& setNetworkMappings(DescribeNetworkMappingsResponseBody::NetworkMappings && networkMappings) { DARABONBA_PTR_SET_RVALUE(networkMappings_, networkMappings) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeNetworkMappingsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeNetworkMappingsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code. The value is 200 if the call is successful, or a numeric string corresponding to the error code if the call fails.
    shared_ptr<string> code_ {};
    // The return message. The value is successful if the call is successful, or the error description if the call fails.
    shared_ptr<string> message_ {};
    // The vSwitch mappings.
    shared_ptr<DescribeNetworkMappingsResponseBody::NetworkMappings> networkMappings_ {};
    // The request ID. It is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the Code and Message to an API error.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
