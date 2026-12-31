/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100be700 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_GetInstance_100be700.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"

/* not converted yet: TargetMenu_IndexOf_wrapper */
#ifdef XI_JUDGE32
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#ifdef XI_STACK
#define TargetMenu_IndexOf_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(TargetMenu_IndexOf_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define TargetMenu_IndexOf_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(TargetMenu_IndexOf_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t TargetMenu_IndexOf_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_IndexOf_wrapper(sp, ...) (TargetMenu_IndexOf_wrapper)(__VA_ARGS__)
#endif
uint32_t XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(uint32_t pnx_entry, uintptr_t self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_100be700_v14 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100be70f;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100be71d;
        case 3:
            eax = (*out_eax);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            self = machine_esi - 0x72cu;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100be735;
        case 4:
            eax = (*out_eax);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100be74a;
        default:
            break;
    }
E_100be700:;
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
    t1 = ((XI_AT(-24) CTkSocial_fn_10153ff0(out_eax, out_ecx, out_edx)), ((struct o_100be700_v14 *)(*out_eax)));
    t2 = (*out_edx);
    t3 = TargetMenu_IndexOf_wrapper(-24, 0x0u, (uintptr_t)t1, arg2, self + 0x72cu, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_100be74a;
    }
    eax = t3;
E_100be735:;
    *out_eax = (uint32_t)eax;
    t4 = XI_CALL_AT(-12, (uintptr_t)((struct o_100be700_1 *)self)->f_72c->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x72cu));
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
    return (uint32_t)eax;
}

#undef TargetMenu_IndexOf_wrapper
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) XiAtelMess_MesDecode_step_ctor_b_step_GetInstance(((a0) == 0x100be70fu ? 1u : (a0) == 0x100be71du ? 2u : (a0) == 0x100be735u ? 3u : (a0) == 0x100be74au ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
