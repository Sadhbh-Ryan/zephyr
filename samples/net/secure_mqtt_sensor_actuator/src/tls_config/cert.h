/*
 * Copyright (c) 2024 Analog Devices, Inc.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef __CERT_H__
#define __CERT_H__

/* The CA certficate of the MQTT broker should be included here
 *  The certificate can either be in DER or PEM format.
 *  A DER certificate can be converted to a byte array using
 *  "cat ca.crt | sed -e '1d;$d' | base64 -d |xxd -i"
 *  If using a PEM certifificate, each line should be wrapped in "\r\n"
 */

/* CA certificate for Mosquitto public broker
 * (available from test.mosquitto.org, valid at time of development)
 */
// static const unsigned char ca_certificate[] = "-----BEGIN CERTIFICATE-----\r\n"
// "MIIEAzCCAuugAwIBAgIUBY1hlCGvdj4NhBXkZ/uLUZNILAwwDQYJKoZIhvcNAQEL\r\n"
// "BQAwgZAxCzAJBgNVBAYTAkdCMRcwFQYDVQQIDA5Vbml0ZWQgS2luZ2RvbTEOMAwG\r\n"
// "A1UEBwwFRGVyYnkxEjAQBgNVBAoMCU1vc3F1aXR0bzELMAkGA1UECwwCQ0ExFjAU\r\n"
// "BgNVBAMMDW1vc3F1aXR0by5vcmcxHzAdBgkqhkiG9w0BCQEWEHJvZ2VyQGF0Y2hv\r\n"
// "by5vcmcwHhcNMjAwNjA5MTEwNjM5WhcNMzAwNjA3MTEwNjM5WjCBkDELMAkGA1UE\r\n"
// "BhMCR0IxFzAVBgNVBAgMDlVuaXRlZCBLaW5nZG9tMQ4wDAYDVQQHDAVEZXJieTES\r\n"
// "MBAGA1UECgwJTW9zcXVpdHRvMQswCQYDVQQLDAJDQTEWMBQGA1UEAwwNbW9zcXVp\r\n"
// "dHRvLm9yZzEfMB0GCSqGSIb3DQEJARYQcm9nZXJAYXRjaG9vLm9yZzCCASIwDQYJ\r\n"
// "KoZIhvcNAQEBBQADggEPADCCAQoCggEBAME0HKmIzfTOwkKLT3THHe+ObdizamPg\r\n"
// "UZmD64Tf3zJdNeYGYn4CEXbyP6fy3tWc8S2boW6dzrH8SdFf9uo320GJA9B7U1FW\r\n"
// "Te3xda/Lm3JFfaHjkWw7jBwcauQZjpGINHapHRlpiCZsquAthOgxW9SgDgYlGzEA\r\n"
// "s06pkEFiMw+qDfLo/sxFKB6vQlFekMeCymjLCbNwPJyqyhFmPWwio/PDMruBTzPH\r\n"
// "3cioBnrJWKXc3OjXdLGFJOfj7pP0j/dr2LH72eSvv3PQQFl90CZPFhrCUcRHSSxo\r\n"
// "E6yjGOdnz7f6PveLIB574kQORwt8ePn0yidrTC1ictikED3nHYhMUOUCAwEAAaNT\r\n"
// "MFEwHQYDVR0OBBYEFPVV6xBUFPiGKDyo5V3+Hbh4N9YSMB8GA1UdIwQYMBaAFPVV\r\n"
// "6xBUFPiGKDyo5V3+Hbh4N9YSMA8GA1UdEwEB/wQFMAMBAf8wDQYJKoZIhvcNAQEL\r\n"
// "BQADggEBAGa9kS21N70ThM6/Hj9D7mbVxKLBjVWe2TPsGfbl3rEDfZ+OKRZ2j6AC\r\n"
// "6r7jb4TZO3dzF2p6dgbrlU71Y/4K0TdzIjRj3cQ3KSm41JvUQ0hZ/c04iGDg/xWf\r\n"
// "+pp58nfPAYwuerruPNWmlStWAXf0UTqRtg4hQDWBuUFDJTuWuuBvEXudz74eh/wK\r\n"
// "sMwfu1HFvjy5Z0iMDU8PUDepjVolOCue9ashlS4EB5IECdSR2TItnAIiIwimx839\r\n"
// "LdUdRudafMu5T5Xma182OC0/u/xRlEm+tvKGGmfFcN0piqVl8OrSPBgIlb+1IKJE\r\n"
// "m/XriWr/Cq4h/JfB7NTsezVslgkBaoU=\r\n"
// "-----END CERTIFICATE-----\r\n";

