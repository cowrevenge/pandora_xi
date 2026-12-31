/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c04a0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance_100c04a0.h"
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
uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(struct o_100c04a0_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_100be700_v14 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100030c0_v14 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg2 != 0)
    {
        goto L_100c04bd;
    }
    *arg1 = 0u;
    return (uint32_t)arg2 & 0xffffff00u;
L_100c04bd:;
    t1 = ((XI_AT(-24) CTkSocial_fn_10153ff0(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_100be700_v14 *)(*out_eax)));
    t2 = (*out_edx);
    t3 = TargetMenu_IndexOf_wrapper(-24, 0x0u, (uintptr_t)t1, arg2, (uintptr_t)(&self->f_754), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_100c04ea;
    }
    eax = t3;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)self->f_754;
    t4 = self->f_754;
    t5 = XI_CALL_AT(-12, (uintptr_t)t4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->f_754));
    t6 = (*out_edx);
    *arg1 = t5;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100c04ea:;
    *arg1 = 0u;
    *out_edx = (uintptr_t)arg1;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef TargetMenu_IndexOf_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a15) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance((struct o_100c04a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
