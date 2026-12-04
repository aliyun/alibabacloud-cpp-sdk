// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERESTIMATEDUTILITYBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERESTIMATEDUTILITYBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoClusterEstimatedUtilityByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterEstimatedUtilityByProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(date, date_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(table, table_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterEstimatedUtilityByProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(date, date_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(table, table_);
    };
    GetAutoClusterEstimatedUtilityByProjectRequest() = default ;
    GetAutoClusterEstimatedUtilityByProjectRequest(const GetAutoClusterEstimatedUtilityByProjectRequest &) = default ;
    GetAutoClusterEstimatedUtilityByProjectRequest(GetAutoClusterEstimatedUtilityByProjectRequest &&) = default ;
    GetAutoClusterEstimatedUtilityByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterEstimatedUtilityByProjectRequest() = default ;
    GetAutoClusterEstimatedUtilityByProjectRequest& operator=(const GetAutoClusterEstimatedUtilityByProjectRequest &) = default ;
    GetAutoClusterEstimatedUtilityByProjectRequest& operator=(GetAutoClusterEstimatedUtilityByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->date_ == nullptr
        && this->schema_ == nullptr && this->table_ == nullptr; };
    // date Field Functions 
    bool hasDate() const { return this->date_ != nullptr;};
    void deleteDate() { this->date_ = nullptr;};
    inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
    inline GetAutoClusterEstimatedUtilityByProjectRequest& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetAutoClusterEstimatedUtilityByProjectRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline GetAutoClusterEstimatedUtilityByProjectRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The date of the analysis batch, in the yyyyMMdd format. If this parameter is not specified, the latest batch of the corresponding dataset is used.
    shared_ptr<string> date_ {};
    // The name of the schema to which the table belongs.
    shared_ptr<string> schema_ {};
    // The name of the MaxCompute table.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
