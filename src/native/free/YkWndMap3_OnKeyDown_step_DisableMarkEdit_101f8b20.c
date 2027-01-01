/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMap3_OnKeyDown_step_DisableMarkEdit_101f8b20.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndMapMain_DisableMarkEdit_101f8a00.h"

uint32_t YkWndMap3_OnKeyDown_step_DisableMarkEdit(unsigned char *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;

    t1 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x87u), (uint8_t)(1u));
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t3 = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x1032a3a0u)));
    *out_edx = t2;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(cow_f2bits(d4))); xi_st32(pnx_sp0 + (-12), (uint32_t)(0xbf800000u)); YkWndMapMain_DisableMarkEdit(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw, &reg_ecx, out_edx); }
    t5 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(1u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 8u));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t5, out_edx);
    return reg_eax;
}
