// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VISITDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VISITDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class VisitDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VisitDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(VisitId, visitId_);
    };
    friend void from_json(const Darabonba::Json& j, VisitDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(VisitId, visitId_);
    };
    VisitDetailRequest() = default ;
    VisitDetailRequest(const VisitDetailRequest &) = default ;
    VisitDetailRequest(VisitDetailRequest &&) = default ;
    VisitDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VisitDetailRequest() = default ;
    VisitDetailRequest& operator=(const VisitDetailRequest &) = default ;
    VisitDetailRequest& operator=(VisitDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->visitId_ == nullptr; };
    // visitId Field Functions 
    bool hasVisitId() const { return this->visitId_ != nullptr;};
    void deleteVisitId() { this->visitId_ = nullptr;};
    inline int64_t getVisitId() const { DARABONBA_PTR_GET_DEFAULT(visitId_, 0L) };
    inline VisitDetailRequest& setVisitId(int64_t visitId) { DARABONBA_PTR_SET_VALUE(visitId_, visitId) };


  protected:
    // The visit ID.
    shared_ptr<int64_t> visitId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
