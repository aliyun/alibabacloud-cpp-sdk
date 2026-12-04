// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERUTILITYBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERUTILITYBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoClusterUtilityByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterUtilityByProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(sinceCreated, sinceCreated_);
      DARABONBA_PTR_TO_JSON(table, table_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterUtilityByProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(sinceCreated, sinceCreated_);
      DARABONBA_PTR_FROM_JSON(table, table_);
    };
    GetAutoClusterUtilityByProjectRequest() = default ;
    GetAutoClusterUtilityByProjectRequest(const GetAutoClusterUtilityByProjectRequest &) = default ;
    GetAutoClusterUtilityByProjectRequest(GetAutoClusterUtilityByProjectRequest &&) = default ;
    GetAutoClusterUtilityByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterUtilityByProjectRequest() = default ;
    GetAutoClusterUtilityByProjectRequest& operator=(const GetAutoClusterUtilityByProjectRequest &) = default ;
    GetAutoClusterUtilityByProjectRequest& operator=(GetAutoClusterUtilityByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schema_ == nullptr
        && this->sinceCreated_ == nullptr && this->table_ == nullptr; };
    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetAutoClusterUtilityByProjectRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // sinceCreated Field Functions 
    bool hasSinceCreated() const { return this->sinceCreated_ != nullptr;};
    void deleteSinceCreated() { this->sinceCreated_ = nullptr;};
    inline bool getSinceCreated() const { DARABONBA_PTR_GET_DEFAULT(sinceCreated_, false) };
    inline GetAutoClusterUtilityByProjectRequest& setSinceCreated(bool sinceCreated) { DARABONBA_PTR_SET_VALUE(sinceCreated_, sinceCreated) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline GetAutoClusterUtilityByProjectRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The name of the schema to which the table belongs.
    shared_ptr<string> schema_ {};
    // Specifies the scope of benefit statistics. A value of false specifies that the daily benefits from the latest batch of data are retrieved. A value of true specifies that the cumulative benefits after auto-clustering is applied are calculated. Default value: false.
    shared_ptr<bool> sinceCreated_ {};
    // The name of the MaxCompute table.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
