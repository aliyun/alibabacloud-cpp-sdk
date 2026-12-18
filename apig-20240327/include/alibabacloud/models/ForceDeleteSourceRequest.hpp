// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FORCEDELETESOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FORCEDELETESOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ForceDeleteSourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ForceDeleteSourceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(confirmationToken, confirmationToken_);
      DARABONBA_PTR_TO_JSON(dryRun, dryRun_);
    };
    friend void from_json(const Darabonba::Json& j, ForceDeleteSourceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(confirmationToken, confirmationToken_);
      DARABONBA_PTR_FROM_JSON(dryRun, dryRun_);
    };
    ForceDeleteSourceRequest() = default ;
    ForceDeleteSourceRequest(const ForceDeleteSourceRequest &) = default ;
    ForceDeleteSourceRequest(ForceDeleteSourceRequest &&) = default ;
    ForceDeleteSourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ForceDeleteSourceRequest() = default ;
    ForceDeleteSourceRequest& operator=(const ForceDeleteSourceRequest &) = default ;
    ForceDeleteSourceRequest& operator=(ForceDeleteSourceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->confirmationToken_ == nullptr
        && this->dryRun_ == nullptr; };
    // confirmationToken Field Functions 
    bool hasConfirmationToken() const { return this->confirmationToken_ != nullptr;};
    void deleteConfirmationToken() { this->confirmationToken_ = nullptr;};
    inline string getConfirmationToken() const { DARABONBA_PTR_GET_DEFAULT(confirmationToken_, "") };
    inline ForceDeleteSourceRequest& setConfirmationToken(string confirmationToken) { DARABONBA_PTR_SET_VALUE(confirmationToken_, confirmationToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ForceDeleteSourceRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


  protected:
    // The short-lived confirmation token returned by the preview. This parameter is required when dryRun is set to false.
    shared_ptr<string> confirmationToken_ {};
    // Specifies whether to run in preview mode. A value of true indicates preview only. A value of false indicates that the user has verified and confirmed the deletion.
    // 
    // This parameter is required.
    shared_ptr<bool> dryRun_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
