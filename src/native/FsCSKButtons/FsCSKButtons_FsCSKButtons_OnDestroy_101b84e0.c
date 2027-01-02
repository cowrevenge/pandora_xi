/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b84e0 */
#define XI_TYPED
#include "FsCSKButtons_FsCSKButtons_OnDestroy_101b84e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t FsCSKButtons_FsCSKButtons_OnDestroy(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    t1 = g_1062193c;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_eax = 0u;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-12) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t1, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101b8529;
    }
    edx = t3;
    l_c.f_0 = (uintptr_t)(&l_8);
    *out_edx = edx;
    (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bd10_v218 *)g_1062193c)->f_8, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return ((uint32_t)((int16_t)l_2)) - 0x9du;
L_101b8529:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)(XI_AT(-12) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_105781e0, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        edx = t6;
        goto L_101b8558;
    }
    l_c.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)g_105781e0->f_8, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return ((uint32_t)((int16_t)l_2)) - 0x9du;
L_101b8558:;
    *out_edx = edx;
    return 0x114u;
}

#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_FsCSKButtons_OnDestroy(a0, a1, a2, a3) (XI_SP(a1) FsCSKButtons_FsCSKButtons_OnDestroy((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