// static const unsigned char ca_certificate[] = "-----BEGIN CERTIFICATE-----\r\n"
// "MIIFtzCCA5+gAwIBAgIUeo1JOT9qZYsO9Ctk95cHjq5SOXcwDQYJKoZIhvcNAQEL\r\n"
// "BQAwazELMAkGA1UEBhMCSUUxEDAOBgNVBAgMB011bnN0ZXIxETAPBgNVBAcMCExp\r\n"
// "bWVyaWNrMQwwCgYDVQQKDANBREkxETAPBgNVBAsMCFNlY3VyaXR5MRYwFAYDVQQD\r\n"
// "DA0xOTIuMTY4LjAuMTAzMB4XDTI1MTAwODE0MDUxN1oXDTM1MTAwNjE0MDUxN1ow\r\n"
// "azELMAkGA1UEBhMCSUUxEDAOBgNVBAgMB011bnN0ZXIxETAPBgNVBAcMCExpbWVy\r\n"
// "aWNrMQwwCgYDVQQKDANBREkxETAPBgNVBAsMCFNlY3VyaXR5MRYwFAYDVQQDDA0x\r\n"
// "OTIuMTY4LjAuMTAzMIICIjANBgkqhkiG9w0BAQEFAAOCAg8AMIICCgKCAgEAmW8n\r\n"
// "4fNphpftr7PhVmwKMxj8ci1x1hMeTj4qmo5yEJ6eSXa7NCdssBylpqLCn86Wa1Nj\r\n"
// "nYnmz9BCitN32kXj2L6RiZJz2exLrgICMdLD/+FRVRHpegE2DWsZHBEGTEBlvgc6\r\n"
// "aVtQSvxCfI4WvNY752c64zM1fcckV6YXlEIWuKZwcgypxqrd706s7mpOoo59IIvV\r\n"
// "aDCXGLc1KlxukzgdSGZbSpYQvPnhqqCT4nXk5JsAKhCUZgT0DhpJV+rhcF6Jk62b\r\n"
// "CBxZtW+KbuTde+u7usWT0Nd0R5Q17gwcn/wec4ypO0spHQVZH29cZPiA+jCDROHr\r\n"
// "UaSuhAR41SJ4fYpBPObqZEJjSA5VvZ1M7VuyWojYgzKj4EC4ly9Tesfpb80ptaR+\r\n"
// "8xtHem1IBLHSG4nCgrd39nx09979Hdh1TVlg51jWLuE8Ju53l1x+CGZwXoXJT80L\r\n"
// "dZbX4jdjnMs6uFLFM5VlSn/HRd2WRUqJVgPXVBlYi7pXbBgSIHOduuuN7qja8fEq\r\n"
// "AacPQu1tCFyGBOEZHOmhgftxRzSUVZKOqU9wLbk6ZUk5f8CVrXjTnR9BqG42tTEB\r\n"
// "gZkJHqM46FmsAxli7yEIUZdmtbRlfc6yPl0RctcdAAnR+lXoRDUSLurezgU9K6hw\r\n"
// "AXUo9F9I59E1HuToVWOhML8i3EDcHQxTvjTu9usCAwEAAaNTMFEwHQYDVR0OBBYE\r\n"
// "FLjqrnEJc+YB2ToLShX9LgOjRA0ZMB8GA1UdIwQYMBaAFLjqrnEJc+YB2ToLShX9\r\n"
// "LgOjRA0ZMA8GA1UdEwEB/wQFMAMBAf8wDQYJKoZIhvcNAQELBQADggIBAGOwOGDw\r\n"
// "mzQlGb4qDCIY4ah1iiiLd2t7Vpv16af0gVIu1WkBluzTaUkvhqhvdogk9AQeAcTH\r\n"
// "waUmTLIGzTNvdoLm9DDLtZTndPJBddhHPyhdWrWOytstLSl921qRe13OjCuzp/Tm\r\n"
// "P1aUe0H5VXV4BFlRUMvjuye1Zg0n44heQnDgLnzPLUx34imsytw3DIgPllZvWp8h\r\n"
// "wF/d2vKjsVgYdTivKIfBwMl9KWPwzxBhUOaDl4SCyqXhEtm8O5+0f50ij2DDjpw2\r\n"
// "c4rTp24AqIE/J2InfXzc7o6ONG822cglwGmhkhkV5R5W2d+nfffLgaJpxiDMgJxo\r\n"
// "u+RfZCKTSjtBsgH3xWHx9m9NvS9bTVqT/80NwgYORLokImyEvFBunzugmxSYChof\r\n"
// "cDYH+WXgZ+bMOkBCmDntmCOhVzyxlajlZzK4mWKTkLy48etQnYsYEkl73fsxIU0S\r\n"
// "F/sALy5UN92pD5wfEeBedU7Dd/4S99LNH0ewh6RnTSdEXZVyh45wfZnG4pzLB0DD\r\n"
// "rxiHbmMvfANG2sRapfs3BTmMb46oKibNNuzwbDGo657MIZKfj9G+a+Nve7Cvv+lg\r\n"
// "5oD5OTfjfHHQB0Qgz53/258r2HfdMe2In4s3O6JWcKkIKFjc6Dm6F4jjAQspYjZs\r\n"
// "Ffu1quNw/9lCIyfu9VwITUVV31c+5aWrm18N\r\n"
// "-----END CERTIFICATE-----\r\n";

