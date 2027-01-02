/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c04a0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance_100c04a0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"

uintptr_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(struct o_100c04a0_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    struct o_100be060_v950 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg2 != 0)
    {
        goto L_100c04bd;
    }
    *arg1 = 0u;
    return (uint32_t)arg2 & 0xffffff00u;
L_100c04bd:;
    {
        pnx_callee_eax = arg2;
        reg_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-24) CTkSocial_fn_10153ff0(&pnx_callee_eax, &reg_ecx, out_edx)), ((struct o_100be060_v950 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-24) TargetMenu_IndexOf_wrapper(0u, t1, arg2, (uintptr_t)(&self->f_754), in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_100c04ea;
    }
    eax = t3;
    *out_eax = eax;
    *out_edx = self->f_754;
    t4 = self->f_754;
    t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_100030c0_v5 *)t4)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(&self->f_754), (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    *arg1 = t5;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100c04ea:;
    *arg1 = 0u;
    *out_edx = (uintptr_t)arg1;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a15) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance((struct o_100c04a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
