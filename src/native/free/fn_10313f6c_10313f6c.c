/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313f6c */
#define XI_TYPED
#include "fn_10313f6c_10313f6c.h"
#include "free_filbuf_10319505_10319505.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uintptr_t fn_10313f6c(struct o_10313f6c_0 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    (XI_AT(-16) free_lock_file_103171ad((uintptr_t)arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    arg1->f_4 = (uint32_t)(arg1->f_4 - 1u);
    if (((int32_t)(arg1->f_4 - 1u)) < 0)
    {
        edx = t1;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t4 = (uint32_t)(XI_AT(-16) free_filbuf_10319505(0u, (*out_ecx), (struct o_10319505_2 *)arg1, reg_edi, edx, reg_esi, (struct o_10315e3c_v112 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
        edi = t4;
    }
    else
    {
        edx = t1;
        t2 = (uintptr_t)(arg1->f_0 + (1));
        t3 = *arg1->f_0;
        arg1->f_0 = (uint8_t *)t2;
        eax = t2;
        edi = t3;
    }
    (XI_AT(-16) free_unlock_file_103171ff(0u, (uintptr_t)arg1, edx, &pnx_callee_eax, out_edx));
    return edi;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313f6c(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) fn_10313f6c((struct o_10313f6c_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
