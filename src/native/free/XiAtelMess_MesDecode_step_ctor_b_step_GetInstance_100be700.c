/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100be700 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_GetInstance_100be700.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"

uintptr_t XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(uint32_t pnx_entry, uintptr_t self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    struct o_100be060_v950 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100be70f;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100be71d;
        case 3:
            eax = (*out_eax);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0x72cu;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100be735;
        case 4:
            eax = (*out_eax);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100be74a;
        default:
            break;
    }
    if (arg2 != 0)
    {
        goto L_100be71d;
    }
E_100be70f:;
    *arg1 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)arg2 & 0xffffff00u;
L_100be71d:;
E_100be71d:;
    {
        l_14.f_0 = arg2;
        l_10 = (uint32_t)(self + 0x72cu);
        pnx_callee_eax = arg2;
        *out_ecx = self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-24) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) TargetMenu_IndexOf_wrapper(0u, t1, arg2, self + 0x72cu, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_100be74a;
    }
    eax = t3;
E_100be735:;
    *out_eax = eax;
    t4 = XI_CALL_AT(-12, (uintptr_t)((struct o_100be700_1 *)self)->f_72c->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(self + 0x72cu), (uintptr_t)0u, 0u);
    *arg1 = t4;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100be74a:;
E_100be74a:;
    *arg1 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a17) XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(((a0) == 0x100be70fu ? 1u : (a0) == 0x100be71du ? 2u : (a0) == 0x100be735u ? 3u : (a0) == 0x100be74au ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
