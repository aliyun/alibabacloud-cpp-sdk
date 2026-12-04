// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETTABLESTORAGETIERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETTABLESTORAGETIERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class SetTableStorageTierRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetTableStorageTierRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, SetTableStorageTierRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    SetTableStorageTierRequest() = default ;
    SetTableStorageTierRequest(const SetTableStorageTierRequest &) = default ;
    SetTableStorageTierRequest(SetTableStorageTierRequest &&) = default ;
    SetTableStorageTierRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetTableStorageTierRequest() = default ;
    SetTableStorageTierRequest& operator=(const SetTableStorageTierRequest &) = default ;
    SetTableStorageTierRequest& operator=(SetTableStorageTierRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(partitionSpec, partitionSpec_);
        DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
        DARABONBA_PTR_TO_JSON(storageTier, storageTier_);
        DARABONBA_PTR_TO_JSON(tableName, tableName_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(partitionSpec, partitionSpec_);
        DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
        DARABONBA_PTR_FROM_JSON(storageTier, storageTier_);
        DARABONBA_PTR_FROM_JSON(tableName, tableName_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->partitionSpec_ == nullptr
        && this->schemaName_ == nullptr && this->storageTier_ == nullptr && this->tableName_ == nullptr; };
      // partitionSpec Field Functions 
      bool hasPartitionSpec() const { return this->partitionSpec_ != nullptr;};
      void deletePartitionSpec() { this->partitionSpec_ = nullptr;};
      inline string getPartitionSpec() const { DARABONBA_PTR_GET_DEFAULT(partitionSpec_, "") };
      inline Body& setPartitionSpec(string partitionSpec) { DARABONBA_PTR_SET_VALUE(partitionSpec_, partitionSpec) };


      // schemaName Field Functions 
      bool hasSchemaName() const { return this->schemaName_ != nullptr;};
      void deleteSchemaName() { this->schemaName_ = nullptr;};
      inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
      inline Body& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


      // storageTier Field Functions 
      bool hasStorageTier() const { return this->storageTier_ != nullptr;};
      void deleteStorageTier() { this->storageTier_ = nullptr;};
      inline string getStorageTier() const { DARABONBA_PTR_GET_DEFAULT(storageTier_, "") };
      inline Body& setStorageTier(string storageTier) { DARABONBA_PTR_SET_VALUE(storageTier_, storageTier) };


      // tableName Field Functions 
      bool hasTableName() const { return this->tableName_ != nullptr;};
      void deleteTableName() { this->tableName_ = nullptr;};
      inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
      inline Body& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


    protected:
      // The partition expression, in the format of ds=20240101/region=cn. If this parameter is not specified, the operation is performed at the table level.
      shared_ptr<string> partitionSpec_ {};
      // The name of the schema. If this parameter is not specified, the default schema is used.
      shared_ptr<string> schemaName_ {};
      // The target storage tier.
      shared_ptr<string> storageTier_ {};
      // The name of the table.
      shared_ptr<string> tableName_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const vector<SetTableStorageTierRequest::Body> & getBody() const { DARABONBA_PTR_GET_CONST(body_, vector<SetTableStorageTierRequest::Body>) };
    inline vector<SetTableStorageTierRequest::Body> getBody() { DARABONBA_PTR_GET(body_, vector<SetTableStorageTierRequest::Body>) };
    inline SetTableStorageTierRequest& setBody(const vector<SetTableStorageTierRequest::Body> & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline SetTableStorageTierRequest& setBody(vector<SetTableStorageTierRequest::Body> && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The list of tables or partitions for which to set the storage tiers.
    shared_ptr<vector<SetTableStorageTierRequest::Body>> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
