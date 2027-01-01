/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227680 */
#define XI_TYPED
#include "XiAtelMess_do_GetCell_10227680.h"
#include "DmsgText_GetCell_102578d0.h"
#include "XiString_Assign_cstr_wrapper_10258b80.h"
#include "forward_to_XiString_Assign_cstr_stub_10258810.h"
#include "forward_to_XiString_Assign_cstr_stub_a_10258990.h"
#include "forward_to_XiString_Assign_cstr_stub_c_10258cc0.h"

uint32_t XiAtelMess_do_GetCell(struct o_10076ff0_v2238 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_102276a4;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_1022769d;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_102276a7;
    }
L_1022769d:;
    eax = 1u;
L_102276ad:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102276b4;
        case 1:
            goto L_102276d0;
        case 2:
            goto L_102276ec;
        case 3:
            goto L_10227708;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_102276a4:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_102276a7:;
    if (!cf && !zf)
    {
        goto L_1022772d;
    }
    goto L_102276ad;
L_102276b4:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t13 = DmsgText_GetCell(0u, self, arg2, 0u, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    {
        l_8.f_0 = t13;
        (XI_AT(-12) forward_to_XiString_Assign_cstr_stub_c((struct o_101a2660_0 *)arg1, reg_eax, (*out_edx)));
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return reg_eax;
L_102276d0:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t10 = DmsgText_GetCell(0u, self, arg2, 1u, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        l_8.f_0 = t10;
        reg_ecx = arg1;
        (XI_AT(-12) forward_to_XiString_Assign_cstr_stub_a(reg_eax, &reg_ecx, out_edx));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return reg_eax;
L_102276ec:;
    *out_edx = arg2;
    {
        pnx_callee_eax = reg_eax;
        t7 = DmsgText_GetCell(0u, self, arg2, 2u, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    {
        l_8.f_0 = t7;
        (XI_AT(-12) forward_to_XiString_Assign_cstr_stub((struct o_101a2660_0 *)arg1, reg_eax, (*out_edx)));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return reg_eax;
L_10227708:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = DmsgText_GetCell(0u, self, arg2, 4u, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        t4 = DmsgText_GetCell(0u, self, arg2, 3u, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    ((XI_AT(-20) XiString_Assign_cstr_wrapper((struct o_10258b80_0 *)arg1, t4, t2, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    edx = t6;
L_1022772d:;
    *out_edx = edx;
    return reg_eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_do_GetCell(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) XiAtelMess_do_GetCell((struct o_10076ff0_v2238 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
