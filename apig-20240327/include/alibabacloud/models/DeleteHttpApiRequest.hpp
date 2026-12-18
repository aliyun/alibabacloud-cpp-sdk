// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEHTTPAPIREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEHTTPAPIREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class DeleteHttpApiRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteHttpApiRequest& obj) { 
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(dryRun, dryRun_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteHttpApiRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(dryRun, dryRun_);
    };
    DeleteHttpApiRequest() = default ;
    DeleteHttpApiRequest(const DeleteHttpApiRequest &) = default ;
    DeleteHttpApiRequest(DeleteHttpApiRequest &&) = default ;
    DeleteHttpApiRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteHttpApiRequest() = default ;
    DeleteHttpApiRequest& operator=(const DeleteHttpApiRequest &) = default ;
    DeleteHttpApiRequest& operator=(DeleteHttpApiRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dryRun_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline DeleteHttpApiRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline DeleteHttpApiRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


  protected:
    // The client token that is used to ensure idempotence. If you use the same client token and request parameters to repeatedly call this operation on the same HTTP API, the system returns the result of the first successful call.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform only a dry run. If you set this parameter to true, the system performs all synchronous checks that are identical to those in an actual deletion, including deletion admission checks such as preventing the deletion of published APIs. However, the system does not delete the API, clean up any associated configurations, or produce side effects. If this parameter is left empty or set to false, the behavior is the same as that of the existing version.
    shared_ptr<bool> dryRun_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
