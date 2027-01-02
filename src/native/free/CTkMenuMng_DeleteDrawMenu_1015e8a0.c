/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e8a0 */
#define XI_TYPED
#include "CTkMenuMng_DeleteDrawMenu_1015e8a0.h"
#include "CTkMenuCtrlData_RemovePrimitive_10118f40.h"
#include "CTkMenuCtrlData_RemoveResourceData_101180f0.h"
#include "CTkMenuCtrlData_dtor_10117460.h"
#include "CTkMenuMng_CTkMenuMng_RemoveFromDrawList_1015dbd0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_DeleteDrawMenu(struct o_1015e8a0_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_1011aaf0_v19 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_1011aaf0_v19 *arg_at_4;
    arg_at_4 = (struct o_1011aaf0_v19 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    struct o_1015e8a0_6 *edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (((struct o_1015e8a0_6 *)arg_0x4) == 0)
    {
        goto L_1015e908;
    }
    edi = ((struct o_1015e8a0_6 *)arg_0x4);
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(CTkMenuMng_fn_10126510((struct o_1000d400_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    arg_0x4 = t1;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1015e8d6;
    }
    edx = t2;
L_1015e8b9:;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    t3 = CTkMenuMng_fn_10126550(&arg_at_4, edx);
    t4 = (*out_edx);
    if ((uintptr_t)edi == t3)
    {
        eax = t3;
        edx = t4;
        goto L_1015e8d6;
    }
    edx = t4;
    if (((uint32_t)arg_0x4) != 0u)
    {
        goto L_1015e8b9;
    }
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return;
L_1015e8d6:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((XI_AT(-12) CTkMenuCtrlData_RemoveResourceData((struct o_101180f0_0 *)edi, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t6 = (*out_edx);
    l_c.f_0 = (uintptr_t)edi;
    *out_edx = t6;
    t7 = ((XI_AT(-16) CTkMenuMng_CTkMenuMng_RemoveFromDrawList((uintptr_t *)self, (uintptr_t)edi, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    {
        *out_edx = t8;
        CTkMenuCtrlData_RemovePrimitive((struct o_10118f40_0 *)edi, (*out_eax), out_ecx, out_edx);
        t9 = 0u;
    }
    t10 = (*out_edx);
    if (self->f_58 != (uintptr_t)edi)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        self->f_58 = 0u;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = ((XI_AT(-12) CTkMenuCtrlData_dtor((struct o_10117460_0 *)edi, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_c.f_0 = (uintptr_t)edi;
    (XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
L_1015e908:;
    return;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_DeleteDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) CTkMenuMng_DeleteDrawMenu((struct o_1015e8a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
