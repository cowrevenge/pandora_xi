/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044800 */
#define XI_TYPED
#include "XiDoorActor_ActivateEntModel_inner_step_step_FindInScope_10044800.h"
#include "CMoResource_FindInScope_10072430.h"

uintptr_t XiDoorActor_ActivateEntModel_inner_step_step_FindInScope(uintptr_t arg1, uint32_t arg3, uint32_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_n21898 ***)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_n21898 **arg_at_8;
    arg_at_8 = (struct o_n21898 **)arg_0x8;
#endif
    double d3;
    uintptr_t eax;
    uintptr_t t1;
    struct o_n21898 ***t2;
    l_4.f_0 = in_esi;
    t1 = arg_0x8;
    l_8.f_0 = t1;
    l_c.f_0 = 5u;
    l_10.f_0 = arg1;
    l_14.f_0 = (uintptr_t)(&arg_at_8);
    t2 = ((struct o_n21898 ***)CMoResource_FindInScope((uintptr_t *)(&arg_at_8), (struct o_10072430_1 *)arg1, 5u, t1));
    if ((*t2) == 0)
    {
        goto L_1004484b;
    }
    eax = (uintptr_t)(*t2);
    if ((*((struct o_n21898 **)eax))->f_b0 == 0)
    {
        eax = (*((struct o_n21898 **)eax))->f_b0;
        goto L_1004484d;
    }
    eax = (*((struct o_n21898 **)eax))->f_b0;
    arg_0x8 = (uint8_t)arg3;
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_10329e94));
    ((struct o_10044800_v13 *)eax)->f_134 = (float)((float)d3);
    return eax;
L_1004484b:;
    eax = 0u;
L_1004484d:;
    return eax;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_ActivateEntModel_inner_step_step_FindInScope(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a3) XiDoorActor_ActivateEntModel_inner_step_step_FindInScope((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
