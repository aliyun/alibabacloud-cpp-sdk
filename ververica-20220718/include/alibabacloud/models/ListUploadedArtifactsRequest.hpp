// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUPLOADEDARTIFACTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTUPLOADEDARTIFACTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class ListUploadedArtifactsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUploadedArtifactsRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, ListUploadedArtifactsRequest& obj) { 
      (void)j; (void)obj; 
    };
    ListUploadedArtifactsRequest() = default ;
    ListUploadedArtifactsRequest(const ListUploadedArtifactsRequest &) = default ;
    ListUploadedArtifactsRequest(ListUploadedArtifactsRequest &&) = default ;
    ListUploadedArtifactsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUploadedArtifactsRequest() = default ;
    ListUploadedArtifactsRequest& operator=(const ListUploadedArtifactsRequest &) = default ;
    ListUploadedArtifactsRequest& operator=(ListUploadedArtifactsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
