/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_SetQuatFromVector_10033360.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"

void KzFQuat_SetQuatFromVector(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d11;
    double d12;
    double d13;
    double d17;
    double d18;
    double d19;
    double d20;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10033377u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10033377;
    case 0x1003338du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1003338d;
    case 0x10033397u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10033397;
    case 0x100333a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100333a8;
    case 0x100333b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100333b0;
    case 0x100333b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100333b9;
    case 0x100333d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100333d9;
    case 0x100333e3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100333e3;
    default: break;
    }
E_10033360:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t3 = sceVu0InnerProduct(t2, t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = t2;
    edi = t1;
    x0 = d6;
E_10033377:
    arg_0x8 = xi_as_u32((float)((float)x0));
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10033397:
        d7 = (double)xi_as_f32(arg_0x8);
        if (!(d7 < (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 0u, in_fswx);
E_100333a8:
            arg_0x8 = (uint32_t)(0xbf800000u);
        }
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1003338d:
        arg_0x8 = (uint32_t)(0x3f800000u);
    }
E_100333b0:
    *out_ecx = ecx;
    *out_edx = edx;
    d8 = (double)arg_0x8;
    xi_fpush(pnx_st, pnx_top, d8);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10313820u)(in_edi, in_esi);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    ecx = t9;
    edx = t10;
    x0 = d11;
E_100333b9:
    d12 = xi_fr(pnx_fcw, x0 * (double)arg_0xc);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    d13 = xi_fr(pnx_fcw, d12 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x4 = (float)((float)d13);
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, sin(d13)));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t14 = (sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), ebx, edi, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
E_100333d9:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_100333e3:
    t16 = xi_ld32(pnx_sp0 + (-24));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)arg_0x8);
    xi_stf32(self + (0), (float)((float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)arg_0x8);
    xi_stf32(self + (4), (float)((float)d18));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)arg_0x8);
    xi_stf32(self + (8), (float)((float)d19));
    d20 = xi_fr(pnx_fcw, cos((double)arg_0x4));
    xi_stf32(self + (12), (float)((float)d20));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = t16;
    return;
}
