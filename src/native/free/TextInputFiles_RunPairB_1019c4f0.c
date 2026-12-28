/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c4f0 */
#define XI_TYPED
#include "TextInputFiles_RunPairB_1019c4f0.h"
#include "sqPolconSetNonOperationFunc_10311413.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

uintptr_t TextInputFiles_RunPairB(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1019c4f7;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1019c500;
        default:
            break;
    }
E_1019c4f0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqPolconSetNonOperationTimeEnable(((void *)(*out_ecx)), edx), 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1019c4f7:;
    (sqPolconSetNonOperationFunc(((void *)(*out_ecx)), (uint32_t)edx), 0u);
E_1019c500:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_RunPairB(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)TextInputFiles_RunPairB(((a0) == 0x1019c4f7u ? 1u : (a0) == 0x1019c500u ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
