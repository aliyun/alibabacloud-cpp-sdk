// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBDATASETCONFIG_HPP_
#define ALIBABACLOUD_MODELS_RLJOBDATASETCONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobDatasetConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobDatasetConfig& obj) { 
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Path, path_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobDatasetConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Path, path_);
    };
    RLJobDatasetConfig() = default ;
    RLJobDatasetConfig(const RLJobDatasetConfig &) = default ;
    RLJobDatasetConfig(RLJobDatasetConfig &&) = default ;
    RLJobDatasetConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobDatasetConfig() = default ;
    RLJobDatasetConfig& operator=(const RLJobDatasetConfig &) = default ;
    RLJobDatasetConfig& operator=(RLJobDatasetConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->path_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline RLJobDatasetConfig& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline RLJobDatasetConfig& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


  protected:
    // The name of the dataset, which must be unique within the Datasets list.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The absolute path of the dataset in the worker container. The path can point to a directory or a file, and can be located in a DataSources mount directory or preset in the image.
    // 
    // This parameter is required.
    shared_ptr<string> path_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
