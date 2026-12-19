/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a34f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Drawable_wraps_SetInverseFactor_102833e0.h"
#include "SqgxContext_SetFloat76C_102833c0.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxColor_10283350.h"

void SqgxLighting_ApplyLighting(uint32_t arg1, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d4));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-20)));
    t5 = (sqgxColor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    *out_ecx = t7;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t8 = (sqgxAmbient(t7), 0u);
    t9 = (*out_ecx);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    (SqgxContext_SetFloat76C(t10), 0u);
    t11 = xi_ld8(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    (Drawable_wraps_SetInverseFactor(t13, t12, t11, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
