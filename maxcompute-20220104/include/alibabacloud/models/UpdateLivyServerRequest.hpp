// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATELIVYSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATELIVYSERVERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateLivyServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateLivyServerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(errMsg, errMsg_);
      DARABONBA_PTR_TO_JSON(status, status_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateLivyServerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(errMsg, errMsg_);
      DARABONBA_PTR_FROM_JSON(status, status_);
    };
    UpdateLivyServerRequest() = default ;
    UpdateLivyServerRequest(const UpdateLivyServerRequest &) = default ;
    UpdateLivyServerRequest(UpdateLivyServerRequest &&) = default ;
    UpdateLivyServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateLivyServerRequest() = default ;
    UpdateLivyServerRequest& operator=(const UpdateLivyServerRequest &) = default ;
    UpdateLivyServerRequest& operator=(UpdateLivyServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->errMsg_ == nullptr
        && this->status_ == nullptr; };
    // errMsg Field Functions 
    bool hasErrMsg() const { return this->errMsg_ != nullptr;};
    void deleteErrMsg() { this->errMsg_ = nullptr;};
    inline string getErrMsg() const { DARABONBA_PTR_GET_DEFAULT(errMsg_, "") };
    inline UpdateLivyServerRequest& setErrMsg(string errMsg) { DARABONBA_PTR_SET_VALUE(errMsg_, errMsg) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateLivyServerRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The failure cause recorded when the target state is Failed.
    shared_ptr<string> errMsg_ {};
    // The target state. Terminated indicates stopping the server, Restarting indicates restarting the server, and Failed indicates marking the server as failed. Only servers in the Terminated or Failed state can be restarted.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
