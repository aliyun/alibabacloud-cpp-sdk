// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PREVIEWTABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PREVIEWTABLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class PreviewTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PreviewTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
      DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
    };
    friend void from_json(const Darabonba::Json& j, PreviewTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
      DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
    };
    PreviewTableRequest() = default ;
    PreviewTableRequest(const PreviewTableRequest &) = default ;
    PreviewTableRequest(PreviewTableRequest &&) = default ;
    PreviewTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PreviewTableRequest() = default ;
    PreviewTableRequest& operator=(const PreviewTableRequest &) = default ;
    PreviewTableRequest& operator=(PreviewTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxItem_ == nullptr
        && this->schemaName_ == nullptr; };
    // maxItem Field Functions 
    bool hasMaxItem() const { return this->maxItem_ != nullptr;};
    void deleteMaxItem() { this->maxItem_ = nullptr;};
    inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
    inline PreviewTableRequest& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline PreviewTableRequest& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


  protected:
    // The maximum number of rows to return for the preview. Default value: 10. The value cannot exceed the upper limit configured on the server.
    shared_ptr<int32_t> maxItem_ {};
    // The name of the target schema.
    shared_ptr<string> schemaName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
