/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7b40 */
#define XI_TYPED
#include "YkWindows_do_EnableDraw_101f7b40.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t YkWindows_do_EnableDraw(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_260)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_260);
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-4) KaListBox_EnableDraw((struct o_10221c30_0 *)ecx, in_edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_260);
        KaListBox_EnableDrawScroll((struct o_10221c50_0 *)t3, (*out_eax), out_ecx, out_edx);
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (*out_edx);
        if (g_1057847c == 0)
        {
            eax = g_1057847c;
            edx = t5;
        }
        else
        {
            eax = g_1057847c;
            ecx = t4;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
            t6 = StringPageDestroyAll(((void *)(*out_ecx)), 0xddu, (*out_edx), 9u, 0xddu, &pnx_callee_eax, out_ecx, out_edx);
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t6, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_do_EnableDraw(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWindows_do_EnableDraw((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
