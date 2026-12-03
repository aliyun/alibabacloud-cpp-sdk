// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONFIGSETLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CONFIGSETLISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dm20151123
{
namespace Models
{
  class ConfigSetListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConfigSetListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ConfigSets, configSets_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCounts, totalCounts_);
    };
    friend void from_json(const Darabonba::Json& j, ConfigSetListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ConfigSets, configSets_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCounts, totalCounts_);
    };
    ConfigSetListResponseBody() = default ;
    ConfigSetListResponseBody(const ConfigSetListResponseBody &) = default ;
    ConfigSetListResponseBody(ConfigSetListResponseBody &&) = default ;
    ConfigSetListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConfigSetListResponseBody() = default ;
    ConfigSetListResponseBody& operator=(const ConfigSetListResponseBody &) = default ;
    ConfigSetListResponseBody& operator=(ConfigSetListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ConfigSets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ConfigSets& obj) { 
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(FromAddresses, fromAddresses_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(IpPool, ipPool_);
        DARABONBA_PTR_TO_JSON(IsPublicChannelBackoff, isPublicChannelBackoff_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(ValidationOption, validationOption_);
      };
      friend void from_json(const Darabonba::Json& j, ConfigSets& obj) { 
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(FromAddresses, fromAddresses_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(IpPool, ipPool_);
        DARABONBA_PTR_FROM_JSON(IsPublicChannelBackoff, isPublicChannelBackoff_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(ValidationOption, validationOption_);
      };
      ConfigSets() = default ;
      ConfigSets(const ConfigSets &) = default ;
      ConfigSets(ConfigSets &&) = default ;
      ConfigSets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ConfigSets() = default ;
      ConfigSets& operator=(const ConfigSets &) = default ;
      ConfigSets& operator=(ConfigSets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ValidationOption : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ValidationOption& obj) { 
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
          DARABONBA_PTR_TO_JSON(ForbiddenStatusList, forbiddenStatusList_);
          DARABONBA_PTR_TO_JSON(ForbiddenSubStatusList, forbiddenSubStatusList_);
        };
        friend void from_json(const Darabonba::Json& j, ValidationOption& obj) { 
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(ForbiddenStatusList, forbiddenStatusList_);
          DARABONBA_PTR_FROM_JSON(ForbiddenSubStatusList, forbiddenSubStatusList_);
        };
        ValidationOption() = default ;
        ValidationOption(const ValidationOption &) = default ;
        ValidationOption(ValidationOption &&) = default ;
        ValidationOption(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ValidationOption() = default ;
        ValidationOption& operator=(const ValidationOption &) = default ;
        ValidationOption& operator=(ValidationOption &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enabled_ == nullptr
        && this->forbiddenStatusList_ == nullptr && this->forbiddenSubStatusList_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline ValidationOption& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // forbiddenStatusList Field Functions 
        bool hasForbiddenStatusList() const { return this->forbiddenStatusList_ != nullptr;};
        void deleteForbiddenStatusList() { this->forbiddenStatusList_ = nullptr;};
        inline const vector<string> & getForbiddenStatusList() const { DARABONBA_PTR_GET_CONST(forbiddenStatusList_, vector<string>) };
        inline vector<string> getForbiddenStatusList() { DARABONBA_PTR_GET(forbiddenStatusList_, vector<string>) };
        inline ValidationOption& setForbiddenStatusList(const vector<string> & forbiddenStatusList) { DARABONBA_PTR_SET_VALUE(forbiddenStatusList_, forbiddenStatusList) };
        inline ValidationOption& setForbiddenStatusList(vector<string> && forbiddenStatusList) { DARABONBA_PTR_SET_RVALUE(forbiddenStatusList_, forbiddenStatusList) };


        // forbiddenSubStatusList Field Functions 
        bool hasForbiddenSubStatusList() const { return this->forbiddenSubStatusList_ != nullptr;};
        void deleteForbiddenSubStatusList() { this->forbiddenSubStatusList_ = nullptr;};
        inline const vector<string> & getForbiddenSubStatusList() const { DARABONBA_PTR_GET_CONST(forbiddenSubStatusList_, vector<string>) };
        inline vector<string> getForbiddenSubStatusList() { DARABONBA_PTR_GET(forbiddenSubStatusList_, vector<string>) };
        inline ValidationOption& setForbiddenSubStatusList(const vector<string> & forbiddenSubStatusList) { DARABONBA_PTR_SET_VALUE(forbiddenSubStatusList_, forbiddenSubStatusList) };
        inline ValidationOption& setForbiddenSubStatusList(vector<string> && forbiddenSubStatusList) { DARABONBA_PTR_SET_RVALUE(forbiddenSubStatusList_, forbiddenSubStatusList) };


      protected:
        // Specifies whether the address validation feature is enabled.
        // - true: Enabled. This corresponds to the BASIC_ONLY mode of the ValidateEmail operation.
        // - false: Disabled.
        shared_ptr<bool> enabled_ {};
        // The list of primary recipient address validation statuses to block. Before sending, the system pre-validates the recipient address. Emails whose primary validation status matches a status in this list are rejected.
        shared_ptr<vector<string>> forbiddenStatusList_ {};
        // The list of secondary recipient address validation statuses to block. This provides finer-grained blocking control than primary statuses and takes effect as a union with ForbiddenStatusList. An email is blocked if its status matches any status in either list.
        shared_ptr<vector<string>> forbiddenSubStatusList_ {};
      };

      class IpPool : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const IpPool& obj) { 
          DARABONBA_PTR_TO_JSON(IpPoolId, ipPoolId_);
          DARABONBA_PTR_TO_JSON(IpPoolName, ipPoolName_);
        };
        friend void from_json(const Darabonba::Json& j, IpPool& obj) { 
          DARABONBA_PTR_FROM_JSON(IpPoolId, ipPoolId_);
          DARABONBA_PTR_FROM_JSON(IpPoolName, ipPoolName_);
        };
        IpPool() = default ;
        IpPool(const IpPool &) = default ;
        IpPool(IpPool &&) = default ;
        IpPool(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~IpPool() = default ;
        IpPool& operator=(const IpPool &) = default ;
        IpPool& operator=(IpPool &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->ipPoolId_ == nullptr
        && this->ipPoolName_ == nullptr; };
        // ipPoolId Field Functions 
        bool hasIpPoolId() const { return this->ipPoolId_ != nullptr;};
        void deleteIpPoolId() { this->ipPoolId_ = nullptr;};
        inline string getIpPoolId() const { DARABONBA_PTR_GET_DEFAULT(ipPoolId_, "") };
        inline IpPool& setIpPoolId(string ipPoolId) { DARABONBA_PTR_SET_VALUE(ipPoolId_, ipPoolId) };


        // ipPoolName Field Functions 
        bool hasIpPoolName() const { return this->ipPoolName_ != nullptr;};
        void deleteIpPoolName() { this->ipPoolName_ = nullptr;};
        inline string getIpPoolName() const { DARABONBA_PTR_GET_DEFAULT(ipPoolName_, "") };
        inline IpPool& setIpPoolName(string ipPoolName) { DARABONBA_PTR_SET_VALUE(ipPoolName_, ipPoolName) };


      protected:
        // The ID of the associated IP pool.
        shared_ptr<string> ipPoolId_ {};
        // The name of the associated IP pool.
        shared_ptr<string> ipPoolName_ {};
      };

      virtual bool empty() const override { return this->description_ == nullptr
        && this->fromAddresses_ == nullptr && this->id_ == nullptr && this->ipPool_ == nullptr && this->isPublicChannelBackoff_ == nullptr && this->name_ == nullptr
        && this->validationOption_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline ConfigSets& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // fromAddresses Field Functions 
      bool hasFromAddresses() const { return this->fromAddresses_ != nullptr;};
      void deleteFromAddresses() { this->fromAddresses_ = nullptr;};
      inline const vector<string> & getFromAddresses() const { DARABONBA_PTR_GET_CONST(fromAddresses_, vector<string>) };
      inline vector<string> getFromAddresses() { DARABONBA_PTR_GET(fromAddresses_, vector<string>) };
      inline ConfigSets& setFromAddresses(const vector<string> & fromAddresses) { DARABONBA_PTR_SET_VALUE(fromAddresses_, fromAddresses) };
      inline ConfigSets& setFromAddresses(vector<string> && fromAddresses) { DARABONBA_PTR_SET_RVALUE(fromAddresses_, fromAddresses) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline ConfigSets& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // ipPool Field Functions 
      bool hasIpPool() const { return this->ipPool_ != nullptr;};
      void deleteIpPool() { this->ipPool_ = nullptr;};
      inline const ConfigSets::IpPool & getIpPool() const { DARABONBA_PTR_GET_CONST(ipPool_, ConfigSets::IpPool) };
      inline ConfigSets::IpPool getIpPool() { DARABONBA_PTR_GET(ipPool_, ConfigSets::IpPool) };
      inline ConfigSets& setIpPool(const ConfigSets::IpPool & ipPool) { DARABONBA_PTR_SET_VALUE(ipPool_, ipPool) };
      inline ConfigSets& setIpPool(ConfigSets::IpPool && ipPool) { DARABONBA_PTR_SET_RVALUE(ipPool_, ipPool) };


      // isPublicChannelBackoff Field Functions 
      bool hasIsPublicChannelBackoff() const { return this->isPublicChannelBackoff_ != nullptr;};
      void deleteIsPublicChannelBackoff() { this->isPublicChannelBackoff_ = nullptr;};
      inline bool getIsPublicChannelBackoff() const { DARABONBA_PTR_GET_DEFAULT(isPublicChannelBackoff_, false) };
      inline ConfigSets& setIsPublicChannelBackoff(bool isPublicChannelBackoff) { DARABONBA_PTR_SET_VALUE(isPublicChannelBackoff_, isPublicChannelBackoff) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline ConfigSets& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // validationOption Field Functions 
      bool hasValidationOption() const { return this->validationOption_ != nullptr;};
      void deleteValidationOption() { this->validationOption_ = nullptr;};
      inline const ConfigSets::ValidationOption & getValidationOption() const { DARABONBA_PTR_GET_CONST(validationOption_, ConfigSets::ValidationOption) };
      inline ConfigSets::ValidationOption getValidationOption() { DARABONBA_PTR_GET(validationOption_, ConfigSets::ValidationOption) };
      inline ConfigSets& setValidationOption(const ConfigSets::ValidationOption & validationOption) { DARABONBA_PTR_SET_VALUE(validationOption_, validationOption) };
      inline ConfigSets& setValidationOption(ConfigSets::ValidationOption && validationOption) { DARABONBA_PTR_SET_RVALUE(validationOption_, validationOption) };


    protected:
      // The description.
      shared_ptr<string> description_ {};
      // The list of associated sender addresses.
      shared_ptr<vector<string>> fromAddresses_ {};
      // The ID of the configuration set.
      shared_ptr<string> id_ {};
      // The IP pool.
      shared_ptr<ConfigSets::IpPool> ipPool_ {};
      // Specifies whether to fall back to the public channel when an issue occurs with the associated dedicated IP pool.
      // - true (fallback): During each delivery, the system excludes dedicated IPs that are throttled or blocklisted by the destination mailbox provider and prioritizes other available IPs in the pool. If all IPs in the pool are throttled or blocklisted by the provider, the system automatically switches to the public channel to ensure delivery success. The system automatically resumes using dedicated IPs after the throttling or blocklisting is lifted.
      // - false (no fallback): The system uses only the associated dedicated IP pool. If IPs in the pool are throttled or blocklisted, the system continues to use them, which may cause delivery failures or delays but ensures that the sender IP is always your dedicated IP.
      shared_ptr<bool> isPublicChannelBackoff_ {};
      // The name of the configuration set.
      shared_ptr<string> name_ {};
      // The address validation feature options.
      shared_ptr<ConfigSets::ValidationOption> validationOption_ {};
    };

    virtual bool empty() const override { return this->configSets_ == nullptr
        && this->currentPage_ == nullptr && this->hasMore_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCounts_ == nullptr; };
    // configSets Field Functions 
    bool hasConfigSets() const { return this->configSets_ != nullptr;};
    void deleteConfigSets() { this->configSets_ = nullptr;};
    inline const vector<ConfigSetListResponseBody::ConfigSets> & getConfigSets() const { DARABONBA_PTR_GET_CONST(configSets_, vector<ConfigSetListResponseBody::ConfigSets>) };
    inline vector<ConfigSetListResponseBody::ConfigSets> getConfigSets() { DARABONBA_PTR_GET(configSets_, vector<ConfigSetListResponseBody::ConfigSets>) };
    inline ConfigSetListResponseBody& setConfigSets(const vector<ConfigSetListResponseBody::ConfigSets> & configSets) { DARABONBA_PTR_SET_VALUE(configSets_, configSets) };
    inline ConfigSetListResponseBody& setConfigSets(vector<ConfigSetListResponseBody::ConfigSets> && configSets) { DARABONBA_PTR_SET_RVALUE(configSets_, configSets) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ConfigSetListResponseBody& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // hasMore Field Functions 
    bool hasHasMore() const { return this->hasMore_ != nullptr;};
    void deleteHasMore() { this->hasMore_ = nullptr;};
    inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
    inline ConfigSetListResponseBody& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ConfigSetListResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ConfigSetListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCounts Field Functions 
    bool hasTotalCounts() const { return this->totalCounts_ != nullptr;};
    void deleteTotalCounts() { this->totalCounts_ = nullptr;};
    inline int32_t getTotalCounts() const { DARABONBA_PTR_GET_DEFAULT(totalCounts_, 0) };
    inline ConfigSetListResponseBody& setTotalCounts(int32_t totalCounts) { DARABONBA_PTR_SET_VALUE(totalCounts_, totalCounts) };


  protected:
    // The list of configuration sets.
    shared_ptr<vector<ConfigSetListResponseBody::ConfigSets>> configSets_ {};
    // The current page number.
    shared_ptr<int32_t> currentPage_ {};
    // Indicates whether a next page exists.
    shared_ptr<bool> hasMore_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of entries that meet the request conditions.
    shared_ptr<int32_t> totalCounts_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dm20151123
#endif
