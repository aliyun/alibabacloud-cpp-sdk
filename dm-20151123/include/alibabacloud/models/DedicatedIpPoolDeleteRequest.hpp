// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DEDICATEDIPPOOLDELETEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DEDICATEDIPPOOLDELETEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dm20151123
{
namespace Models
{
  class DedicatedIpPoolDeleteRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DedicatedIpPoolDeleteRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
    };
    friend void from_json(const Darabonba::Json& j, DedicatedIpPoolDeleteRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
    };
    DedicatedIpPoolDeleteRequest() = default ;
    DedicatedIpPoolDeleteRequest(const DedicatedIpPoolDeleteRequest &) = default ;
    DedicatedIpPoolDeleteRequest(DedicatedIpPoolDeleteRequest &&) = default ;
    DedicatedIpPoolDeleteRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DedicatedIpPoolDeleteRequest() = default ;
    DedicatedIpPoolDeleteRequest& operator=(const DedicatedIpPoolDeleteRequest &) = default ;
    DedicatedIpPoolDeleteRequest& operator=(DedicatedIpPoolDeleteRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline DedicatedIpPoolDeleteRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


  protected:
    // The ID of the IP pool.
    shared_ptr<string> id_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dm20151123
#endif
