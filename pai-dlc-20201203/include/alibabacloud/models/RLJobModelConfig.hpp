// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBMODELCONFIG_HPP_
#define ALIBABACLOUD_MODELS_RLJOBMODELCONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobModelConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobModelConfig& obj) { 
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Path, path_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobModelConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Path, path_);
    };
    RLJobModelConfig() = default ;
    RLJobModelConfig(const RLJobModelConfig &) = default ;
    RLJobModelConfig(RLJobModelConfig &&) = default ;
    RLJobModelConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobModelConfig() = default ;
    RLJobModelConfig& operator=(const RLJobModelConfig &) = default ;
    RLJobModelConfig& operator=(RLJobModelConfig &&) = default ;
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
    inline RLJobModelConfig& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline RLJobModelConfig& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


  protected:
    // 模型名称，在 Models 列表内唯一
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // 工作容器内的模型绝对路径；可位于 DataSources 挂载目录内，也可由镜像预置
    // 
    // This parameter is required.
    shared_ptr<string> path_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
