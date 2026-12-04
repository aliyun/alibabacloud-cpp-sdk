// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATAINGESTIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDATAINGESTIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class ListDataIngestionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDataIngestionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataIngestionIds, dataIngestionIds_);
      DARABONBA_PTR_TO_JSON(DataIngestionStatus, dataIngestionStatus_);
      DARABONBA_PTR_TO_JSON(DataIngestionTemplateIds, dataIngestionTemplateIds_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(NormalizationSchemaIds, normalizationSchemaIds_);
      DARABONBA_PTR_TO_JSON(ProductId, productId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
    };
    friend void from_json(const Darabonba::Json& j, ListDataIngestionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataIngestionIds, dataIngestionIds_);
      DARABONBA_PTR_FROM_JSON(DataIngestionStatus, dataIngestionStatus_);
      DARABONBA_PTR_FROM_JSON(DataIngestionTemplateIds, dataIngestionTemplateIds_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(NormalizationSchemaIds, normalizationSchemaIds_);
      DARABONBA_PTR_FROM_JSON(ProductId, productId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
    };
    ListDataIngestionsRequest() = default ;
    ListDataIngestionsRequest(const ListDataIngestionsRequest &) = default ;
    ListDataIngestionsRequest(ListDataIngestionsRequest &&) = default ;
    ListDataIngestionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDataIngestionsRequest() = default ;
    ListDataIngestionsRequest& operator=(const ListDataIngestionsRequest &) = default ;
    ListDataIngestionsRequest& operator=(ListDataIngestionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataIngestionIds_ == nullptr
        && this->dataIngestionStatus_ == nullptr && this->dataIngestionTemplateIds_ == nullptr && this->lang_ == nullptr && this->normalizationSchemaIds_ == nullptr && this->productId_ == nullptr
        && this->regionId_ == nullptr && this->roleFor_ == nullptr; };
    // dataIngestionIds Field Functions 
    bool hasDataIngestionIds() const { return this->dataIngestionIds_ != nullptr;};
    void deleteDataIngestionIds() { this->dataIngestionIds_ = nullptr;};
    inline const vector<string> & getDataIngestionIds() const { DARABONBA_PTR_GET_CONST(dataIngestionIds_, vector<string>) };
    inline vector<string> getDataIngestionIds() { DARABONBA_PTR_GET(dataIngestionIds_, vector<string>) };
    inline ListDataIngestionsRequest& setDataIngestionIds(const vector<string> & dataIngestionIds) { DARABONBA_PTR_SET_VALUE(dataIngestionIds_, dataIngestionIds) };
    inline ListDataIngestionsRequest& setDataIngestionIds(vector<string> && dataIngestionIds) { DARABONBA_PTR_SET_RVALUE(dataIngestionIds_, dataIngestionIds) };


    // dataIngestionStatus Field Functions 
    bool hasDataIngestionStatus() const { return this->dataIngestionStatus_ != nullptr;};
    void deleteDataIngestionStatus() { this->dataIngestionStatus_ = nullptr;};
    inline string getDataIngestionStatus() const { DARABONBA_PTR_GET_DEFAULT(dataIngestionStatus_, "") };
    inline ListDataIngestionsRequest& setDataIngestionStatus(string dataIngestionStatus) { DARABONBA_PTR_SET_VALUE(dataIngestionStatus_, dataIngestionStatus) };


    // dataIngestionTemplateIds Field Functions 
    bool hasDataIngestionTemplateIds() const { return this->dataIngestionTemplateIds_ != nullptr;};
    void deleteDataIngestionTemplateIds() { this->dataIngestionTemplateIds_ = nullptr;};
    inline const vector<string> & getDataIngestionTemplateIds() const { DARABONBA_PTR_GET_CONST(dataIngestionTemplateIds_, vector<string>) };
    inline vector<string> getDataIngestionTemplateIds() { DARABONBA_PTR_GET(dataIngestionTemplateIds_, vector<string>) };
    inline ListDataIngestionsRequest& setDataIngestionTemplateIds(const vector<string> & dataIngestionTemplateIds) { DARABONBA_PTR_SET_VALUE(dataIngestionTemplateIds_, dataIngestionTemplateIds) };
    inline ListDataIngestionsRequest& setDataIngestionTemplateIds(vector<string> && dataIngestionTemplateIds) { DARABONBA_PTR_SET_RVALUE(dataIngestionTemplateIds_, dataIngestionTemplateIds) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListDataIngestionsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // normalizationSchemaIds Field Functions 
    bool hasNormalizationSchemaIds() const { return this->normalizationSchemaIds_ != nullptr;};
    void deleteNormalizationSchemaIds() { this->normalizationSchemaIds_ = nullptr;};
    inline const vector<string> & getNormalizationSchemaIds() const { DARABONBA_PTR_GET_CONST(normalizationSchemaIds_, vector<string>) };
    inline vector<string> getNormalizationSchemaIds() { DARABONBA_PTR_GET(normalizationSchemaIds_, vector<string>) };
    inline ListDataIngestionsRequest& setNormalizationSchemaIds(const vector<string> & normalizationSchemaIds) { DARABONBA_PTR_SET_VALUE(normalizationSchemaIds_, normalizationSchemaIds) };
    inline ListDataIngestionsRequest& setNormalizationSchemaIds(vector<string> && normalizationSchemaIds) { DARABONBA_PTR_SET_RVALUE(normalizationSchemaIds_, normalizationSchemaIds) };


    // productId Field Functions 
    bool hasProductId() const { return this->productId_ != nullptr;};
    void deleteProductId() { this->productId_ = nullptr;};
    inline string getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, "") };
    inline ListDataIngestionsRequest& setProductId(string productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListDataIngestionsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline ListDataIngestionsRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


  protected:
    // The list of data ingestion policy IDs.
    shared_ptr<vector<string>> dataIngestionIds_ {};
    // The data accessed state. Valid values:
    // - enabled: Enabled.
    // - disabled: Disabled.
    shared_ptr<string> dataIngestionStatus_ {};
    // The list of data ingestion template IDs.
    shared_ptr<vector<string>> dataIngestionTemplateIds_ {};
    // The language of the response message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    // Note: This parameter is actually required. If it is not provided, the API returns a 400 error: "The specified Lang can not be empty.".
    shared_ptr<string> lang_ {};
    // The list of normalization schema IDs.
    shared_ptr<vector<string>> normalizationSchemaIds_ {};
    // The product ID.
    shared_ptr<string> productId_ {};
    // The region where the data management center for threat analysis is located. You must select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: The assets are located in the Chinese mainland.
    // - ap-southeast-1: The assets are located outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
