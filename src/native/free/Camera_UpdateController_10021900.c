/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_UpdateController_10021900.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "Rand_SignedUniformTimes_1006bfd0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Camera_UpdateController(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d10;
    double d11;
    double d16;
    double d2;
    double d20;
    double d24;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d39;
    double d4;
    double d40;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t38;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10021911u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10021911;
    case 0x10021939u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021939;
    case 0x1002193fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1002193f;
    case 0x10021947u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10021947;
    case 0x10021971u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021971;
    case 0x10021977u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10021977;
    case 0x1002197fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1002197f;
    case 0x1002198eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1002198e;
    case 0x10021993u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021993;
    case 0x100219a0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100219a0;
    case 0x100219a5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100219a5;
    case 0x100219a7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100219a7;
    case 0x100219adu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100219ad;
    case 0x100219b2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100219b2;
    case 0x100219c6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100219c6;
    case 0x100219ddu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100219dd;
    case 0x100219f9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100219f9;
    case 0x10021a10u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021a10;
    case 0x10021a12u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021a12;
    case 0x10021a2bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021a2b;
    case 0x10021a3eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021a3e;
    case 0x10021a40u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021a40;
    case 0x10021a4du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021a4d;
    case 0x10021a66u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021a66;
    case 0x10021a68u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021a68;
    case 0x10021a75u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021a75;
    case 0x10021a86u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021a86;
    case 0x10021aabu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021aab;
    case 0x10021ab5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021ab5;
    case 0x10021ab7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10021ab7;
    case 0x10021ac1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10021ac1;
    case 0x10021ad6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10021ad6;
    default: break;
    }
E_10021900:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    t1 = xi_ld8(self + (136));
    if ((uint8_t)t1 == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_esi;
    }
    else
    {
E_10021911:
        d2 = (double)(float)(double)xi_ldf32(self + (140));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d2));
        d3 = (double)(float)(double)xi_ldf32(self + (144));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d3));
        d4 = (double)(float)(double)xi_ldf32(self + (148));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-24)));

    t5 = (uint32_t)(uintptr_t)((Camera_SetPosition((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, (uint32_t)(uintptr_t)(self), edx), 0u));
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
E_10021939:
        xi_st8(self + (136), (uint8_t)(0u));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1002193f:
    t8 = xi_ld8(self + (137));
    if ((uint8_t)t8 != 0u)
    {
E_10021947:
        d9 = (double)(float)(double)xi_ldf32(self + (152));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d9));
        d10 = (double)(float)(double)xi_ldf32(self + (156));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d10));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        d11 = (double)(float)(double)xi_ldf32(self + (160));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d11));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

    t12 = (uint32_t)(uintptr_t)((Camera_SetTargetIfMoved((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
        t13 = in_ecx;
        t14 = machine_edx;
        eax = t12;
        ecx = t13;
        edx = t14;
E_10021971:
        xi_st8(self + (137), (uint8_t)(0u));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_10021977:
    t15 = xi_ld8(self + (138));
    if ((uint8_t)t15 != 0u)
    {
E_1002197f:
        d16 = (double)xi_ldf32(self + (164));
        xi_stf32(self + (92), (float)((float)d16));
        xi_st8(self + (138), (uint8_t)(0u));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1002198e:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

    t17 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    d20 = xi_fpop(pnx_st, pnx_top);
    eax = t17;
    ecx = t18;
    edx = t19;
    x0 = d20;
E_10021993:
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032a40cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a40cu)), (*pnx_top), 0u, in_fswx);
E_100219a7:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032a40cu));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a40cu)), (*pnx_top), 0u, in_fswx);
E_100219a0:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

        t21 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t22 = in_ecx;
        t23 = machine_edx;
        d24 = xi_fpop(pnx_st, pnx_top);
        eax = t21;
        ecx = t22;
        edx = t23;
        x0 = d24;
E_100219a5: ;
    }
E_100219ad:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

    t25 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t26 = in_ecx;
    t27 = machine_edx;
    eax = t25;
    ecx = t26;
    edx = t27;
E_100219b2:
    d28 = (double)xi_ldf32(self + (124));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    if (d28 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        loc_10 = eax;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d28, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100219dd;
    }
    loc_10 = eax;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d28, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100219c6:
    d29 = (double)xi_ldf32(self + (128));
    if (d29 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10021ad6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100219dd: ;
E_100219dd:
    d30 = (double)xi_ldf32(self + (124));
    if ((xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, (double)(int32_t)loc_10 * (double)xi_ldf32(self + (128)));
        goto L_10021a12;
    }
    eax = xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = xi_fr(pnx_fcw, (double)(int32_t)loc_10 * (double)xi_ldf32(self + (128)));
E_100219f9:
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (124)) - x0);
    xi_stf32(self + (124), (float)((float)d31));
    if (!(d31 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10021ad6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10021a10:
L_10021a2b: ;
E_10021a2b:
    d33 = (double)xi_ldf32(self + (124));
    if (!(d33 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(self + (124));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(self + (124));
E_10021a3e:
        x0 = -x0;
    }
E_10021a40:
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx);
        goto L_10021a86;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx);
E_10021a4d:
    d34 = (double)xi_ldf32(self + (128));
    if (!(d34 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(self + (128));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(self + (128));
E_10021a66:
        x0 = -x0;
    }
E_10021a68:
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx);
        goto L_10021a86;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx);
E_10021a75:
    xi_st32(self + (128), (uint32_t)(0u));
    xi_st32(self + (124), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    return eax & 0xffffff00u;
L_10021a12: ;
E_10021a12:
    d32 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(self + (124)));
    xi_stf32(self + (124), (float)((float)d32));
    if ((xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10021ad6;
    }
    eax = xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    goto L_10021a2b;
L_10021a86: ;
E_10021a86:
    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (124)) * (double)(XI_GLOBAL(uint32_t, 0x1032a408u)));
    xi_stf32(self + (124), (float)((float)d35));
    d36 = xi_fr(pnx_fcw, d35 * (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu)));
    d37 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(self + (128), (float)((float)d36));
    if (!(d36 < d37))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, d37, (*pnx_top), 1u, in_fswx);
        x0 = d36;
E_10021ab5: ;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, d37, (*pnx_top), 1u, in_fswx);
        x0 = d36;
E_10021aab:
        xi_stf32(self + (128), (float)((float)-x0));
    }
E_10021ab7:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x41200000u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

    t38 = Rand_SignedUniformTimes(0x41200000u, 0u, 0x41200000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    eax = t38;
    x0 = d39;
E_10021ac1:
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a378u))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    xi_stf32(self + (132), (float)((float)d40));
L_10021ad6: ;
E_10021ad6:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    return eax & 0xffffff00u;
    return eax;
}
