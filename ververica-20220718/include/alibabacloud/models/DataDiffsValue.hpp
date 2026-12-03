// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DATADIFFSVALUE_HPP_
#define ALIBABACLOUD_MODELS_DATADIFFSVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class DataDiffsValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DataDiffsValue& obj) { 
      DARABONBA_PTR_TO_JSON(path, path_);
      DARABONBA_PTR_TO_JSON(diff, diff_);
      DARABONBA_PTR_TO_JSON(originalContent, originalContent_);
      DARABONBA_PTR_TO_JSON(changedContent, changedContent_);
    };
    friend void from_json(const Darabonba::Json& j, DataDiffsValue& obj) { 
      DARABONBA_PTR_FROM_JSON(path, path_);
      DARABONBA_PTR_FROM_JSON(diff, diff_);
      DARABONBA_PTR_FROM_JSON(originalContent, originalContent_);
      DARABONBA_PTR_FROM_JSON(changedContent, changedContent_);
    };
    DataDiffsValue() = default ;
    DataDiffsValue(const DataDiffsValue &) = default ;
    DataDiffsValue(DataDiffsValue &&) = default ;
    DataDiffsValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DataDiffsValue() = default ;
    DataDiffsValue& operator=(const DataDiffsValue &) = default ;
    DataDiffsValue& operator=(DataDiffsValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->path_ == nullptr
        && this->diff_ == nullptr && this->originalContent_ == nullptr && this->changedContent_ == nullptr; };
    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline DataDiffsValue& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // diff Field Functions 
    bool hasDiff() const { return this->diff_ != nullptr;};
    void deleteDiff() { this->diff_ = nullptr;};
    inline string getDiff() const { DARABONBA_PTR_GET_DEFAULT(diff_, "") };
    inline DataDiffsValue& setDiff(string diff) { DARABONBA_PTR_SET_VALUE(diff_, diff) };


    // originalContent Field Functions 
    bool hasOriginalContent() const { return this->originalContent_ != nullptr;};
    void deleteOriginalContent() { this->originalContent_ = nullptr;};
    inline string getOriginalContent() const { DARABONBA_PTR_GET_DEFAULT(originalContent_, "") };
    inline DataDiffsValue& setOriginalContent(string originalContent) { DARABONBA_PTR_SET_VALUE(originalContent_, originalContent) };


    // changedContent Field Functions 
    bool hasChangedContent() const { return this->changedContent_ != nullptr;};
    void deleteChangedContent() { this->changedContent_ = nullptr;};
    inline string getChangedContent() const { DARABONBA_PTR_GET_DEFAULT(changedContent_, "") };
    inline DataDiffsValue& setChangedContent(string changedContent) { DARABONBA_PTR_SET_VALUE(changedContent_, changedContent) };


  protected:
    // The file path.
    shared_ptr<string> path_ {};
    // The diff content.
    shared_ptr<string> diff_ {};
    // The original content.
    shared_ptr<string> originalContent_ {};
    // The changed content.
    shared_ptr<string> changedContent_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
