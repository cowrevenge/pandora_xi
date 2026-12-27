/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0040 */
#define XI_TYPED
#include "gcBazaarInit_100e0040.h"

void gcBazaarInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)261u, (uintptr_t)269353840u);
    if (cVar1 == '\x01')
    {
        cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)262u, (uintptr_t)269353968u);
        if (cVar1 == '\x01')
        {
            cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)263u, (uintptr_t)269353984u);
            if (cVar1 == '\x01')
            {
                cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)264u, (uintptr_t)269354016u);
                if (cVar1 == '\x01')
                {
                    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)265u, (uintptr_t)269354032u);
                    if (cVar1 == '\x01')
                    {
                        cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)266u, (uintptr_t)269354240u);
                        if (cVar1 == '\x01')
                        {
                            cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)202u, (uintptr_t)269841264u);
                            if (cVar1 == '\x01')
                            {
                                *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcBazaarInit(a0, a1, a2, a3) (XI_SP(a0) gcBazaarInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
