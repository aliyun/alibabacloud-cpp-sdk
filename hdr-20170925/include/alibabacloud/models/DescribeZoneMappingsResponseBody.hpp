// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEZONEMAPPINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEZONEMAPPINGSRESPONSEBODY_HPP_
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
  class DescribeZoneMappingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeZoneMappingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(ZoneMappings, zoneMappings_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeZoneMappingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(ZoneMappings, zoneMappings_);
    };
    DescribeZoneMappingsResponseBody() = default ;
    DescribeZoneMappingsResponseBody(const DescribeZoneMappingsResponseBody &) = default ;
    DescribeZoneMappingsResponseBody(DescribeZoneMappingsResponseBody &&) = default ;
    DescribeZoneMappingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeZoneMappingsResponseBody() = default ;
    DescribeZoneMappingsResponseBody& operator=(const DescribeZoneMappingsResponseBody &) = default ;
    DescribeZoneMappingsResponseBody& operator=(DescribeZoneMappingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ZoneMappings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ZoneMappings& obj) { 
        DARABONBA_PTR_TO_JSON(ZoneMapping, zoneMapping_);
      };
      friend void from_json(const Darabonba::Json& j, ZoneMappings& obj) { 
        DARABONBA_PTR_FROM_JSON(ZoneMapping, zoneMapping_);
      };
      ZoneMappings() = default ;
      ZoneMappings(const ZoneMappings &) = default ;
      ZoneMappings(ZoneMappings &&) = default ;
      ZoneMappings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ZoneMappings() = default ;
      ZoneMappings& operator=(const ZoneMappings &) = default ;
      ZoneMappings& operator=(ZoneMappings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ZoneMapping : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ZoneMapping& obj) { 
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
          DARABONBA_PTR_TO_JSON(PrimaryRegionId, primaryRegionId_);
          DARABONBA_PTR_TO_JSON(PrimaryZoneId, primaryZoneId_);
          DARABONBA_PTR_TO_JSON(PrimaryZoneName, primaryZoneName_);
          DARABONBA_PTR_TO_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
          DARABONBA_PTR_TO_JSON(SecondaryRegionId, secondaryRegionId_);
          DARABONBA_PTR_TO_JSON(SecondaryZoneId, secondaryZoneId_);
          DARABONBA_PTR_TO_JSON(SecondaryZoneName, secondaryZoneName_);
          DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_TO_JSON(WillCreate, willCreate_);
          DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
        };
        friend void from_json(const Darabonba::Json& j, ZoneMapping& obj) { 
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
          DARABONBA_PTR_FROM_JSON(PrimaryRegionId, primaryRegionId_);
          DARABONBA_PTR_FROM_JSON(PrimaryZoneId, primaryZoneId_);
          DARABONBA_PTR_FROM_JSON(PrimaryZoneName, primaryZoneName_);
          DARABONBA_PTR_FROM_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
          DARABONBA_PTR_FROM_JSON(SecondaryRegionId, secondaryRegionId_);
          DARABONBA_PTR_FROM_JSON(SecondaryZoneId, secondaryZoneId_);
          DARABONBA_PTR_FROM_JSON(SecondaryZoneName, secondaryZoneName_);
          DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_FROM_JSON(WillCreate, willCreate_);
          DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
        };
        ZoneMapping() = default ;
        ZoneMapping(const ZoneMapping &) = default ;
        ZoneMapping(ZoneMapping &&) = default ;
        ZoneMapping(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ZoneMapping() = default ;
        ZoneMapping& operator=(const ZoneMapping &) = default ;
        ZoneMapping& operator=(ZoneMapping &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->createTime_ == nullptr
        && this->primaryInfrastructureId_ == nullptr && this->primaryRegionId_ == nullptr && this->primaryZoneId_ == nullptr && this->primaryZoneName_ == nullptr && this->secondaryInfrastructureId_ == nullptr
        && this->secondaryRegionId_ == nullptr && this->secondaryZoneId_ == nullptr && this->secondaryZoneName_ == nullptr && this->sitePairId_ == nullptr && this->willCreate_ == nullptr
        && this->zoneMappingId_ == nullptr; };
        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline ZoneMapping& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // primaryInfrastructureId Field Functions 
        bool hasPrimaryInfrastructureId() const { return this->primaryInfrastructureId_ != nullptr;};
        void deletePrimaryInfrastructureId() { this->primaryInfrastructureId_ = nullptr;};
        inline string getPrimaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(primaryInfrastructureId_, "") };
        inline ZoneMapping& setPrimaryInfrastructureId(string primaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(primaryInfrastructureId_, primaryInfrastructureId) };


        // primaryRegionId Field Functions 
        bool hasPrimaryRegionId() const { return this->primaryRegionId_ != nullptr;};
        void deletePrimaryRegionId() { this->primaryRegionId_ = nullptr;};
        inline string getPrimaryRegionId() const { DARABONBA_PTR_GET_DEFAULT(primaryRegionId_, "") };
        inline ZoneMapping& setPrimaryRegionId(string primaryRegionId) { DARABONBA_PTR_SET_VALUE(primaryRegionId_, primaryRegionId) };


        // primaryZoneId Field Functions 
        bool hasPrimaryZoneId() const { return this->primaryZoneId_ != nullptr;};
        void deletePrimaryZoneId() { this->primaryZoneId_ = nullptr;};
        inline string getPrimaryZoneId() const { DARABONBA_PTR_GET_DEFAULT(primaryZoneId_, "") };
        inline ZoneMapping& setPrimaryZoneId(string primaryZoneId) { DARABONBA_PTR_SET_VALUE(primaryZoneId_, primaryZoneId) };


        // primaryZoneName Field Functions 
        bool hasPrimaryZoneName() const { return this->primaryZoneName_ != nullptr;};
        void deletePrimaryZoneName() { this->primaryZoneName_ = nullptr;};
        inline string getPrimaryZoneName() const { DARABONBA_PTR_GET_DEFAULT(primaryZoneName_, "") };
        inline ZoneMapping& setPrimaryZoneName(string primaryZoneName) { DARABONBA_PTR_SET_VALUE(primaryZoneName_, primaryZoneName) };


        // secondaryInfrastructureId Field Functions 
        bool hasSecondaryInfrastructureId() const { return this->secondaryInfrastructureId_ != nullptr;};
        void deleteSecondaryInfrastructureId() { this->secondaryInfrastructureId_ = nullptr;};
        inline string getSecondaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(secondaryInfrastructureId_, "") };
        inline ZoneMapping& setSecondaryInfrastructureId(string secondaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(secondaryInfrastructureId_, secondaryInfrastructureId) };


        // secondaryRegionId Field Functions 
        bool hasSecondaryRegionId() const { return this->secondaryRegionId_ != nullptr;};
        void deleteSecondaryRegionId() { this->secondaryRegionId_ = nullptr;};
        inline string getSecondaryRegionId() const { DARABONBA_PTR_GET_DEFAULT(secondaryRegionId_, "") };
        inline ZoneMapping& setSecondaryRegionId(string secondaryRegionId) { DARABONBA_PTR_SET_VALUE(secondaryRegionId_, secondaryRegionId) };


        // secondaryZoneId Field Functions 
        bool hasSecondaryZoneId() const { return this->secondaryZoneId_ != nullptr;};
        void deleteSecondaryZoneId() { this->secondaryZoneId_ = nullptr;};
        inline string getSecondaryZoneId() const { DARABONBA_PTR_GET_DEFAULT(secondaryZoneId_, "") };
        inline ZoneMapping& setSecondaryZoneId(string secondaryZoneId) { DARABONBA_PTR_SET_VALUE(secondaryZoneId_, secondaryZoneId) };


        // secondaryZoneName Field Functions 
        bool hasSecondaryZoneName() const { return this->secondaryZoneName_ != nullptr;};
        void deleteSecondaryZoneName() { this->secondaryZoneName_ = nullptr;};
        inline string getSecondaryZoneName() const { DARABONBA_PTR_GET_DEFAULT(secondaryZoneName_, "") };
        inline ZoneMapping& setSecondaryZoneName(string secondaryZoneName) { DARABONBA_PTR_SET_VALUE(secondaryZoneName_, secondaryZoneName) };


        // sitePairId Field Functions 
        bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
        void deleteSitePairId() { this->sitePairId_ = nullptr;};
        inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
        inline ZoneMapping& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


        // willCreate Field Functions 
        bool hasWillCreate() const { return this->willCreate_ != nullptr;};
        void deleteWillCreate() { this->willCreate_ = nullptr;};
        inline bool getWillCreate() const { DARABONBA_PTR_GET_DEFAULT(willCreate_, false) };
        inline ZoneMapping& setWillCreate(bool willCreate) { DARABONBA_PTR_SET_VALUE(willCreate_, willCreate) };


        // zoneMappingId Field Functions 
        bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
        void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
        inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
        inline ZoneMapping& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


      protected:
        // The creation time in ISO 8601 format.
        shared_ptr<string> createTime_ {};
        // The ID of the infrastructure at the production site. Used for non-cloud disaster recovery.
        shared_ptr<string> primaryInfrastructureId_ {};
        // The region of the production site.
        shared_ptr<string> primaryRegionId_ {};
        // The zone ID of the production site.
        shared_ptr<string> primaryZoneId_ {};
        // The zone name of the production site.
        shared_ptr<string> primaryZoneName_ {};
        // The ID of the infrastructure at the disaster recovery site. Used for non-cloud disaster recovery.
        shared_ptr<string> secondaryInfrastructureId_ {};
        // The region of the disaster recovery site.
        shared_ptr<string> secondaryRegionId_ {};
        // The zone ID of the disaster recovery site.
        shared_ptr<string> secondaryZoneId_ {};
        // The zone name of the disaster recovery site.
        shared_ptr<string> secondaryZoneName_ {};
        // The ID of the site pair.
        shared_ptr<string> sitePairId_ {};
        // An unused reserved field. The value is always false.
        shared_ptr<bool> willCreate_ {};
        // The ID of the zone mapping.
        shared_ptr<string> zoneMappingId_ {};
      };

      virtual bool empty() const override { return this->zoneMapping_ == nullptr; };
      // zoneMapping Field Functions 
      bool hasZoneMapping() const { return this->zoneMapping_ != nullptr;};
      void deleteZoneMapping() { this->zoneMapping_ = nullptr;};
      inline const vector<ZoneMappings::ZoneMapping> & getZoneMapping() const { DARABONBA_PTR_GET_CONST(zoneMapping_, vector<ZoneMappings::ZoneMapping>) };
      inline vector<ZoneMappings::ZoneMapping> getZoneMapping() { DARABONBA_PTR_GET(zoneMapping_, vector<ZoneMappings::ZoneMapping>) };
      inline ZoneMappings& setZoneMapping(const vector<ZoneMappings::ZoneMapping> & zoneMapping) { DARABONBA_PTR_SET_VALUE(zoneMapping_, zoneMapping) };
      inline ZoneMappings& setZoneMapping(vector<ZoneMappings::ZoneMapping> && zoneMapping) { DARABONBA_PTR_SET_RVALUE(zoneMapping_, zoneMapping) };


    protected:
      // The list of zone mappings.
      shared_ptr<vector<ZoneMappings::ZoneMapping>> zoneMapping_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->zoneMappings_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeZoneMappingsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeZoneMappingsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeZoneMappingsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeZoneMappingsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // zoneMappings Field Functions 
    bool hasZoneMappings() const { return this->zoneMappings_ != nullptr;};
    void deleteZoneMappings() { this->zoneMappings_ = nullptr;};
    inline const DescribeZoneMappingsResponseBody::ZoneMappings & getZoneMappings() const { DARABONBA_PTR_GET_CONST(zoneMappings_, DescribeZoneMappingsResponseBody::ZoneMappings) };
    inline DescribeZoneMappingsResponseBody::ZoneMappings getZoneMappings() { DARABONBA_PTR_GET(zoneMappings_, DescribeZoneMappingsResponseBody::ZoneMappings) };
    inline DescribeZoneMappingsResponseBody& setZoneMappings(const DescribeZoneMappingsResponseBody::ZoneMappings & zoneMappings) { DARABONBA_PTR_SET_VALUE(zoneMappings_, zoneMappings) };
    inline DescribeZoneMappingsResponseBody& setZoneMappings(DescribeZoneMappingsResponseBody::ZoneMappings && zoneMappings) { DARABONBA_PTR_SET_RVALUE(zoneMappings_, zoneMappings) };


  protected:
    // The return code. The value is 200 for a successful call, or a numeric string corresponding to the error code for a failed call.
    shared_ptr<string> code_ {};
    // The return message. The value is successful for a successful call, or the error description for a failed call.
    shared_ptr<string> message_ {};
    // The request ID. The ID is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. If the value is false, the gateway maps the response to an API error based on the Code and Message values.
    shared_ptr<bool> success_ {};
    // The zone mappings.
    shared_ptr<DescribeZoneMappingsResponseBody::ZoneMappings> zoneMappings_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
