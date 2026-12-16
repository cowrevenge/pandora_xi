/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10282050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureClear_10282050.h"
#include "free_ftol_10311c6c_10311c6c.h"

void sqgxTextureClear(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d1;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-12)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)t2));
    *out_ecx = t3;
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)t6));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st8(pnx_sp0 + (-6), (uint8_t)((uint8_t)t10));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    t11 = (((uint8_t)xi_ld32(pnx_sp0 + (-8)) | 0xffffff00u) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-7))) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
    if (arg2 == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        edx = t11;
        loc_18 = t11;
        goto L_102820e4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    edx = t11;
    loc_18 = t11;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (144))))(ecx, eax, 0u, 0u, 7u, loc_18, 0x3f800000u, 0u);
    return;
L_102820e4: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (144))))(ecx, eax, 0u, 0u, 1u, loc_18, 0x3f800000u, 0u);
    return;
}
