// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETELIVYSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETELIVYSERVERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class DeleteLivyServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteLivyServerRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DeleteLivyServerRequest& obj) { 
      (void)j; (void)obj; 
    };
    DeleteLivyServerRequest() = default ;
    DeleteLivyServerRequest(const DeleteLivyServerRequest &) = default ;
    DeleteLivyServerRequest(DeleteLivyServerRequest &&) = default ;
    DeleteLivyServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteLivyServerRequest() = default ;
    DeleteLivyServerRequest& operator=(const DeleteLivyServerRequest &) = default ;
    DeleteLivyServerRequest& operator=(DeleteLivyServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
