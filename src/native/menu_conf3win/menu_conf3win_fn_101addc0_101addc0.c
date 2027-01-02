/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101addc0 */
#define XI_TYPED
#include "menu_conf3win_fn_101addc0_101addc0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uintptr_t menu_conf3win_fn_101addc0(uintptr_t arg1, uint32_t arg2, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uintptr_t)((struct o_100108b0_v517 *)(*out_eax));
    uintptr_t edx;
    struct o_100108b0_v517 *t1;
    uintptr_t t2;
    uintptr_t **t3;
    l_4.f_0 = arg1;
    l_8.f_0 = 0x31u;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = ((struct o_100108b0_v517 *)YmResourceFile_YmResourceFile_AddTexture(0u, (struct o_10004ed0_0 *)(&arg_at_4), 0x31u, arg1, (uintptr_t)((struct o_100108b0_v517 *)eax), in_ecx));
    t2 = (*out_edx);
    if (t1->f_0 == 0)
    {
        goto L_101addfb;
    }
    eax = (uintptr_t)t1->f_0;
    edx = t2;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_101addfb;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
    l_4.f_0 = (uint32_t)((uint32_t)eax + 0x30u);
    t3 = ((uintptr_t **)(XI_AT(-8) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uint32_t)eax + 0x30u, eax, 0u, 0u, 0u, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    return (*t3)[(int32_t)arg2];
L_101addfb:;
    return 0u;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf3win_fn_101addc0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_conf3win_fn_101addc0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
