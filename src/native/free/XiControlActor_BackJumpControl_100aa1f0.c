/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_BackJumpControl_100aa1f0.h"
#include "vec3_normalize_copy_10027510.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_10026e90_10026e90.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t XiControlActor_BackJumpControl(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d13;
    double d14;
    double d15;
    double d18;
    double d19;
    double d2;
    double d21;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_24_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t16;
    uint32_t t17;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x100aa1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100aa1fc;
    case 0x100aa221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100aa221;
    case 0x100aa251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa251;
    case 0x100aa25eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa25e;
    case 0x100aa27au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100aa27a;
    case 0x100aa2b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa2b9;
    case 0x100aa2cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa2cf;
    case 0x100aa2e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa2e2;
    case 0x100aa2f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa2f8;
    case 0x100aa309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa309;
    case 0x100aa31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa31f;
    case 0x100aa32eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa32e;
    case 0x100aa348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa348;
    case 0x100aa358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa358;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d2 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    x0 = d2;
    E_100aa1fc: ;
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)x0));
    t3 = arg_0x4;
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u)) - (double)(float)x0);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (float)((float)d4));
    if (!(d4 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        edi = t3;
        loc_24_f = (double)(float)x0;
        goto L_100aa27a;
    }
    edi = t3;
    E_100aa221: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u));
    xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xcu), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
    *out_eax = t8;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x5c4u;
    t9 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x5c4u, edi, out_edx);
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
    E_100aa251: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
    *out_eax = eax;
    t11 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x5fcu, edi, out_edx);
    eax = t11;
    E_100aa25e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), (uint32_t)(0x3f800000u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return eax;
L_100aa27a: ;
    E_100aa27a: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + 4u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d14));
    d15 = xi_fr(pnx_fcw, cow_bits2f(t12) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + 8u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d15));
    *out_eax = t12;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t16 = sceVu0InnerProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    eax = t16;
    edx = t17;
    x0 = d18;
    E_100aa2b9: ;
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(x0))));
    if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x10329a18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
        goto L_100aa2f8;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
    E_100aa2cf: ;
    d19 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100aa2f8;
    }
    E_100aa2e2: ;
    t20 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = t20;
    return 0u;
L_100aa2f8: ;
    E_100aa2f8: ;
    d21 = (double)xi_as_f32(arg_0x4);
    if (!(d21 < (double)(XI_GLOBAL(float, 0x103295d8u)))) goto L_100aa31f;
    E_100aa309: ;
    t22 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = t22;
    return 0u;
L_100aa31f: ;
    E_100aa31f: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); t23 = vec3_normalize_copy((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (*out_eax), (*out_esi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_esi); }
    eax = t23;
    E_100aa32e: ;
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)));
    d25 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d24, d25, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d24;
    }
    else
    {
        eax = xi_fsw(d24, d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d24;
    E_100aa348: ;
        d26 = (double)xi_as_f32(arg_0x4);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(0u));
        x0 = d26;
    }
    E_100aa358: ;
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, edi)));
    xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d27));
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 4u)));
    xi_stf32(XI_PTR(unsigned char *, edi + 4u), (float)((float)d28));
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-24))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 8u)));
    xi_stf32(XI_PTR(unsigned char *, edi + 8u), (float)((float)d29));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return eax;
}
