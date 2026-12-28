// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCUSTOMRAWEVENTTOPNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCUSTOMRAWEVENTTOPNREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListCustomRawEventTopNRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCustomRawEventTopNRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
    };
    friend void from_json(const Darabonba::Json& j, ListCustomRawEventTopNRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
    };
    ListCustomRawEventTopNRequest() = default ;
    ListCustomRawEventTopNRequest(const ListCustomRawEventTopNRequest &) = default ;
    ListCustomRawEventTopNRequest(ListCustomRawEventTopNRequest &&) = default ;
    ListCustomRawEventTopNRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCustomRawEventTopNRequest() = default ;
    ListCustomRawEventTopNRequest& operator=(const ListCustomRawEventTopNRequest &) = default ;
    ListCustomRawEventTopNRequest& operator=(ListCustomRawEventTopNRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListCustomRawEventTopNRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


  protected:
    // The maximum number of raw events to return. Default value: 10. If the value exceeds 10, it is treated as 10.
    shared_ptr<int32_t> maxResults_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
