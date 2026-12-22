// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEATIREGISTRANTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEATIREGISTRANTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alidns20150109
{
namespace Models
{
  class CreateAtiRegistrantRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAtiRegistrantRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Cc, cc_);
      DARABONBA_PTR_TO_JSON(City, city_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DocumentCode, documentCode_);
      DARABONBA_PTR_TO_JSON(DocumentImage, documentImage_);
      DARABONBA_PTR_TO_JSON(DocumentType, documentType_);
      DARABONBA_PTR_TO_JSON(Email, email_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Phone, phone_);
      DARABONBA_PTR_TO_JSON(State, state_);
      DARABONBA_PTR_TO_JSON(Street, street_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAtiRegistrantRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Cc, cc_);
      DARABONBA_PTR_FROM_JSON(City, city_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DocumentCode, documentCode_);
      DARABONBA_PTR_FROM_JSON(DocumentImage, documentImage_);
      DARABONBA_PTR_FROM_JSON(DocumentType, documentType_);
      DARABONBA_PTR_FROM_JSON(Email, email_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Phone, phone_);
      DARABONBA_PTR_FROM_JSON(State, state_);
      DARABONBA_PTR_FROM_JSON(Street, street_);
    };
    CreateAtiRegistrantRequest() = default ;
    CreateAtiRegistrantRequest(const CreateAtiRegistrantRequest &) = default ;
    CreateAtiRegistrantRequest(CreateAtiRegistrantRequest &&) = default ;
    CreateAtiRegistrantRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAtiRegistrantRequest() = default ;
    CreateAtiRegistrantRequest& operator=(const CreateAtiRegistrantRequest &) = default ;
    CreateAtiRegistrantRequest& operator=(CreateAtiRegistrantRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cc_ == nullptr
        && this->city_ == nullptr && this->clientToken_ == nullptr && this->documentCode_ == nullptr && this->documentImage_ == nullptr && this->documentType_ == nullptr
        && this->email_ == nullptr && this->name_ == nullptr && this->phone_ == nullptr && this->state_ == nullptr && this->street_ == nullptr; };
    // cc Field Functions 
    bool hasCc() const { return this->cc_ != nullptr;};
    void deleteCc() { this->cc_ = nullptr;};
    inline string getCc() const { DARABONBA_PTR_GET_DEFAULT(cc_, "") };
    inline CreateAtiRegistrantRequest& setCc(string cc) { DARABONBA_PTR_SET_VALUE(cc_, cc) };


    // city Field Functions 
    bool hasCity() const { return this->city_ != nullptr;};
    void deleteCity() { this->city_ = nullptr;};
    inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
    inline CreateAtiRegistrantRequest& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateAtiRegistrantRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // documentCode Field Functions 
    bool hasDocumentCode() const { return this->documentCode_ != nullptr;};
    void deleteDocumentCode() { this->documentCode_ = nullptr;};
    inline string getDocumentCode() const { DARABONBA_PTR_GET_DEFAULT(documentCode_, "") };
    inline CreateAtiRegistrantRequest& setDocumentCode(string documentCode) { DARABONBA_PTR_SET_VALUE(documentCode_, documentCode) };


    // documentImage Field Functions 
    bool hasDocumentImage() const { return this->documentImage_ != nullptr;};
    void deleteDocumentImage() { this->documentImage_ = nullptr;};
    inline string getDocumentImage() const { DARABONBA_PTR_GET_DEFAULT(documentImage_, "") };
    inline CreateAtiRegistrantRequest& setDocumentImage(string documentImage) { DARABONBA_PTR_SET_VALUE(documentImage_, documentImage) };


    // documentType Field Functions 
    bool hasDocumentType() const { return this->documentType_ != nullptr;};
    void deleteDocumentType() { this->documentType_ = nullptr;};
    inline string getDocumentType() const { DARABONBA_PTR_GET_DEFAULT(documentType_, "") };
    inline CreateAtiRegistrantRequest& setDocumentType(string documentType) { DARABONBA_PTR_SET_VALUE(documentType_, documentType) };


    // email Field Functions 
    bool hasEmail() const { return this->email_ != nullptr;};
    void deleteEmail() { this->email_ = nullptr;};
    inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
    inline CreateAtiRegistrantRequest& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateAtiRegistrantRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // phone Field Functions 
    bool hasPhone() const { return this->phone_ != nullptr;};
    void deletePhone() { this->phone_ = nullptr;};
    inline string getPhone() const { DARABONBA_PTR_GET_DEFAULT(phone_, "") };
    inline CreateAtiRegistrantRequest& setPhone(string phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline CreateAtiRegistrantRequest& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // street Field Functions 
    bool hasStreet() const { return this->street_ != nullptr;};
    void deleteStreet() { this->street_ = nullptr;};
    inline string getStreet() const { DARABONBA_PTR_GET_DEFAULT(street_, "") };
    inline CreateAtiRegistrantRequest& setStreet(string street) { DARABONBA_PTR_SET_VALUE(street_, street) };


  protected:
    // The country or region to which the registrant belongs. Specify a two-letter country or region code based on GB/T 2659.1-2022.
    // 
    // This parameter is required.
    shared_ptr<string> cc_ {};
    // The city where the registrant is located. The city name can be up to 255 characters in length. If the country is China, the city name must comply with GB/T 2260-2007.
    // 
    // This parameter is required.
    shared_ptr<string> city_ {};
    // Ensures the idempotence of the request. Generate a unique value from your client to ensure that the value is unique across different requests. ClientToken supports only ASCII characters and can be up to 64 characters in length.
    // 
    // > If you do not specify this parameter, the system automatically uses the RequestId of the API request as the ClientToken. The RequestId of each API request may vary.
    shared_ptr<string> clientToken_ {};
    // The identity document number of the registrant. The number can be up to 50 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> documentCode_ {};
    // The Base64-encoded image of the identity document of the registrant. The original file size must be 50 KB to 3 MB.
    // 
    // This parameter is required.
    shared_ptr<string> documentImage_ {};
    // The type of the identity document of the registrant.
    // | Field | Description |
    // | --- | --- |
    // | SFZ | Resident Identity Card |
    // | HZ | Passport |
    // | ORG | Organization Code Certificate |
    // | YYZZ | Business License |
    // | BDDM | Military Unit Code |
    // | CHNSHXYD | Unified Social Credit Code Certificate of the People\"s Republic of China |
    // | GAJMTX | Mainland Travel Permit for Hong Kong and Macao Residents |
    // | GAJZZ | Residence Permit for Hong Kong and Macao Residents |
    // | GATLYCZD | Approval and Registration Certificate for Resident Representative Offices of Tourism Departments in Hong Kong, Macao, and Taiwan Regions |
    // | GAXWZNDJ | Registration Certificate for Resident Journalist Offices of Hong Kong and Macao News Agencies in the Mainland |
    // | GZJGZY | Notary Public Practice Certificate |
    // | JDDWFW | License for Paid External Services of Military Units |
    // | JGZ | Military Officer Certificate |
    // | JJHFR | Registration Certificate for Foundation Legal Persons |
    // | LSZY | Law Firm Practice License |
    // | MBFQY | Registration Certificate for Private Non-Enterprise Units |
    // | MBXXBX | School Running License for Private Schools |
    // | NCJTJJZZ | Registration Certificate for Rural Collective Economic Organizations |
    // | QTTYDM | Other - Unified Social Credit Code |
    // | SFJD | Judicial Appraisal License |
    // | SHTTFR | Registration Certificate for Social Group Legal Persons |
    // | SHFWJG | Registration Certificate for Social Service Agencies |
    // | SYDWFR | Legal Person Certificate for Public Institutions |
    // | TYDM | Unified Social Credit Code Certificate |
    // | YLJGZY | Medical Institution Practice License |
    // | ZCWYHDJZ | Registration Certificate for Arbitration Commissions |
    // | ZJCS | Registration Certificate for Religious Activity Venues |
    // | BJWSXX | School Running License for Children\"s Schools of Foreign Diplomatic Missions in Beijing |
    // | JWJG | Certificate of Overseas Institution |
    // | JWFZFDBJ | Registration Certificate for Representative Offices of Overseas Non-Governmental Organizations |
    // | WGCZJG | Registration Certificate for Resident Representative Offices of Foreign Enterprises |
    // | WGZHWH | Registration Certificate for Foreign Cultural Centers in China |
    // | WGZHXWJG | Certificate for Foreign News Agencies in China |
    // | WJLSFZ | Foreign Permanent Resident ID Card |
    // | WLCZJG | Approval and Registration Certificate for Resident Representative Offices of Foreign Government Tourism Departments |
    // | QT | Other |
    // 
    // This parameter is required.
    shared_ptr<string> documentType_ {};
    // The email address. The email address can be up to 300 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> email_ {};
    // The name of the registrant. The name can be up to 255 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The contact phone number of the registrant. The phone number can be up to 128 characters in length. If the country is China, the area code for non-mobile phone numbers must match the city.
    // 
    // This parameter is required.
    shared_ptr<string> phone_ {};
    // The province where the registrant is located. The province name can be up to 255 characters in length. If the country is China, the province name must comply with GB/T 2260-2007.
    // 
    // This parameter is required.
    shared_ptr<string> state_ {};
    // The street address of the registrant. The address can be up to 255 characters in length.
    shared_ptr<string> street_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alidns20150109
#endif
