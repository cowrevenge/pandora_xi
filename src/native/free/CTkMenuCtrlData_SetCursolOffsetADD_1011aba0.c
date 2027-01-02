/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aba0 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetCursolOffsetADD_1011aba0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

uintptr_t CTkMenuCtrlData_SetCursolOffsetADD(struct o_1011ab50_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1011aaf0_v19 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1011aaf0_v19 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_1011aba0_t3 *eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    struct o_1011ab50_v4 *t1;
    uintptr_t t2;
    struct o_1011aba0_t3 *t3;
    uintptr_t t4;
    l_4 = (struct o_1011aaf0_v19 *)self;
    l_8.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)(&self->a_0[5]), &pnx_callee_eax), ((struct o_1011ab50_v4 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    l_4 = (struct o_1011aaf0_v19 *)t1;
    if (t1 == 0)
    {
        loc_4 = (uintptr_t)t1;
        goto L_1011abe7;
    }
    edx = t2;
    loc_4 = (uintptr_t)t1;
L_1011abb4:;
    l_c.f_0 = (uintptr_t)(&l_4);
    t3 = ((struct o_1011aba0_t3 *)CTkMenuMng_fn_10126550(&l_4, edx));
    t4 = (*out_edx);
    if (((uint32_t)((int16_t)t3->f_0)) == 2u)
    {
        eax = t3;
        ecx = ((uint32_t)((int16_t)t3->f_0)) - 2u;
        edx = t4;
        goto L_1011abd5;
    }
    edx = t4;
    if (l_4 != 0)
    {
        goto L_1011abb4;
    }
    *out_esi = l_8.f_0;
    return reg_eax;
L_1011abd5:;
    eax->f_28 = (uint16_t)((uint16_t)arg1);
    eax->f_2a = (uint16_t)((uint16_t)arg2);
L_1011abe7:;
    return reg_eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetCursolOffsetADD(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_SetCursolOffsetADD((struct o_1011ab50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
