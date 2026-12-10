// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYAZREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYAZREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListDisasterRecoveryAzRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDisasterRecoveryAzRequest& obj) { 
      DARABONBA_PTR_TO_JSON(region, region_);
    };
    friend void from_json(const Darabonba::Json& j, ListDisasterRecoveryAzRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(region, region_);
    };
    ListDisasterRecoveryAzRequest() = default ;
    ListDisasterRecoveryAzRequest(const ListDisasterRecoveryAzRequest &) = default ;
    ListDisasterRecoveryAzRequest(ListDisasterRecoveryAzRequest &&) = default ;
    ListDisasterRecoveryAzRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDisasterRecoveryAzRequest() = default ;
    ListDisasterRecoveryAzRequest& operator=(const ListDisasterRecoveryAzRequest &) = default ;
    ListDisasterRecoveryAzRequest& operator=(ListDisasterRecoveryAzRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->region_ == nullptr; };
    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ListDisasterRecoveryAzRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


  protected:
    // The region ID used when querying the compute quotas of the project. If omitted, the region of the current request is used.
    shared_ptr<string> region_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
