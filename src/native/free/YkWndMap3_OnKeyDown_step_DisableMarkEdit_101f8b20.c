/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMap3_OnKeyDown_step_DisableMarkEdit_101f8b20.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndMapMain_DisableMarkEdit_101f8a00.h"

void YkWndMap3_OnKeyDown_step_DisableMarkEdit(unsigned char *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    t1 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (135), (uint8_t)(1u));
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t3 = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YkWndMapMain_DisableMarkEdit((unsigned char *)(uintptr_t)(uintptr_t)(self), cow_f2bits(d4), 0xbf800000u, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx), 0u);
    t5 = in_edx;
    xi_st16(self + (22), (uint16_t)(1u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (8));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t5, &pnx_callee_edx), 0u);
    return;
}
