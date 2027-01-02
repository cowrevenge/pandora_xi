/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101204b0 */
#define XI_TYPED
#include "Cell_FindEntryByName_101204b0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "Cell_FindEntryByName_get_member_ptr_helper_1011e290.h"

uintptr_t Cell_FindEntryByName(struct o_101204b0_0 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1011aaf0_v19 **)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_1011aaf0_v19 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    struct o_1011ab50_v4 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4 = (struct o_1011aaf0_v19 *)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = self->f_10;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)self, &pnx_callee_eax), ((struct o_1011ab50_v4 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    l_4 = (struct o_1011aaf0_v19 *)t2;
    if (((int32_t)t1) <= 0)
    {
        loc_4 = (uintptr_t)t2;
        goto L_101204f3;
    }
    edx = t3;
    ebx = 0u;
    ebp = t1;
    loc_4 = (uintptr_t)t2;
L_101204c9:;
    l_18.f_0 = (uintptr_t)(&l_4);
    t4 = CTkMenuMng_fn_10126550(&l_4, edx);
    l_18.f_0 = 0x10u;
    l_1c.f_0 = arg1;
    l_20 = (uint32_t)((uint32_t)t4 + 0x24u);
    *out_ebx = ebx;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)t4 + 0x24u), 5u, (uintptr_t)((uint32_t)t4 + 0x24u), (uintptr_t)arg1, (uintptr_t)0x10u, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        esi = t4;
        goto L_101204fd;
    }
    edx = t6;
    if (((int32_t)(ebx + 1u)) < ((int32_t)ebp))
    {
        ebx = ebx + 1u;
        goto L_101204c9;
    }
L_101204f3:;
    *out_ebx = in_ebx;
    return 0u;
L_101204fd:;
    {
        pnx_callee_eax = reg_eax;
        t7 = (Cell_FindEntryByName_get_member_ptr_helper(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return t7;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_FindEntryByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) Cell_FindEntryByName((struct o_101204b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
