// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUSERCLAWINSTANCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTUSERCLAWINSTANCERESPONSEBODY_HPP_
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
  class ListUserClawInstanceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUserClawInstanceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Instances, instances_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListUserClawInstanceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Instances, instances_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListUserClawInstanceResponseBody() = default ;
    ListUserClawInstanceResponseBody(const ListUserClawInstanceResponseBody &) = default ;
    ListUserClawInstanceResponseBody(ListUserClawInstanceResponseBody &&) = default ;
    ListUserClawInstanceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUserClawInstanceResponseBody() = default ;
    ListUserClawInstanceResponseBody& operator=(const ListUserClawInstanceResponseBody &) = default ;
    ListUserClawInstanceResponseBody& operator=(ListUserClawInstanceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Instances : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Instances& obj) { 
        DARABONBA_PTR_TO_JSON(ApiKey, apiKey_);
        DARABONBA_PTR_TO_JSON(ApiKeyMasked, apiKeyMasked_);
        DARABONBA_PTR_TO_JSON(ClawId, clawId_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Model, model_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(SpecLabel, specLabel_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Token, token_);
        DARABONBA_PTR_TO_JSON(Url, url_);
        DARABONBA_PTR_TO_JSON(WhiteIp, whiteIp_);
      };
      friend void from_json(const Darabonba::Json& j, Instances& obj) { 
        DARABONBA_PTR_FROM_JSON(ApiKey, apiKey_);
        DARABONBA_PTR_FROM_JSON(ApiKeyMasked, apiKeyMasked_);
        DARABONBA_PTR_FROM_JSON(ClawId, clawId_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Model, model_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(SpecLabel, specLabel_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Token, token_);
        DARABONBA_PTR_FROM_JSON(Url, url_);
        DARABONBA_PTR_FROM_JSON(WhiteIp, whiteIp_);
      };
      Instances() = default ;
      Instances(const Instances &) = default ;
      Instances(Instances &&) = default ;
      Instances(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Instances() = default ;
      Instances& operator=(const Instances &) = default ;
      Instances& operator=(Instances &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->apiKey_ == nullptr
        && this->apiKeyMasked_ == nullptr && this->clawId_ == nullptr && this->createTime_ == nullptr && this->description_ == nullptr && this->model_ == nullptr
        && this->name_ == nullptr && this->regionId_ == nullptr && this->specLabel_ == nullptr && this->status_ == nullptr && this->token_ == nullptr
        && this->url_ == nullptr && this->whiteIp_ == nullptr; };
      // apiKey Field Functions 
      bool hasApiKey() const { return this->apiKey_ != nullptr;};
      void deleteApiKey() { this->apiKey_ = nullptr;};
      inline string getApiKey() const { DARABONBA_PTR_GET_DEFAULT(apiKey_, "") };
      inline Instances& setApiKey(string apiKey) { DARABONBA_PTR_SET_VALUE(apiKey_, apiKey) };


      // apiKeyMasked Field Functions 
      bool hasApiKeyMasked() const { return this->apiKeyMasked_ != nullptr;};
      void deleteApiKeyMasked() { this->apiKeyMasked_ = nullptr;};
      inline string getApiKeyMasked() const { DARABONBA_PTR_GET_DEFAULT(apiKeyMasked_, "") };
      inline Instances& setApiKeyMasked(string apiKeyMasked) { DARABONBA_PTR_SET_VALUE(apiKeyMasked_, apiKeyMasked) };


      // clawId Field Functions 
      bool hasClawId() const { return this->clawId_ != nullptr;};
      void deleteClawId() { this->clawId_ = nullptr;};
      inline string getClawId() const { DARABONBA_PTR_GET_DEFAULT(clawId_, "") };
      inline Instances& setClawId(string clawId) { DARABONBA_PTR_SET_VALUE(clawId_, clawId) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Instances& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Instances& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // model Field Functions 
      bool hasModel() const { return this->model_ != nullptr;};
      void deleteModel() { this->model_ = nullptr;};
      inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
      inline Instances& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Instances& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Instances& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // specLabel Field Functions 
      bool hasSpecLabel() const { return this->specLabel_ != nullptr;};
      void deleteSpecLabel() { this->specLabel_ = nullptr;};
      inline string getSpecLabel() const { DARABONBA_PTR_GET_DEFAULT(specLabel_, "") };
      inline Instances& setSpecLabel(string specLabel) { DARABONBA_PTR_SET_VALUE(specLabel_, specLabel) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Instances& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // token Field Functions 
      bool hasToken() const { return this->token_ != nullptr;};
      void deleteToken() { this->token_ = nullptr;};
      inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
      inline Instances& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Instances& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      // whiteIp Field Functions 
      bool hasWhiteIp() const { return this->whiteIp_ != nullptr;};
      void deleteWhiteIp() { this->whiteIp_ = nullptr;};
      inline string getWhiteIp() const { DARABONBA_PTR_GET_DEFAULT(whiteIp_, "") };
      inline Instances& setWhiteIp(string whiteIp) { DARABONBA_PTR_SET_VALUE(whiteIp_, whiteIp) };


    protected:
      // A reserved field. This field is not populated in the list operation and is always empty. Only the masked value in the ApiKeyMasked field is returned.
      shared_ptr<string> apiKey_ {};
      // The masked API key. The format is **** followed by the last eight characters of the plaintext API key.
      shared_ptr<string> apiKeyMasked_ {};
      // The unique ID of the instance. The value is a 32-character hexadecimal UUID without hyphens.
      shared_ptr<string> clawId_ {};
      // The time when the instance was created. The value is a UNIX timestamp in milliseconds, represented as a string.
      shared_ptr<string> createTime_ {};
      // The description of the instance. The default value is - when the instance is created. You can modify this value by calling the UpdateUserClaw operation.
      shared_ptr<string> description_ {};
      // The name of the model used by the instance. You can specify the model when you create the instance. If you leave this parameter empty, the default server model is used.
      shared_ptr<string> model_ {};
      // The name of the instance. The default value is Security Center SasClaw when the instance is created.
      shared_ptr<string> name_ {};
      // The region ID of the instance.
      shared_ptr<string> regionId_ {};
      // The specification label of the instance. The current value is 2C4G, which indicates 2 vCPUs and 4 GiB of memory.
      shared_ptr<string> specLabel_ {};
      // The instance status. Valid values:
      // - **CREATING**: The instance is being created.
      // - **RUNNING**: The instance is running.
      // - **DELETING**: The instance is being deleted.
      // - **CREATE_FAILED**: The instance failed to be created.
      // - **DETETE_FAILED**: The instance failed to be deleted. This is the original spelling in the code.
      // The list does not include instances in the DELETED state.
      shared_ptr<string> status_ {};
      // The chat access token of the instance. The value is a 32-character hexadecimal UUID without hyphens. The token is rotated on a regular basis. This is a sensitive field.
      shared_ptr<string> token_ {};
      // The access URL of the instance. The format is public EIP:8000. This value is populated after the instance enters the RUNNING state.
      shared_ptr<string> url_ {};
      // The source CIDR block in the security group whitelist. This CIDR block is used to allow access to the instance from the source IP addresses. You can specify this parameter when you create the instance. Default value: an empty string.
      shared_ptr<string> whiteIp_ {};
    };

    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->instances_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListUserClawInstanceResponseBody& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // instances Field Functions 
    bool hasInstances() const { return this->instances_ != nullptr;};
    void deleteInstances() { this->instances_ = nullptr;};
    inline const vector<ListUserClawInstanceResponseBody::Instances> & getInstances() const { DARABONBA_PTR_GET_CONST(instances_, vector<ListUserClawInstanceResponseBody::Instances>) };
    inline vector<ListUserClawInstanceResponseBody::Instances> getInstances() { DARABONBA_PTR_GET(instances_, vector<ListUserClawInstanceResponseBody::Instances>) };
    inline ListUserClawInstanceResponseBody& setInstances(const vector<ListUserClawInstanceResponseBody::Instances> & instances) { DARABONBA_PTR_SET_VALUE(instances_, instances) };
    inline ListUserClawInstanceResponseBody& setInstances(vector<ListUserClawInstanceResponseBody::Instances> && instances) { DARABONBA_PTR_SET_RVALUE(instances_, instances) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListUserClawInstanceResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListUserClawInstanceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListUserClawInstanceResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The current page number. The value is echoed from the request. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // The SasClaw instances. Each item represents a user instance.
    shared_ptr<vector<ListUserClawInstanceResponseBody::Instances>> instances_ {};
    // The number of entries per page. The value is echoed from the request. Default value: 20. The server does not currently paginate the list.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the request. This ID is generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The total number of instances that meet the specified conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
