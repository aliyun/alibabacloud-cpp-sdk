// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADCONTROLFILETYPEGROUP_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADCONTROLFILETYPEGROUP_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/DownloadControlFileType.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class DownloadControlFileTypeGroup : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadControlFileTypeGroup& obj) { 
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(Count, count_);
      DARABONBA_PTR_TO_JSON(Model, model_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadControlFileTypeGroup& obj) { 
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(Count, count_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
    };
    DownloadControlFileTypeGroup() = default ;
    DownloadControlFileTypeGroup(const DownloadControlFileTypeGroup &) = default ;
    DownloadControlFileTypeGroup(DownloadControlFileTypeGroup &&) = default ;
    DownloadControlFileTypeGroup(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadControlFileTypeGroup() = default ;
    DownloadControlFileTypeGroup& operator=(const DownloadControlFileTypeGroup &) = default ;
    DownloadControlFileTypeGroup& operator=(DownloadControlFileTypeGroup &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->category_ == nullptr
        && this->count_ == nullptr && this->model_ == nullptr; };
    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
    inline DownloadControlFileTypeGroup& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // count Field Functions 
    bool hasCount() const { return this->count_ != nullptr;};
    void deleteCount() { this->count_ = nullptr;};
    inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
    inline DownloadControlFileTypeGroup& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline const vector<DownloadControlFileType> & getModel() const { DARABONBA_PTR_GET_CONST(model_, vector<DownloadControlFileType>) };
    inline vector<DownloadControlFileType> getModel() { DARABONBA_PTR_GET(model_, vector<DownloadControlFileType>) };
    inline DownloadControlFileTypeGroup& setModel(const vector<DownloadControlFileType> & model) { DARABONBA_PTR_SET_VALUE(model_, model) };
    inline DownloadControlFileTypeGroup& setModel(vector<DownloadControlFileType> && model) { DARABONBA_PTR_SET_RVALUE(model_, model) };


  protected:
    shared_ptr<string> category_ {};
    shared_ptr<int32_t> count_ {};
    shared_ptr<vector<DownloadControlFileType>> model_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
