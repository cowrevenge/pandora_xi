/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001eaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetFrameMatrix_1001eaf0.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"
#include "vec2_length_10027680.h"

void YmCameraManager_GetFrameMatrix(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t edx;
    double loc_4_f;
    double loc_8_f;
    uint32_t t12;
    uint32_t t13;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1001eb27u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eb27;
    case 0x1001eb35u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eb35;
    case 0x1001eb46u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eb46;
    case 0x1001eb54u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eb54;
    case 0x1001eb63u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eb63;
    case 0x1001eb73u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eb73;
    case 0x1001eb7bu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eb7b;
    case 0x1001eba0u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001eba0;
    default: break;
    }
E_1001eaf0:
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (80)) - (double)xi_ldf32(self + (68)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (88)) - (double)xi_ldf32(self + (76)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2(xi_fr(pnx_fcw, (double)xi_ldf32(self + (88)) - (double)xi_ldf32(self + (76))), d1)) + (double)arg_0x4);
    arg_0x4 = (float)((float)d3);
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_8_f = d1;
        loc_4_f = d2;
    }
    else
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_8_f = d1;
        loc_4_f = d2;
E_1001eb27:
        d4 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        arg_0x4 = (float)((float)d4);
    }
E_1001eb35:
    d5 = (double)arg_0x4;
    if (d5 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u)))
    {
E_1001eb46:
        d6 = xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        arg_0x4 = (float)((float)d6);
    }
E_1001eb54:
    *out_eax = cow_f2bits(loc_8_f);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t7 = vec2_length(cow_f2bits(loc_4_f), cow_f2bits(loc_8_f), cow_f2bits(loc_8_f), &pnx_callee_st, &pnx_callee_top, 0u);
    t8 = machine_edx;
    d9 = xi_fpop(pnx_st, pnx_top);
    eax = t7;
    edx = t8;
    x0 = d9;
E_1001eb63:
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_1001eb73:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
E_1001eb7b:
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos((double)arg_0x4)) * x0) + (double)xi_ldf32(self + (68)));
    xi_stf32(self + (80), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((double)arg_0x4)) * x0) + (double)xi_ldf32(self + (76)));
    xi_stf32(self + (88), (float)((float)d11));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t12 = (uint32_t)(uintptr_t)(YmCameraManager_MakeMatrix((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t13 = machine_edx;
    eax = t12;
    edx = t13;
E_1001eba0:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
