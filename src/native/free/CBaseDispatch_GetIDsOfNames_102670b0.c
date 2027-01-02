/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102670b0 */
#define XI_TYPED
#include "CBaseDispatch_GetIDsOfNames_102670b0.h"
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"

uintptr_t CBaseDispatch_GetIDsOfNames(uint32_t pnx_entry, uintptr_t arg4, struct o_102670b0_2 *arg5, uint32_t arg6, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_14 (*(struct o_10266bc0_v251 **)(uintptr_t)(xi_my + (20)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10266bc0_v251 *arg_at_14;
    arg_at_14 = (struct o_10266bc0_v251 *)arg5;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_102670b0_v52 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10266cd0;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10266cef;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10266d16;
        default:
            break;
    }
    t1 = arg_0x4;
    arg_0x8 = (uintptr_t)(&g_1033eeb8);
    arg_0x4 = (uint32_t)t1 + 0x10u;
E_10266cd0:;
    l_4.f_0 = (uintptr_t)(&arg_at_14);
    l_8.f_0 = (uintptr_t)arg5;
    l_c.f_0 = 0u;
    t2 = arg_0x8;
    l_10.f_0 = t2;
    t3 = arg_0x4;
    l_14.f_0 = t3;
    *out_eax = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-24) CBaseDispatch_GetTypeInfo(0u, (uintptr_t)arg5, (uintptr_t)arg5, t3, t2, 0u, reg_ebp, reg_ebx, (*out_edi), t2, (*out_esi), (struct x_XiDateTime *)reg_ebp, (*out_edi), (*out_esi), &arg_at_14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
    E_10266cef:;
        l_4.f_0 = in_esi;
        l_8.f_0 = in_edi;
        l_c.f_0 = arg6;
        l_10.f_0 = arg4;
        l_14.f_0 = arg3;
        l_18.f_0 = (uintptr_t)arg5;
        *out_eax = arg4;
        *out_edx = arg3;
        t6 = arg5->f_0;
        t7 = XI_CALL_AT(-24, (uintptr_t)t6->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 0u);
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        l_1c.f_0 = (uintptr_t)arg5;
        *out_edx = t9;
        XI_CALL_AT(-8, (uintptr_t)arg5->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 5u, (uintptr_t)arg5, (uintptr_t)arg5, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg6);
        t10 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t10;
    }
E_10266d16:;
    *out_esi = (uint32_t)in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return eax;
}

#undef arg_at_14
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseDispatch_GetIDsOfNames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CBaseDispatch_GetIDsOfNames(((a0) == 0x10266cd0u ? 1u : (a0) == 0x10266cefu ? 2u : (a0) == 0x10266d16u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102670b0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
