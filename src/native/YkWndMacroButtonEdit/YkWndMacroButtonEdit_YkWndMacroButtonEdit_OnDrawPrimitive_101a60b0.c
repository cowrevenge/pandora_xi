/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a60b0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDrawPrimitive_101a60b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDrawPrimitive(struct o_101a60b0_0 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_1012de20_v40 *t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (self->f_1d == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        l_14.f_0 = 2u;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        t2 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            l_14.f_0 = (uintptr_t)(&l_8);
            t3 = self->f_8;
            l_8 = (uint16_t)0u;
            l_6 = (uint16_t)0u;
            l_4 = (uint16_t)0u;
            l_2 = (uint16_t)0u;
            *out_edx = (uint32_t)edx;
            t4 = (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDrawPrimitive((struct o_101a60b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
