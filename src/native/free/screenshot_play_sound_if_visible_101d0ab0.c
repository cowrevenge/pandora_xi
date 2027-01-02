/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0ab0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "screenshot_play_sound_if_visible_101d0ab0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "YmSePlayScreenShot_10037fb0.h"

uint32_t screenshot_play_sound_if_visible(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_101d0af4;
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = g_10456a28;
        goto L_101d0af4;
    }
    eax = g_10456a28;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t1 = (CTkMenuMng_CTkMenuMng_IsHideMode((struct o_1015dce0_3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_101d0af4;
    }
    edx = t2;
    if (((struct o_1007d2c0_v32 *)g_10663888)->a_0[0].f_8_4 != 0)
    {
        eax = ((struct o_1007d2c0_v32 *)g_10663888)->a_0[0].f_8_4;
        goto L_101d0af4;
    }
    eax = ((struct o_1007d2c0_v32 *)g_10663888)->a_0[0].f_8_4;
    ecx = g_10663888;
    g_10663178 = (uint16_t)2u;
    *out_eax = eax;
    t3 = (XI_AT(-4) YmSePlayScreenShot((struct o_10037d70_0 *)ecx, (uint32_t)(*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    *(uint8_t *)(r_10621838 + XI_BY(0xb2, 0x13e)) = (uint8_t)1u;
    return (t3 & 0xffffff00u) | 1u;
L_101d0af4:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define screenshot_play_sound_if_visible(a0, a1, a2, a3) (XI_SP(a1) screenshot_play_sound_if_visible((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