static const unsigned char ca_certificate[] = "-----BEGIN CERTIFICATE-----\r\n"
"MIICJjCCAc2gAwIBAgIUYIj2MtpcQ3kZaLrzwsDsKuiPmtYwCgYIKoZIzj0EAwIw\r\n"
"aTELMAkGA1UEBhMCSUUxDzANBgNVBAgMBkR1YmxpbjEPMA0GA1UEBwwGRHVibGlu\r\n"
"MRIwEAYDVQQKDAlNeUNvbXBhbnkxDDAKBgNVBAsMA0lvVDEWMBQGA1UEAwwNMTky\r\n"
"LjE2OC4wLjEwMzAeFw0yNTEwMDkxMTQyMjhaFw0zNTEwMDcxMTQyMjhaMGkxCzAJ\r\n"
"BgNVBAYTAklFMQ8wDQYDVQQIDAZEdWJsaW4xDzANBgNVBAcMBkR1YmxpbjESMBAG\r\n"
"A1UECgwJTXlDb21wYW55MQwwCgYDVQQLDANJb1QxFjAUBgNVBAMMDTE5Mi4xNjgu\r\n"
"MC4xMDMwWTATBgcqhkjOPQIBBggqhkjOPQMBBwNCAARniJqsco0iDemAIgu4gMKx\r\n"
"QHMfeNFWeRu0mE5P4+W3mfkAsTrmo2E4+ewIwQBsFKpH6iosyTqFCCP8OCud/IfQ\r\n"
"o1MwUTAdBgNVHQ4EFgQU4H0LW5bBnWqlhBd5LyuqfQPm9kAwHwYDVR0jBBgwFoAU\r\n"
"4H0LW5bBnWqlhBd5LyuqfQPm9kAwDwYDVR0TAQH/BAUwAwEB/zAKBggqhkjOPQQD\r\n"
"AgNHADBEAiAskN8dhQvC7hRGF02rwPhw5Je6sqDZaetBhLABYNeg/wIgSvKS8RbR\r\n"
"VLLG9NCYonxYoZjPr/UPnbE/D07oA30/yVI=\r\n"
"-----END CERTIFICATE-----\r\n";

#endif /* __CERT_H__ */
