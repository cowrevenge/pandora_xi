/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AppMainLoop_ForwardMouseMove_10001d90.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_OnMouseMove_10124640.h"
#include "FontGlyphCache_AddToCounter_1025e230.h"

uint32_t AppMainLoop_ForwardMouseMove(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t edx;
    int64_t q3;
    int64_t q6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_10001dd8;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    q3 = (int64_t)cow_muls(0x88888889u, (uint32_t)(int16_t)arg1);
    t4 = (uint32_t)((int32_t)(cow_qhi(q3) + (uint32_t)(int16_t)arg1) >> 6u);
    t5 = t4 + (t4 >> 0x1fu);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)((CTkMouse_OnMouseMove(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t5, t4 >> 0x1fu, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_10001dd8: ;
    q6 = (int64_t)cow_muls(0x88888889u, (uint32_t)(int16_t)arg1);
    t7 = (uint32_t)((int32_t)(cow_qhi(q6) + (uint32_t)(int16_t)arg1) >> 6u);
    t8 = t7 + (t7 >> 0x1fu);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    pnx_esp = pnx_sp0_src - 0x8u;
    (FontGlyphCache_AddToCounter(t8), 0u);
    return 0u;
}
