// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PROFILESPEC_HPP_
#define ALIBABACLOUD_MODELS_PROFILESPEC_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class ProfileSpec : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ProfileSpec& obj) { 
      DARABONBA_PTR_TO_JSON(Modules, modules_);
      DARABONBA_PTR_TO_JSON(WindowSeconds, windowSeconds_);
    };
    friend void from_json(const Darabonba::Json& j, ProfileSpec& obj) { 
      DARABONBA_PTR_FROM_JSON(Modules, modules_);
      DARABONBA_PTR_FROM_JSON(WindowSeconds, windowSeconds_);
    };
    ProfileSpec() = default ;
    ProfileSpec(const ProfileSpec &) = default ;
    ProfileSpec(ProfileSpec &&) = default ;
    ProfileSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ProfileSpec() = default ;
    ProfileSpec& operator=(const ProfileSpec &) = default ;
    ProfileSpec& operator=(ProfileSpec &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Modules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Modules& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Params, params_);
      };
      friend void from_json(const Darabonba::Json& j, Modules& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Params, params_);
      };
      Modules() = default ;
      Modules(const Modules &) = default ;
      Modules(Modules &&) = default ;
      Modules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Modules() = default ;
      Modules& operator=(const Modules &) = default ;
      Modules& operator=(Modules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Params : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Params& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Params& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Params() = default ;
        Params(const Params &) = default ;
        Params(Params &&) = default ;
        Params(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Params() = default ;
        Params& operator=(const Params &) = default ;
        Params& operator=(Params &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Params& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Params& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The name of the module parameter. Parameter names must be unique within the same module.
        // 
        // This parameter is required.
        shared_ptr<string> key_ {};
        // The value of the module parameter, specified as a string based on the parameter name. For backend, valid values are NonCupti and CuptiCoolBPF. Default value: NonCupti. For cudaGraphEnabled, valid values are true and false. Default value: false. If this parameter is set to true, you must specify CuptiCoolBPF for backend. For samplingFrequency, valid values are integers from 1 to 1000, and the Hz suffix is supported. Default value: 100. For samplingProbability, valid values are integers from 0 to 100. Default value: 10. This parameter is used only for the NonCupti backend.
        // 
        // This parameter is required.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->name_ == nullptr
        && this->params_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Modules& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // params Field Functions 
      bool hasParams() const { return this->params_ != nullptr;};
      void deleteParams() { this->params_ = nullptr;};
      inline const vector<Modules::Params> & getParams() const { DARABONBA_PTR_GET_CONST(params_, vector<Modules::Params>) };
      inline vector<Modules::Params> getParams() { DARABONBA_PTR_GET(params_, vector<Modules::Params>) };
      inline Modules& setParams(const vector<Modules::Params> & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
      inline Modules& setParams(vector<Modules::Params> && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


    protected:
      // The name of the collection module. Valid values: gpucuda-metric, cpu-stack, and gpu-kernel. GpuKernel is an alias for gpu-kernel.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // The parameters for the gpu-kernel module.
      shared_ptr<vector<Modules::Params>> params_ {};
    };

    virtual bool empty() const override { return this->modules_ == nullptr
        && this->windowSeconds_ == nullptr; };
    // modules Field Functions 
    bool hasModules() const { return this->modules_ != nullptr;};
    void deleteModules() { this->modules_ = nullptr;};
    inline const vector<ProfileSpec::Modules> & getModules() const { DARABONBA_PTR_GET_CONST(modules_, vector<ProfileSpec::Modules>) };
    inline vector<ProfileSpec::Modules> getModules() { DARABONBA_PTR_GET(modules_, vector<ProfileSpec::Modules>) };
    inline ProfileSpec& setModules(const vector<ProfileSpec::Modules> & modules) { DARABONBA_PTR_SET_VALUE(modules_, modules) };
    inline ProfileSpec& setModules(vector<ProfileSpec::Modules> && modules) { DARABONBA_PTR_SET_RVALUE(modules_, modules) };


    // windowSeconds Field Functions 
    bool hasWindowSeconds() const { return this->windowSeconds_ != nullptr;};
    void deleteWindowSeconds() { this->windowSeconds_ = nullptr;};
    inline int32_t getWindowSeconds() const { DARABONBA_PTR_GET_DEFAULT(windowSeconds_, 0) };
    inline ProfileSpec& setWindowSeconds(int32_t windowSeconds) { DARABONBA_PTR_SET_VALUE(windowSeconds_, windowSeconds) };


  protected:
    // The collection modules. Default value: cpu-stack and gpu-kernel. Module names are case-sensitive and must be unique within the same request. If gpu-kernel is not specified, CMS adds the default gpu-kernel configuration.
    shared_ptr<vector<ProfileSpec::Modules>> modules_ {};
    // The continuous capture window, in seconds. Valid values: 5 to 300. Default value: 30.
    shared_ptr<int32_t> windowSeconds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
