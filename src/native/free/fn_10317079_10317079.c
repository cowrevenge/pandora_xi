/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317079 */
#define XI_TYPED
#include "fn_10317079_10317079.h"
#include "free_flsbuf_10318b86_10318b86.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10317079(uintptr_t arg1, struct o_10317079_1 *arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint8_t *t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uint32_t)(XI_AT(-16) free_lock_file_103171ad((uintptr_t)arg2, 0u, 0u, edi, in_edx, in_esi, &pnx_callee_eax, out_edx));
    t2 = (uint32_t)(*out_edx);
    arg2->f_4 = (uint32_t)(arg2->f_4 - 1u);
    if (((int32_t)(arg2->f_4 - 1u)) < 0)
    {
        edx = t2;
        *out_edx = edx;
        t4 = (XI_AT(-20) free_flsbuf_10318b86((void *)(*out_ecx), arg1, (uintptr_t)arg2, 0u, edi, edx, in_esi, (uintptr_t)arg2, out_ecx, out_edx));
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = (uintptr_t)arg2;
        edx = t5;
        edi = t4;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = arg2->f_0;
        *t3 = (uint8_t)((uint8_t)arg1);
        arg2->f_0 = arg2->f_0 + (1);
        eax = (eax & 0xffffff00u) | ((uint8_t)arg1);
        ecx = (uintptr_t)t3;
        edi = (uint8_t)arg1;
    }
    (XI_AT(-16) free_unlock_file_103171ff(0u, (uintptr_t)arg2, edx, &pnx_callee_eax, out_edx));
    return (uint32_t)edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10317079(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) fn_10317079((uintptr_t)(uintptr_t)(a0), (struct o_10317079_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
