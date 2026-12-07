// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATETHIRDAPPSECRETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATETHIRDAPPSECRETSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class OperateThirdAppSecretsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateThirdAppSecretsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(OperateType, operateType_);
    };
    friend void from_json(const Darabonba::Json& j, OperateThirdAppSecretsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(OperateType, operateType_);
    };
    OperateThirdAppSecretsRequest() = default ;
    OperateThirdAppSecretsRequest(const OperateThirdAppSecretsRequest &) = default ;
    OperateThirdAppSecretsRequest(OperateThirdAppSecretsRequest &&) = default ;
    OperateThirdAppSecretsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateThirdAppSecretsRequest() = default ;
    OperateThirdAppSecretsRequest& operator=(const OperateThirdAppSecretsRequest &) = default ;
    OperateThirdAppSecretsRequest& operator=(OperateThirdAppSecretsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->operateType_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline OperateThirdAppSecretsRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // operateType Field Functions 
    bool hasOperateType() const { return this->operateType_ != nullptr;};
    void deleteOperateType() { this->operateType_ = nullptr;};
    inline string getOperateType() const { DARABONBA_PTR_GET_DEFAULT(operateType_, "") };
    inline OperateThirdAppSecretsRequest& setOperateType(string operateType) { DARABONBA_PTR_SET_VALUE(operateType_, operateType) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The type of operation to perform on the third-party application key.
    shared_ptr<string> operateType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
