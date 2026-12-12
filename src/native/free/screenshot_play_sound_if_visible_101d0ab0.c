/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "screenshot_play_sound_if_visible_101d0ab0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "YmSePlayScreenShot_10037fb0.h"

uint32_t screenshot_play_sound_if_visible(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101d0af4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), eax, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_101d0af4;
    }
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (8));
        goto L_101d0af4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
    XI_GLOBAL(uint32_t, 0x10663178u) = (uint16_t)(2u);
;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (YmSePlayScreenShot(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    XI_GLOBAL(uint32_t, 0x106218eau) = (uint8_t)(1u);
;
    return (t3 & 0xffffff00u) | 1u;
L_101d0af4: ;
    return eax & 0xffffff00u;
    return eax;
}
