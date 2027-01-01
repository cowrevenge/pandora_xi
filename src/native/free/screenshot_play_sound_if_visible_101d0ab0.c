/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "screenshot_play_sound_if_visible_101d0ab0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "YmSePlayScreenShot_10037fb0.h"

uint32_t screenshot_play_sound_if_visible(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101d0af4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)))) != 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101d0af4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t1 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_101d0af4;
    }
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 8u));
        goto L_101d0af4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 8u));
    ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
    XI_GLOBAL(uint16_t, 0x10663178u) = (uint16_t)(2u);
    *out_eax = eax;
    t3 = YmSePlayScreenShot(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    XI_GLOBAL(uint8_t, 0x106218eau) = (uint8_t)(1u);
    return (t3 & 0xffffff00u) | 1u;
L_101d0af4: ;
    return eax & 0xffffff00u;
}
