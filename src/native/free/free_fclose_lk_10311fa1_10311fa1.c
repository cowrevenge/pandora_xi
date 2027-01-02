/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311fa1 */
#define XI_TYPED
#include "free_fclose_lk_10311fa1_10311fa1.h"
#include "fn_10312eed_10312eed.h"
#include "free_close_10315ddf_10315ddf.h"
#include "free_flush_10318845_10318845.h"
#include "free_freebuf_103187bd_103187bd.h"

uintptr_t free_fclose_lk_10311fa1(void *self, struct o_10311fa1_1 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1->f_c_1 & 0x83u) == 0u)
    {
        edx = in_edx;
        edi = 0xffffffffu;
    }
    else
    {
        *out_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = (XI_AT(-16) free_flush_10318845(0u, (struct o_10318845_1 *)arg1, in_ebx, edi, edx, in_esi, in_ebx, edi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (XI_AT(-20) free_freebuf_103187bd((void *)(*out_ecx), (struct o_103187bd_1 *)arg1, eax, edx, out_edx));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        t7 = arg1->f_10;
        *out_ecx = t5;
        *out_edx = t6;
        t8 = (uint32_t)(XI_AT(-24) free_close_10315ddf((void *)(*out_ecx), t7, edi, edx, in_esi, out_eax, out_ecx, out_edx));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        if (((int32_t)t8) >= 0)
        {
            ecx = t9;
            edx = t10;
            edi = t1;
            if (arg1->f_1c != 0u)
            {
                eax = arg1->f_1c;
                (XI_AT(-16) fn_10312eed((void *)ecx, eax, 0u, in_ebx, edi, edx, in_esi, 0, out_eax, out_ecx, out_edx));
                t11 = (uint32_t)(*out_edx);
                arg1->f_1c = 0u;
                edx = t11;
            }
        }
        else
        {
            edx = t10;
            edi = t1;
            edi = 0xffffffffu;
        }
    }
    arg1->f_c_4 = 0u;
    *out_edx = edx;
    return edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fclose_lk_10311fa1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) free_fclose_lk_10311fa1((void *)(uintptr_t)(a0), (struct o_10311fa1_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
