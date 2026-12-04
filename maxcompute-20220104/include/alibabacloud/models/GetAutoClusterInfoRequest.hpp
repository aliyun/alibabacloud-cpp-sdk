// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoClusterInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(sinceCreated, sinceCreated_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(sinceCreated, sinceCreated_);
    };
    GetAutoClusterInfoRequest() = default ;
    GetAutoClusterInfoRequest(const GetAutoClusterInfoRequest &) = default ;
    GetAutoClusterInfoRequest(GetAutoClusterInfoRequest &&) = default ;
    GetAutoClusterInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterInfoRequest() = default ;
    GetAutoClusterInfoRequest& operator=(const GetAutoClusterInfoRequest &) = default ;
    GetAutoClusterInfoRequest& operator=(GetAutoClusterInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schema_ == nullptr
        && this->sinceCreated_ == nullptr; };
    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetAutoClusterInfoRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // sinceCreated Field Functions 
    bool hasSinceCreated() const { return this->sinceCreated_ != nullptr;};
    void deleteSinceCreated() { this->sinceCreated_ = nullptr;};
    inline bool getSinceCreated() const { DARABONBA_PTR_GET_DEFAULT(sinceCreated_, false) };
    inline GetAutoClusterInfoRequest& setSinceCreated(bool sinceCreated) { DARABONBA_PTR_SET_VALUE(sinceCreated_, sinceCreated) };


  protected:
    // The name of the schema to which the table belongs.
    shared_ptr<string> schema_ {};
    // The scope of benefit statistics. A value of false indicates that the daily benefits from the latest batch of data are retrieved. A value of true indicates that the cumulative benefits after clustering is applied are calculated. Default value: false.
    shared_ptr<bool> sinceCreated_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
