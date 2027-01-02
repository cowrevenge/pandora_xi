/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311f70 */
#define XI_TYPED
#include "fn_10311f70_10311f70.h"
#include "free_fclose_lk_10311fa1_10311fa1.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uintptr_t fn_10311f70(void *self, struct o_10311f70_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    if ((arg1->f_c_1 & 0x40u) == 0u)
    {
        *out_ecx = (uintptr_t)self;
        *out_eax = (XI_AT(-16) free_lock_file_103171ad((uintptr_t)arg1, 0u, 0u, edi, in_edx, 0u, out_eax, out_edx));
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        *out_edi = 0xffffffffu;
        *out_ecx = t1;
        *out_edx = t2;
        t3 = (uint32_t)(XI_AT(-20) free_fclose_lk_10311fa1((void *)(*out_ecx), (struct o_10311fa1_1 *)arg1, (*out_eax), 0u, edi, edx, 0u, out_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        *out_eax = (XI_AT(-24) free_unlock_file_103171ff(0u, (uintptr_t)arg1, t5, out_eax, out_edx));
        t6 = (uint32_t)(*out_edx);
        edx = t6;
        edi = t3;
    }
    else
    {
        arg1->f_c_4 = 0u;
        edx = in_edx;
        edi = 0xffffffffu;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10311f70(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) fn_10311f70((void *)(uintptr_t)(a0), (struct o_10311f70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
