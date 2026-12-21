// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EKYCMINVERIFYADVANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EKYCMINVERIFYADVANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{
namespace Models
{
  class EkycMinVerifyAdvanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EkycMinVerifyAdvanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthorizationTime, authorizationTime_);
      DARABONBA_PTR_TO_JSON(Authorize, authorize_);
      DARABONBA_PTR_TO_JSON(DocType, docType_);
      DARABONBA_PTR_TO_JSON(Email, email_);
      DARABONBA_PTR_TO_JSON(FaceAttributeCheck, faceAttributeCheck_);
      DARABONBA_PTR_TO_JSON(FacePicture, facePicture_);
      // facePictureFileObject_ is stream
      DARABONBA_PTR_TO_JSON(FacePictureUrl, facePictureUrl_);
      DARABONBA_PTR_TO_JSON(FaceQualityCheck, faceQualityCheck_);
      DARABONBA_PTR_TO_JSON(IdOcrPicture, idOcrPicture_);
      // idOcrPictureFileObject_ is stream
      DARABONBA_PTR_TO_JSON(IdOcrPictureUrl, idOcrPictureUrl_);
      DARABONBA_PTR_TO_JSON(IdSpoof, idSpoof_);
      DARABONBA_PTR_TO_JSON(IdThreshold, idThreshold_);
      DARABONBA_PTR_TO_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_TO_JSON(Mobile, mobile_);
      DARABONBA_PTR_TO_JSON(OcrValueStandard, ocrValueStandard_);
    };
    friend void from_json(const Darabonba::Json& j, EkycMinVerifyAdvanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthorizationTime, authorizationTime_);
      DARABONBA_PTR_FROM_JSON(Authorize, authorize_);
      DARABONBA_PTR_FROM_JSON(DocType, docType_);
      DARABONBA_PTR_FROM_JSON(Email, email_);
      DARABONBA_PTR_FROM_JSON(FaceAttributeCheck, faceAttributeCheck_);
      DARABONBA_PTR_FROM_JSON(FacePicture, facePicture_);
      // facePictureFileObject_ is stream
      DARABONBA_PTR_FROM_JSON(FacePictureUrl, facePictureUrl_);
      DARABONBA_PTR_FROM_JSON(FaceQualityCheck, faceQualityCheck_);
      DARABONBA_PTR_FROM_JSON(IdOcrPicture, idOcrPicture_);
      // idOcrPictureFileObject_ is stream
      DARABONBA_PTR_FROM_JSON(IdOcrPictureUrl, idOcrPictureUrl_);
      DARABONBA_PTR_FROM_JSON(IdSpoof, idSpoof_);
      DARABONBA_PTR_FROM_JSON(IdThreshold, idThreshold_);
      DARABONBA_PTR_FROM_JSON(MerchantUserId, merchantUserId_);
      DARABONBA_PTR_FROM_JSON(Mobile, mobile_);
      DARABONBA_PTR_FROM_JSON(OcrValueStandard, ocrValueStandard_);
    };
    EkycMinVerifyAdvanceRequest() = default ;
    EkycMinVerifyAdvanceRequest(const EkycMinVerifyAdvanceRequest &) = default ;
    EkycMinVerifyAdvanceRequest(EkycMinVerifyAdvanceRequest &&) = default ;
    EkycMinVerifyAdvanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EkycMinVerifyAdvanceRequest() = default ;
    EkycMinVerifyAdvanceRequest& operator=(const EkycMinVerifyAdvanceRequest &) = default ;
    EkycMinVerifyAdvanceRequest& operator=(EkycMinVerifyAdvanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authorizationTime_ == nullptr
        && this->authorize_ == nullptr && this->docType_ == nullptr && this->email_ == nullptr && this->faceAttributeCheck_ == nullptr && this->facePicture_ == nullptr
        && this->facePictureFileObject_ == nullptr && this->facePictureUrl_ == nullptr && this->faceQualityCheck_ == nullptr && this->idOcrPicture_ == nullptr && this->idOcrPictureFileObject_ == nullptr
        && this->idOcrPictureUrl_ == nullptr && this->idSpoof_ == nullptr && this->idThreshold_ == nullptr && this->merchantUserId_ == nullptr && this->mobile_ == nullptr
        && this->ocrValueStandard_ == nullptr; };
    // authorizationTime Field Functions 
    bool hasAuthorizationTime() const { return this->authorizationTime_ != nullptr;};
    void deleteAuthorizationTime() { this->authorizationTime_ = nullptr;};
    inline string getAuthorizationTime() const { DARABONBA_PTR_GET_DEFAULT(authorizationTime_, "") };
    inline EkycMinVerifyAdvanceRequest& setAuthorizationTime(string authorizationTime) { DARABONBA_PTR_SET_VALUE(authorizationTime_, authorizationTime) };


    // authorize Field Functions 
    bool hasAuthorize() const { return this->authorize_ != nullptr;};
    void deleteAuthorize() { this->authorize_ = nullptr;};
    inline string getAuthorize() const { DARABONBA_PTR_GET_DEFAULT(authorize_, "") };
    inline EkycMinVerifyAdvanceRequest& setAuthorize(string authorize) { DARABONBA_PTR_SET_VALUE(authorize_, authorize) };


    // docType Field Functions 
    bool hasDocType() const { return this->docType_ != nullptr;};
    void deleteDocType() { this->docType_ = nullptr;};
    inline string getDocType() const { DARABONBA_PTR_GET_DEFAULT(docType_, "") };
    inline EkycMinVerifyAdvanceRequest& setDocType(string docType) { DARABONBA_PTR_SET_VALUE(docType_, docType) };


    // email Field Functions 
    bool hasEmail() const { return this->email_ != nullptr;};
    void deleteEmail() { this->email_ = nullptr;};
    inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
    inline EkycMinVerifyAdvanceRequest& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


    // faceAttributeCheck Field Functions 
    bool hasFaceAttributeCheck() const { return this->faceAttributeCheck_ != nullptr;};
    void deleteFaceAttributeCheck() { this->faceAttributeCheck_ = nullptr;};
    inline string getFaceAttributeCheck() const { DARABONBA_PTR_GET_DEFAULT(faceAttributeCheck_, "") };
    inline EkycMinVerifyAdvanceRequest& setFaceAttributeCheck(string faceAttributeCheck) { DARABONBA_PTR_SET_VALUE(faceAttributeCheck_, faceAttributeCheck) };


    // facePicture Field Functions 
    bool hasFacePicture() const { return this->facePicture_ != nullptr;};
    void deleteFacePicture() { this->facePicture_ = nullptr;};
    inline string getFacePicture() const { DARABONBA_PTR_GET_DEFAULT(facePicture_, "") };
    inline EkycMinVerifyAdvanceRequest& setFacePicture(string facePicture) { DARABONBA_PTR_SET_VALUE(facePicture_, facePicture) };


    // facePictureFileObject Field Functions 
    bool hasFacePictureFileObject() const { return this->facePictureFileObject_ != nullptr;};
    void deleteFacePictureFileObject() { this->facePictureFileObject_ = nullptr;};
    inline shared_ptr<Darabonba::IStream> getFacePictureFileObject() const { DARABONBA_GET(facePictureFileObject_) };
    inline EkycMinVerifyAdvanceRequest& setFacePictureFileObject(shared_ptr<Darabonba::IStream> facePictureFileObject) { DARABONBA_SET_VALUE(facePictureFileObject_, facePictureFileObject) };


    // facePictureUrl Field Functions 
    bool hasFacePictureUrl() const { return this->facePictureUrl_ != nullptr;};
    void deleteFacePictureUrl() { this->facePictureUrl_ = nullptr;};
    inline string getFacePictureUrl() const { DARABONBA_PTR_GET_DEFAULT(facePictureUrl_, "") };
    inline EkycMinVerifyAdvanceRequest& setFacePictureUrl(string facePictureUrl) { DARABONBA_PTR_SET_VALUE(facePictureUrl_, facePictureUrl) };


    // faceQualityCheck Field Functions 
    bool hasFaceQualityCheck() const { return this->faceQualityCheck_ != nullptr;};
    void deleteFaceQualityCheck() { this->faceQualityCheck_ = nullptr;};
    inline string getFaceQualityCheck() const { DARABONBA_PTR_GET_DEFAULT(faceQualityCheck_, "") };
    inline EkycMinVerifyAdvanceRequest& setFaceQualityCheck(string faceQualityCheck) { DARABONBA_PTR_SET_VALUE(faceQualityCheck_, faceQualityCheck) };


    // idOcrPicture Field Functions 
    bool hasIdOcrPicture() const { return this->idOcrPicture_ != nullptr;};
    void deleteIdOcrPicture() { this->idOcrPicture_ = nullptr;};
    inline string getIdOcrPicture() const { DARABONBA_PTR_GET_DEFAULT(idOcrPicture_, "") };
    inline EkycMinVerifyAdvanceRequest& setIdOcrPicture(string idOcrPicture) { DARABONBA_PTR_SET_VALUE(idOcrPicture_, idOcrPicture) };


    // idOcrPictureFileObject Field Functions 
    bool hasIdOcrPictureFileObject() const { return this->idOcrPictureFileObject_ != nullptr;};
    void deleteIdOcrPictureFileObject() { this->idOcrPictureFileObject_ = nullptr;};
    inline shared_ptr<Darabonba::IStream> getIdOcrPictureFileObject() const { DARABONBA_GET(idOcrPictureFileObject_) };
    inline EkycMinVerifyAdvanceRequest& setIdOcrPictureFileObject(shared_ptr<Darabonba::IStream> idOcrPictureFileObject) { DARABONBA_SET_VALUE(idOcrPictureFileObject_, idOcrPictureFileObject) };


    // idOcrPictureUrl Field Functions 
    bool hasIdOcrPictureUrl() const { return this->idOcrPictureUrl_ != nullptr;};
    void deleteIdOcrPictureUrl() { this->idOcrPictureUrl_ = nullptr;};
    inline string getIdOcrPictureUrl() const { DARABONBA_PTR_GET_DEFAULT(idOcrPictureUrl_, "") };
    inline EkycMinVerifyAdvanceRequest& setIdOcrPictureUrl(string idOcrPictureUrl) { DARABONBA_PTR_SET_VALUE(idOcrPictureUrl_, idOcrPictureUrl) };


    // idSpoof Field Functions 
    bool hasIdSpoof() const { return this->idSpoof_ != nullptr;};
    void deleteIdSpoof() { this->idSpoof_ = nullptr;};
    inline string getIdSpoof() const { DARABONBA_PTR_GET_DEFAULT(idSpoof_, "") };
    inline EkycMinVerifyAdvanceRequest& setIdSpoof(string idSpoof) { DARABONBA_PTR_SET_VALUE(idSpoof_, idSpoof) };


    // idThreshold Field Functions 
    bool hasIdThreshold() const { return this->idThreshold_ != nullptr;};
    void deleteIdThreshold() { this->idThreshold_ = nullptr;};
    inline string getIdThreshold() const { DARABONBA_PTR_GET_DEFAULT(idThreshold_, "") };
    inline EkycMinVerifyAdvanceRequest& setIdThreshold(string idThreshold) { DARABONBA_PTR_SET_VALUE(idThreshold_, idThreshold) };


    // merchantUserId Field Functions 
    bool hasMerchantUserId() const { return this->merchantUserId_ != nullptr;};
    void deleteMerchantUserId() { this->merchantUserId_ = nullptr;};
    inline string getMerchantUserId() const { DARABONBA_PTR_GET_DEFAULT(merchantUserId_, "") };
    inline EkycMinVerifyAdvanceRequest& setMerchantUserId(string merchantUserId) { DARABONBA_PTR_SET_VALUE(merchantUserId_, merchantUserId) };


    // mobile Field Functions 
    bool hasMobile() const { return this->mobile_ != nullptr;};
    void deleteMobile() { this->mobile_ = nullptr;};
    inline string getMobile() const { DARABONBA_PTR_GET_DEFAULT(mobile_, "") };
    inline EkycMinVerifyAdvanceRequest& setMobile(string mobile) { DARABONBA_PTR_SET_VALUE(mobile_, mobile) };


    // ocrValueStandard Field Functions 
    bool hasOcrValueStandard() const { return this->ocrValueStandard_ != nullptr;};
    void deleteOcrValueStandard() { this->ocrValueStandard_ = nullptr;};
    inline string getOcrValueStandard() const { DARABONBA_PTR_GET_DEFAULT(ocrValueStandard_, "") };
    inline EkycMinVerifyAdvanceRequest& setOcrValueStandard(string ocrValueStandard) { DARABONBA_PTR_SET_VALUE(ocrValueStandard_, ocrValueStandard) };


  protected:
    // The UNIX timestamp in seconds when the user agreed to share data with the official database. Ensure that a valid timestamp is provided. This parameter is required when Authorize is set to T and DocType is set to IDN01001.
    shared_ptr<string> authorizationTime_ {};
    // Specifies whether to enable verification against authoritative data sources. Valid values:
    // - T: Enable.
    // - F: Disable. This is the default value.
    // Description:
    // - Applicable ID document types: Chinese resident identity card (CHN01001) and Indonesian ID card (IDN01001). Verification against the Indonesian data source takes effect only when the call node is in the Indonesia region.
    // - Data transmission declaration: Enabling this parameter indicates that you agree to transmit the user\"s name and ID document number to the authoritative data source in the Chinese mainland or Indonesia for consistency verification.
    // - Additional fees: Calls to authoritative data sources incur additional fees. For more information, see Billing overview.
    // - Performance impact: After this parameter is enabled, the response time for Chinese mainland ID cards increases by about 1 to 2 seconds, and the response time for Indonesian ID cards increases by about 10 to 30 seconds. Adjust the timeout settings accordingly.
    // - Verification result: If the verification fails, SubCode returns 202, 207, 214, 215, 216, 217, or other values. For more information, see the description of Result.SubCode authentication result subcodes.
    shared_ptr<string> authorize_ {};
    // [OCR configuration] The type of the ID document. Three input methods are supported:
    // 1. Specify a country or region: Pass a three-letter country encoding. The system automatically categorizes and recognizes the supported ID document types within this scope. Upon successful recognition, the specific ID document encoding (such as CHN, HKG, or GLB) is returned. For country encodings, see Country code abbreviations.
    // 2. Specify a country or region and an ID document category: Pass a three-letter country encoding followed by a two-digit ID document category number (such as MYS01) for automatic categorization and recognition. For ID document category encodings, see ID document type codes.
    // 3. Specify an exact ID document: Pass an 8-digit exact ID document encoding (a three-letter country encoding followed by a five-digit ID document number, such as CHN01001 for a Chinese mainland ID card or IDN01001 for an Indonesian ID card) to accurately recognize whether the ID document meets expectations. For ID document encodings, see the ID document encoding lookup table.
    // Important: Due to regional model limitations, the ID document types supported for recognition vary by region:
    // - Singapore and Hong Kong (China) regions: Support the recognition of ID documents listed in the ID document encoding lookup table.
    // - Indonesia region: Supports only Indonesian ID cards and global passports (IDN01001 and GLB03002).
    // - Malaysia region: Supports only Malaysian ID documents and global passports (MYS01001 to MYS01005, and GLB03002).
    // - The Indonesia and Malaysia regions do not support the automatic categorization patterns (Methods 1 and 2).
    shared_ptr<string> docType_ {};
    // The email address of the user. This parameter is required when Authorize is set to T and DocType is set to IDN01001. The value must be a valid email address.
    shared_ptr<string> email_ {};
    // [Face verification configuration] Specifies whether to return additional face attributes. Valid values:
    // - Y: Return.
    // - N: Do not return. This is the default value.
    // For the output result, see Result.ExtFaceInfo.faceAttributeInfo.
    shared_ptr<string> faceAttributeCheck_ {};
    // The Base64-encoded face photo. Specify only one of FacePicture, FacePictureUrl, and FacePictureFile.
    shared_ptr<string> facePicture_ {};
    // The file path of the face photo. You can obtain the file path by using the OpenAPI file upload feature. Specify only one of FacePicture, FacePictureUrl, and FacePictureFile.
    shared_ptr<Darabonba::IStream> facePictureFileObject_ {};
    // The URL of the face photo. The URL must be an image address that allows public network access. Specify only one of FacePicture, FacePictureUrl, and FacePictureFile.
    shared_ptr<string> facePictureUrl_ {};
    // [Face verification configuration] Specifies whether to enable face quality check for the uploaded photo. Valid values:
    // - Y: Enable.
    // - N: Disable. This is the default value.
    // If enabled, unqualified face photos are directly blocked, and an UnqualifiedPhoto error is returned without billing. This parameter checks only the face photo. The ID document quality is determined during the ID document check phase.
    shared_ptr<string> faceQualityCheck_ {};
    // The Base64-encoded image of the portrait side of the ID document. Specify only one of IdOcrPicture, IdOcrPictureUrl, and IdOcrPictureFile.
    shared_ptr<string> idOcrPicture_ {};
    // The file path of the image for the portrait side of the ID document. You can obtain the file path by using the OpenAPI file upload feature. Specify only one of IdOcrPicture, IdOcrPictureUrl, and IdOcrPictureFile.
    shared_ptr<Darabonba::IStream> idOcrPictureFileObject_ {};
    // The URL of the image for the portrait side of the ID document. The URL must be an image address that allows public network access. Specify only one of IdOcrPicture, IdOcrPictureUrl, and IdOcrPictureFile.
    shared_ptr<string> idOcrPictureUrl_ {};
    // [OCR configuration] Specifies whether to enable ID document anti-spoofing check. Valid values:
    // - Y: Enable. This is the default value.
    // - N: Disable.
    // For the output result, see Result.ExtIdInfo.ocrIdInfoData.01.spoofInfo. If this parameter is set to N, spoofResult returns N and spoofType is empty.
    shared_ptr<string> idSpoof_ {};
    // [OCR configuration] Specifies whether to enable ID document quality check. Valid values:
    // - 1: Enable strict mode.
    // - 2: Enable loose mode. This is the default value.
    // - 3: Disable.
    shared_ptr<string> idThreshold_ {};
    // The user identifier on the merchant side. The value can be up to 32 characters in length and can contain only letters, digits, underscores (_), and hyphens (-). Desensitize or hash this field in advance.
    shared_ptr<string> merchantUserId_ {};
    // The Indonesian mobile phone number. The format is +62 followed by 9 to 11 digits. This parameter is required when Authorize is set to T and DocType is set to IDN01001.
    shared_ptr<string> mobile_ {};
    // [OCR configuration] Specifies whether to return OCR standardized fields. Valid values:
    // - 0: No. This is the default value.
    // - 1: Yes.
    // For the output result, see Result.ExtIdInfo.ocrStandardData. These fields are returned only when the ID document type supports them.
    shared_ptr<string> ocrValueStandard_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809
#endif
