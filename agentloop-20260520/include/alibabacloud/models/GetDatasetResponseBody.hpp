// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDATASETRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDATASETRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/IndexKey.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetDatasetResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDatasetResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_TO_JSON(attribution, attribution_);
      DARABONBA_PTR_TO_JSON(createTime, createTime_);
      DARABONBA_PTR_TO_JSON(datasetName, datasetName_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(isFavorite, isFavorite_);
      DARABONBA_PTR_TO_JSON(labels, labels_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(ttlDays, ttlDays_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetDatasetResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_FROM_JSON(attribution, attribution_);
      DARABONBA_PTR_FROM_JSON(createTime, createTime_);
      DARABONBA_PTR_FROM_JSON(datasetName, datasetName_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(isFavorite, isFavorite_);
      DARABONBA_PTR_FROM_JSON(labels, labels_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(ttlDays, ttlDays_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
    };
    GetDatasetResponseBody() = default ;
    GetDatasetResponseBody(const GetDatasetResponseBody &) = default ;
    GetDatasetResponseBody(GetDatasetResponseBody &&) = default ;
    GetDatasetResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDatasetResponseBody() = default ;
    GetDatasetResponseBody& operator=(const GetDatasetResponseBody &) = default ;
    GetDatasetResponseBody& operator=(GetDatasetResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Attribution : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Attribution& obj) { 
        DARABONBA_PTR_TO_JSON(author, author_);
        DARABONBA_PTR_TO_JSON(catalogId, catalogId_);
        DARABONBA_PTR_TO_JSON(license, license_);
        DARABONBA_PTR_TO_JSON(licenseText, licenseText_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(notice, notice_);
        DARABONBA_PTR_TO_JSON(releaseId, releaseId_);
        DARABONBA_PTR_TO_JSON(sha256, sha256_);
        DARABONBA_PTR_TO_JSON(sourceUrl, sourceUrl_);
        DARABONBA_PTR_TO_JSON(variantId, variantId_);
      };
      friend void from_json(const Darabonba::Json& j, Attribution& obj) { 
        DARABONBA_PTR_FROM_JSON(author, author_);
        DARABONBA_PTR_FROM_JSON(catalogId, catalogId_);
        DARABONBA_PTR_FROM_JSON(license, license_);
        DARABONBA_PTR_FROM_JSON(licenseText, licenseText_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(notice, notice_);
        DARABONBA_PTR_FROM_JSON(releaseId, releaseId_);
        DARABONBA_PTR_FROM_JSON(sha256, sha256_);
        DARABONBA_PTR_FROM_JSON(sourceUrl, sourceUrl_);
        DARABONBA_PTR_FROM_JSON(variantId, variantId_);
      };
      Attribution() = default ;
      Attribution(const Attribution &) = default ;
      Attribution(Attribution &&) = default ;
      Attribution(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Attribution() = default ;
      Attribution& operator=(const Attribution &) = default ;
      Attribution& operator=(Attribution &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->author_ == nullptr
        && this->catalogId_ == nullptr && this->license_ == nullptr && this->licenseText_ == nullptr && this->name_ == nullptr && this->notice_ == nullptr
        && this->releaseId_ == nullptr && this->sha256_ == nullptr && this->sourceUrl_ == nullptr && this->variantId_ == nullptr; };
      // author Field Functions 
      bool hasAuthor() const { return this->author_ != nullptr;};
      void deleteAuthor() { this->author_ = nullptr;};
      inline string getAuthor() const { DARABONBA_PTR_GET_DEFAULT(author_, "") };
      inline Attribution& setAuthor(string author) { DARABONBA_PTR_SET_VALUE(author_, author) };


      // catalogId Field Functions 
      bool hasCatalogId() const { return this->catalogId_ != nullptr;};
      void deleteCatalogId() { this->catalogId_ = nullptr;};
      inline string getCatalogId() const { DARABONBA_PTR_GET_DEFAULT(catalogId_, "") };
      inline Attribution& setCatalogId(string catalogId) { DARABONBA_PTR_SET_VALUE(catalogId_, catalogId) };


      // license Field Functions 
      bool hasLicense() const { return this->license_ != nullptr;};
      void deleteLicense() { this->license_ = nullptr;};
      inline string getLicense() const { DARABONBA_PTR_GET_DEFAULT(license_, "") };
      inline Attribution& setLicense(string license) { DARABONBA_PTR_SET_VALUE(license_, license) };


      // licenseText Field Functions 
      bool hasLicenseText() const { return this->licenseText_ != nullptr;};
      void deleteLicenseText() { this->licenseText_ = nullptr;};
      inline string getLicenseText() const { DARABONBA_PTR_GET_DEFAULT(licenseText_, "") };
      inline Attribution& setLicenseText(string licenseText) { DARABONBA_PTR_SET_VALUE(licenseText_, licenseText) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Attribution& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // notice Field Functions 
      bool hasNotice() const { return this->notice_ != nullptr;};
      void deleteNotice() { this->notice_ = nullptr;};
      inline string getNotice() const { DARABONBA_PTR_GET_DEFAULT(notice_, "") };
      inline Attribution& setNotice(string notice) { DARABONBA_PTR_SET_VALUE(notice_, notice) };


      // releaseId Field Functions 
      bool hasReleaseId() const { return this->releaseId_ != nullptr;};
      void deleteReleaseId() { this->releaseId_ = nullptr;};
      inline string getReleaseId() const { DARABONBA_PTR_GET_DEFAULT(releaseId_, "") };
      inline Attribution& setReleaseId(string releaseId) { DARABONBA_PTR_SET_VALUE(releaseId_, releaseId) };


      // sha256 Field Functions 
      bool hasSha256() const { return this->sha256_ != nullptr;};
      void deleteSha256() { this->sha256_ = nullptr;};
      inline string getSha256() const { DARABONBA_PTR_GET_DEFAULT(sha256_, "") };
      inline Attribution& setSha256(string sha256) { DARABONBA_PTR_SET_VALUE(sha256_, sha256) };


      // sourceUrl Field Functions 
      bool hasSourceUrl() const { return this->sourceUrl_ != nullptr;};
      void deleteSourceUrl() { this->sourceUrl_ = nullptr;};
      inline string getSourceUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceUrl_, "") };
      inline Attribution& setSourceUrl(string sourceUrl) { DARABONBA_PTR_SET_VALUE(sourceUrl_, sourceUrl) };


      // variantId Field Functions 
      bool hasVariantId() const { return this->variantId_ != nullptr;};
      void deleteVariantId() { this->variantId_ = nullptr;};
      inline string getVariantId() const { DARABONBA_PTR_GET_DEFAULT(variantId_, "") };
      inline Attribution& setVariantId(string variantId) { DARABONBA_PTR_SET_VALUE(variantId_, variantId) };


    protected:
      // The author or publisher of the dataset.
      shared_ptr<string> author_ {};
      // The ID of the source entry in the data marketplace.
      shared_ptr<string> catalogId_ {};
      // The SPDX identifier of the open-source license.
      shared_ptr<string> license_ {};
      // The full text of the open-source license.
      shared_ptr<string> licenseText_ {};
      // The name of the source dataset.
      shared_ptr<string> name_ {};
      // The content of the open-source attribution notice.
      shared_ptr<string> notice_ {};
      // The version identifier of the source dataset.
      shared_ptr<string> releaseId_ {};
      // The SHA-256 checksum of the source data package.
      shared_ptr<string> sha256_ {};
      // The URL of the upstream open-source repository.
      shared_ptr<string> sourceUrl_ {};
      // The variant identifier of the source dataset.
      shared_ptr<string> variantId_ {};
    };

    virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->attribution_ == nullptr && this->createTime_ == nullptr && this->datasetName_ == nullptr && this->description_ == nullptr && this->isFavorite_ == nullptr
        && this->labels_ == nullptr && this->regionId_ == nullptr && this->requestId_ == nullptr && this->schema_ == nullptr && this->ttlDays_ == nullptr
        && this->updateTime_ == nullptr; };
    // agentSpace Field Functions 
    bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
    void deleteAgentSpace() { this->agentSpace_ = nullptr;};
    inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
    inline GetDatasetResponseBody& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


    // attribution Field Functions 
    bool hasAttribution() const { return this->attribution_ != nullptr;};
    void deleteAttribution() { this->attribution_ = nullptr;};
    inline const GetDatasetResponseBody::Attribution & getAttribution() const { DARABONBA_PTR_GET_CONST(attribution_, GetDatasetResponseBody::Attribution) };
    inline GetDatasetResponseBody::Attribution getAttribution() { DARABONBA_PTR_GET(attribution_, GetDatasetResponseBody::Attribution) };
    inline GetDatasetResponseBody& setAttribution(const GetDatasetResponseBody::Attribution & attribution) { DARABONBA_PTR_SET_VALUE(attribution_, attribution) };
    inline GetDatasetResponseBody& setAttribution(GetDatasetResponseBody::Attribution && attribution) { DARABONBA_PTR_SET_RVALUE(attribution_, attribution) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline GetDatasetResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // datasetName Field Functions 
    bool hasDatasetName() const { return this->datasetName_ != nullptr;};
    void deleteDatasetName() { this->datasetName_ = nullptr;};
    inline string getDatasetName() const { DARABONBA_PTR_GET_DEFAULT(datasetName_, "") };
    inline GetDatasetResponseBody& setDatasetName(string datasetName) { DARABONBA_PTR_SET_VALUE(datasetName_, datasetName) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetDatasetResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // isFavorite Field Functions 
    bool hasIsFavorite() const { return this->isFavorite_ != nullptr;};
    void deleteIsFavorite() { this->isFavorite_ = nullptr;};
    inline bool getIsFavorite() const { DARABONBA_PTR_GET_DEFAULT(isFavorite_, false) };
    inline GetDatasetResponseBody& setIsFavorite(bool isFavorite) { DARABONBA_PTR_SET_VALUE(isFavorite_, isFavorite) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline const map<string, vector<string>> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, vector<string>>) };
    inline map<string, vector<string>> getLabels() { DARABONBA_PTR_GET(labels_, map<string, vector<string>>) };
    inline GetDatasetResponseBody& setLabels(const map<string, vector<string>> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
    inline GetDatasetResponseBody& setLabels(map<string, vector<string>> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetDatasetResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDatasetResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline const map<string, IndexKey> & getSchema() const { DARABONBA_PTR_GET_CONST(schema_, map<string, IndexKey>) };
    inline map<string, IndexKey> getSchema() { DARABONBA_PTR_GET(schema_, map<string, IndexKey>) };
    inline GetDatasetResponseBody& setSchema(const map<string, IndexKey> & schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };
    inline GetDatasetResponseBody& setSchema(map<string, IndexKey> && schema) { DARABONBA_PTR_SET_RVALUE(schema_, schema) };


    // ttlDays Field Functions 
    bool hasTtlDays() const { return this->ttlDays_ != nullptr;};
    void deleteTtlDays() { this->ttlDays_ = nullptr;};
    inline int32_t getTtlDays() const { DARABONBA_PTR_GET_DEFAULT(ttlDays_, 0) };
    inline GetDatasetResponseBody& setTtlDays(int32_t ttlDays) { DARABONBA_PTR_SET_VALUE(ttlDays_, ttlDays) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline GetDatasetResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The name of the agent space.
    shared_ptr<string> agentSpace_ {};
    // The snapshot information of the open-source license and source attribution when copied from the data marketplace.
    shared_ptr<GetDatasetResponseBody::Attribution> attribution_ {};
    // The time when the resource was created, in RFC 3339 format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
    shared_ptr<string> createTime_ {};
    // The name of the dataset.
    shared_ptr<string> datasetName_ {};
    // The description of the dataset.
    shared_ptr<string> description_ {};
    // Indicates whether the dataset is added to favorites.
    shared_ptr<bool> isFavorite_ {};
    // The labels of the dataset.
    shared_ptr<map<string, vector<string>>> labels_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The table schema of the dataset.
    shared_ptr<map<string, IndexKey>> schema_ {};
    // The data retention period in days.
    shared_ptr<int32_t> ttlDays_ {};
    // The time when the resource was last updated, in RFC 3339 format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
