/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101377d0 */
#define XI_TYPED
#include "CTkFullLog_OnDestroyPrimitive_101377d0.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"

uintptr_t CTkFullLog_OnDestroyPrimitive(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100024f0_v65 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10578158;
    t2 = (XI_AT(-4) FsBufferedLog_close((struct o_1018ebf0_0 *)t1->f_64044, (uintptr_t)t1, &pnx_callee_eax, (*out_edx)));
    t3 = (*out_edx);
    t4 = ((XI_AT(-8) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, reg_ebx, t3, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    ((struct o_10020ba0_v258 *)g_1057876c)->f_54 = (uint8_t)0u;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_68 != 1u)
    {
        eax = t4;
        edx = g_1057876c;
    }
    else
    {
        edx = g_1057876c;
        *out_eax = g_1062193c;
        *out_edx = edx;
        t5 = g_1062193c;
        t6 = TargetMenu_MenuForwardItem8((struct o_1015dbb0_0 *)(&g_10621838), t5, 1u, out_edx);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    t8 = FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)g_10578158->f_64044, 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkFullLog_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
