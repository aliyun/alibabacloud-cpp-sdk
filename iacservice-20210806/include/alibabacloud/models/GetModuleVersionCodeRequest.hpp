// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMODULEVERSIONCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMODULEVERSIONCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace IaCService20210806
{
namespace Models
{
  class GetModuleVersionCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetModuleVersionCodeRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetModuleVersionCodeRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetModuleVersionCodeRequest() = default ;
    GetModuleVersionCodeRequest(const GetModuleVersionCodeRequest &) = default ;
    GetModuleVersionCodeRequest(GetModuleVersionCodeRequest &&) = default ;
    GetModuleVersionCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetModuleVersionCodeRequest() = default ;
    GetModuleVersionCodeRequest& operator=(const GetModuleVersionCodeRequest &) = default ;
    GetModuleVersionCodeRequest& operator=(GetModuleVersionCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace IaCService20210806
#endif
