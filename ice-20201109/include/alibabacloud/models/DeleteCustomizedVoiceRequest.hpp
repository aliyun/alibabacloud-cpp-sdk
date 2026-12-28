// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETECUSTOMIZEDVOICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETECUSTOMIZEDVOICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class DeleteCustomizedVoiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteCustomizedVoiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(VoiceId, voiceId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteCustomizedVoiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(VoiceId, voiceId_);
    };
    DeleteCustomizedVoiceRequest() = default ;
    DeleteCustomizedVoiceRequest(const DeleteCustomizedVoiceRequest &) = default ;
    DeleteCustomizedVoiceRequest(DeleteCustomizedVoiceRequest &&) = default ;
    DeleteCustomizedVoiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteCustomizedVoiceRequest() = default ;
    DeleteCustomizedVoiceRequest& operator=(const DeleteCustomizedVoiceRequest &) = default ;
    DeleteCustomizedVoiceRequest& operator=(DeleteCustomizedVoiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->voiceId_ == nullptr; };
    // voiceId Field Functions 
    bool hasVoiceId() const { return this->voiceId_ != nullptr;};
    void deleteVoiceId() { this->voiceId_ = nullptr;};
    inline string getVoiceId() const { DARABONBA_PTR_GET_DEFAULT(voiceId_, "") };
    inline DeleteCustomizedVoiceRequest& setVoiceId(string voiceId) { DARABONBA_PTR_SET_VALUE(voiceId_, voiceId) };


  protected:
    // The ID of the voice clone to delete.
    // 
    // This parameter is required.
    shared_ptr<string> voiceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
