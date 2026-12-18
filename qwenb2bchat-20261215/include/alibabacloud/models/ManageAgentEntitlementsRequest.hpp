// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MANAGEAGENTENTITLEMENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MANAGEAGENTENTITLEMENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261215
{
namespace Models
{
  class ManageAgentEntitlementsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ManageAgentEntitlementsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_PTR_TO_JSON(edition, edition_);
      DARABONBA_PTR_TO_JSON(operationId, operationId_);
    };
    friend void from_json(const Darabonba::Json& j, ManageAgentEntitlementsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_PTR_FROM_JSON(edition, edition_);
      DARABONBA_PTR_FROM_JSON(operationId, operationId_);
    };
    ManageAgentEntitlementsRequest() = default ;
    ManageAgentEntitlementsRequest(const ManageAgentEntitlementsRequest &) = default ;
    ManageAgentEntitlementsRequest(ManageAgentEntitlementsRequest &&) = default ;
    ManageAgentEntitlementsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ManageAgentEntitlementsRequest() = default ;
    ManageAgentEntitlementsRequest& operator=(const ManageAgentEntitlementsRequest &) = default ;
    ManageAgentEntitlementsRequest& operator=(ManageAgentEntitlementsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->edition_ == nullptr && this->operationId_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline ManageAgentEntitlementsRequest& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // edition Field Functions 
    bool hasEdition() const { return this->edition_ != nullptr;};
    void deleteEdition() { this->edition_ = nullptr;};
    inline string getEdition() const { DARABONBA_PTR_GET_DEFAULT(edition_, "") };
    inline ManageAgentEntitlementsRequest& setEdition(string edition) { DARABONBA_PTR_SET_VALUE(edition_, edition) };


    // operationId Field Functions 
    bool hasOperationId() const { return this->operationId_ != nullptr;};
    void deleteOperationId() { this->operationId_ = nullptr;};
    inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
    inline ManageAgentEntitlementsRequest& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


  protected:
    // 权益操作。QUERY 查询，UPGRADE 升级，DOWNGRADE 降级。
    // 
    // This parameter is required.
    shared_ptr<string> action_ {};
    // 目标版本。升级和降级时必填。
    shared_ptr<string> edition_ {};
    // 幂等标识。升降级时必填。同一操作重试沿用原值，格式为 1 至 64 位字母、数字或 ._-。
    shared_ptr<string> operationId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261215
#endif
