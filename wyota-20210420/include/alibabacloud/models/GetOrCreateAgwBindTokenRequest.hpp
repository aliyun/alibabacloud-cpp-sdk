// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETORCREATEAGWBINDTOKENREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETORCREATEAGWBINDTOKENREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class GetOrCreateAgwBindTokenRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOrCreateAgwBindTokenRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_TO_JSON(TerminalGroupId, terminalGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, GetOrCreateAgwBindTokenRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_FROM_JSON(TerminalGroupId, terminalGroupId_);
    };
    GetOrCreateAgwBindTokenRequest() = default ;
    GetOrCreateAgwBindTokenRequest(const GetOrCreateAgwBindTokenRequest &) = default ;
    GetOrCreateAgwBindTokenRequest(GetOrCreateAgwBindTokenRequest &&) = default ;
    GetOrCreateAgwBindTokenRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOrCreateAgwBindTokenRequest() = default ;
    GetOrCreateAgwBindTokenRequest& operator=(const GetOrCreateAgwBindTokenRequest &) = default ;
    GetOrCreateAgwBindTokenRequest& operator=(GetOrCreateAgwBindTokenRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mainBizType_ == nullptr
        && this->terminalGroupId_ == nullptr; };
    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline GetOrCreateAgwBindTokenRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


    // terminalGroupId Field Functions 
    bool hasTerminalGroupId() const { return this->terminalGroupId_ != nullptr;};
    void deleteTerminalGroupId() { this->terminalGroupId_ = nullptr;};
    inline string getTerminalGroupId() const { DARABONBA_PTR_GET_DEFAULT(terminalGroupId_, "") };
    inline GetOrCreateAgwBindTokenRequest& setTerminalGroupId(string terminalGroupId) { DARABONBA_PTR_SET_VALUE(terminalGroupId_, terminalGroupId) };


  protected:
    // The main business type.
    shared_ptr<string> mainBizType_ {};
    // The ID of the terminal group.
    shared_ptr<string> terminalGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
