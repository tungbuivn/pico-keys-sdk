/*
 * Config flags for pico-fido2.
 *
 * Define AUTO_AUTH to make the authenticator accept every authentication
 * automatically: no physical button press is required and no PIN is asked for.
 * User Presence and User Verification are reported as satisfied.
 *
 * This is convenient for unattended / kiosk use. It also lowers the security
 * bar: anybody with physical access to the USB port can use the credential.
 *
 * Build with:  -DAUTO_AUTH=1
 */
#ifndef PICO_KEYS_CONFIG_H_
#define PICO_KEYS_CONFIG_H_

#ifndef AUTO_AUTH
#define AUTO_AUTH 0
#endif

#if AUTO_AUTH
/* Report User Presence as satisfied without waiting for the button. */
#define AUTO_USER_PRESENT 1
/* Report User Verification as satisfied (no PIN, no pinUvAuthToken needed). */
#define AUTO_USER_VERIFIED 1
#else
#define AUTO_USER_PRESENT 0
#define AUTO_USER_VERIFIED 0
#endif

#ifndef NO_RESIDENT_CREDENTIAL
#define NO_RESIDENT_CREDENTIAL 0
#endif

/* NO_RESIDENT_CREDENTIAL: the token is used for authentication only and never
   keeps account information on the device.
   The FIDO2 private key always stays on the authenticator - that is what makes
   the signature unforgeable - but the *user handle* (the account identity) and
   the discoverable-credential record are only stored when the credential is
   created with rk:true. With this flag the authenticator reports rk:false, so
   the platform never asks for a discoverable credential and nothing about the
   account is written to the token's flash.

   Build with:  -DNO_RESIDENT_CREDENTIAL=1 */
#if NO_RESIDENT_CREDENTIAL
/* Value reported for the "rk" option of authenticatorGetInfo. */
#define FIDO2_RESIDENT_KEY_SUPPORTED 0
#else
#define FIDO2_RESIDENT_KEY_SUPPORTED 1
#endif

#endif // PICO_KEYS_CONFIG_H_
