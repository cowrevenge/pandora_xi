/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320dd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_chsize_10320dd0_10320dd0.h"
#include "free_chsize_lk_10320e29_10320e29.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uintptr_t free_chsize_10320dd0(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uint32_t t8;
    if ((uint32_t)arg1 >= (uint32_t)g_109f83e0)
    {
        ecx = (uintptr_t)self;
        goto L_10320e19;
    }
    if (!((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 1u))
    {
        ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
        goto L_10320e19;
    }
    ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    *out_ecx = ecx;
    ((XI_AT(-16) free_lock_fhandle_10320d4f(arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) free_chsize_lk_10320e29(0u, (void *)t1, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_sf, reg_edi, reg_esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    free_unlock_fhandle_10320dae(arg1, t5, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t3;
L_10320e19:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t8 = (uint32_t)(*out_edx);
    t7->f_0 = 9u;
    *out_edx = t8;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_chsize_10320dd0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) free_chsize_10320dd0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
