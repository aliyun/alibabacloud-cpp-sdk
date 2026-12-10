// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDATASETRECORDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDATASETRECORDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class CreateDataSetRecordRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDataSetRecordRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DataSetId, dataSetId_);
      DARABONBA_PTR_TO_JSON(DataSetRecordValues, dataSetRecordValues_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDataSetRecordRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DataSetId, dataSetId_);
      DARABONBA_PTR_FROM_JSON(DataSetRecordValues, dataSetRecordValues_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
    };
    CreateDataSetRecordRequest() = default ;
    CreateDataSetRecordRequest(const CreateDataSetRecordRequest &) = default ;
    CreateDataSetRecordRequest(CreateDataSetRecordRequest &&) = default ;
    CreateDataSetRecordRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDataSetRecordRequest() = default ;
    CreateDataSetRecordRequest& operator=(const CreateDataSetRecordRequest &) = default ;
    CreateDataSetRecordRequest& operator=(CreateDataSetRecordRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dataSetId_ == nullptr && this->dataSetRecordValues_ == nullptr && this->lang_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateDataSetRecordRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dataSetId Field Functions 
    bool hasDataSetId() const { return this->dataSetId_ != nullptr;};
    void deleteDataSetId() { this->dataSetId_ = nullptr;};
    inline string getDataSetId() const { DARABONBA_PTR_GET_DEFAULT(dataSetId_, "") };
    inline CreateDataSetRecordRequest& setDataSetId(string dataSetId) { DARABONBA_PTR_SET_VALUE(dataSetId_, dataSetId) };


    // dataSetRecordValues Field Functions 
    bool hasDataSetRecordValues() const { return this->dataSetRecordValues_ != nullptr;};
    void deleteDataSetRecordValues() { this->dataSetRecordValues_ = nullptr;};
    inline string getDataSetRecordValues() const { DARABONBA_PTR_GET_DEFAULT(dataSetRecordValues_, "") };
    inline CreateDataSetRecordRequest& setDataSetRecordValues(string dataSetRecordValues) { DARABONBA_PTR_SET_VALUE(dataSetRecordValues_, dataSetRecordValues) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateDataSetRecordRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


  protected:
    // The optional request token. The operation checks for duplicate records based on the primary key of the dataset.
    shared_ptr<string> clientToken_ {};
    // The ID of the dataset to which the record is written.
    // 
    // This parameter is required.
    shared_ptr<string> dataSetId_ {};
    // The JSON object string, which must contain the primary key field of the dataset and its value.
    // 
    // This parameter is required.
    shared_ptr<string> dataSetRecordValues_ {};
    // The language type. Valid values: zh (Chinese) and en (English).
    shared_ptr<string> lang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
