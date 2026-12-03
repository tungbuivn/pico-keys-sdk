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

#endif // PICO_KEYS_CONFIG_H_
