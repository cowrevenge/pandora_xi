/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ce10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphRenderer_glyph_width_scaled_1025ce10.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t FontGlyphRenderer_glyph_width_scaled(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d6;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((int32_t)arg_0x8 <= 0)
    {
        edx = in_edx;
        ebx = 0u;
        goto L_1025ce57;
    }
    ebx = 0u;
    ebp = arg_0x8;
    esi = 0u;
L_1025ce25: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + esi * 2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    *out_edx = t1;
    t2 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (24))))(t2, t1, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-4));
    arg_0x8 = (uint32_t)(t5);
    *out_edx = t4;
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(self + (12)));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = machine_edx;
    if ((int32_t)(esi + 1u) < (int32_t)ebp)
    {
        ebx = ebx + t7;
        esi = esi + 1u;
        goto L_1025ce25;
    }
    edx = t8;
    ebx = ebx + t7;
L_1025ce57: ;
    *out_edx = edx;
    return ebx;
    return 0u;
}
