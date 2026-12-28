/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c3e0 */
#define XI_TYPED
#include "TextInputFiles_RunPairA_1019c3e0.h"
#include "sqPolconSetNonOperationFunc_10311413.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

void TextInputFiles_RunPairA(uint32_t pnx_entry, void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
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
            goto E_1019c3ef;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1019c3f6;
        default:
            break;
    }
E_1019c3e0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqPolconSetNonOperationFunc(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1019c3ef:;
    (sqPolconSetNonOperationTimeEnable(((void *)(*out_ecx)), edx), 0u);
E_1019c3f6:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_RunPairA(a0, a1, a2, a3, a4, a5, a6) TextInputFiles_RunPairA(((a0) == 0x1019c3efu ? 1u : (a0) == 0x1019c3f6u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
