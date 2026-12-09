// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HOTREPLACESPEC_HPP_
#define ALIBABACLOUD_MODELS_HOTREPLACESPEC_HPP_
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
  class HotReplaceSpec : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HotReplaceSpec& obj) { 
      DARABONBA_PTR_TO_JSON(PodNames, podNames_);
      DARABONBA_PTR_TO_JSON(PreparationTimeoutSeconds, preparationTimeoutSeconds_);
    };
    friend void from_json(const Darabonba::Json& j, HotReplaceSpec& obj) { 
      DARABONBA_PTR_FROM_JSON(PodNames, podNames_);
      DARABONBA_PTR_FROM_JSON(PreparationTimeoutSeconds, preparationTimeoutSeconds_);
    };
    HotReplaceSpec() = default ;
    HotReplaceSpec(const HotReplaceSpec &) = default ;
    HotReplaceSpec(HotReplaceSpec &&) = default ;
    HotReplaceSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HotReplaceSpec() = default ;
    HotReplaceSpec& operator=(const HotReplaceSpec &) = default ;
    HotReplaceSpec& operator=(HotReplaceSpec &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->podNames_ == nullptr
        && this->preparationTimeoutSeconds_ == nullptr; };
    // podNames Field Functions 
    bool hasPodNames() const { return this->podNames_ != nullptr;};
    void deletePodNames() { this->podNames_ = nullptr;};
    inline const vector<string> & getPodNames() const { DARABONBA_PTR_GET_CONST(podNames_, vector<string>) };
    inline vector<string> getPodNames() { DARABONBA_PTR_GET(podNames_, vector<string>) };
    inline HotReplaceSpec& setPodNames(const vector<string> & podNames) { DARABONBA_PTR_SET_VALUE(podNames_, podNames) };
    inline HotReplaceSpec& setPodNames(vector<string> && podNames) { DARABONBA_PTR_SET_RVALUE(podNames_, podNames) };


    // preparationTimeoutSeconds Field Functions 
    bool hasPreparationTimeoutSeconds() const { return this->preparationTimeoutSeconds_ != nullptr;};
    void deletePreparationTimeoutSeconds() { this->preparationTimeoutSeconds_ = nullptr;};
    inline int32_t getPreparationTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(preparationTimeoutSeconds_, 0) };
    inline HotReplaceSpec& setPreparationTimeoutSeconds(int32_t preparationTimeoutSeconds) { DARABONBA_PTR_SET_VALUE(preparationTimeoutSeconds_, preparationTimeoutSeconds) };


  protected:
    // The list of pods to be replaced, such as dlcxxx-master-0 and dlcxxx-worker-1.
    shared_ptr<vector<string>> podNames_ {};
    // The timeout period for preparing standby resources. Default value: 600 seconds.
    shared_ptr<int32_t> preparationTimeoutSeconds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
