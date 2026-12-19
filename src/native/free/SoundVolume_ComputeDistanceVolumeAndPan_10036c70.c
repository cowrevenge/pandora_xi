/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "KzObject_SetPos_10028230.h"
#include "app_get_view_matrix_10015220.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_get_distance_100152c0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t SoundVolume_ComputeDistanceVolumeAndPan(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d11;
    double d15;
    double d20;
    double d23;
    double d24;
    double d28;
    double d29;
    double d30;
    double d33;
    double d34;
    double d35;
    double d44;
    double d45;
    double d49;
    double d5;
    double d50;
    double d52;
    double d53;
    double d54;
    double d56;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_8_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t51;
    uint32_t t55;
    uint32_t t6;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10036c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036c7b;
    case 0x10036c7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036c7f;
    case 0x10036c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036c9c;
    case 0x10036cadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036cad;
    case 0x10036cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036cb7;
    case 0x10036cc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036cc8;
    case 0x10036cd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036cd1;
    case 0x10036ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036ce2;
    case 0x10036ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036cee;
    case 0x10036cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10036cfc;
    case 0x10036d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036d01;
    case 0x10036d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036d13;
    case 0x10036d22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036d22;
    case 0x10036d33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_10036d33;
    case 0x10036d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_10036d36;
    case 0x10036d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_10036d46;
    case 0x10036d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_10036d4e;
    case 0x10036d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036d5d;
    case 0x10036d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036d73;
    case 0x10036d80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036d80;
    case 0x10036d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036d99;
    case 0x10036d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036d9d;
    case 0x10036da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036da5;
    case 0x10036db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036db8;
    case 0x10036dc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036dc9;
    case 0x10036de8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036de8;
    case 0x10036deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036dea;
    case 0x10036df5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036df5;
    case 0x10036dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036dfc;
    case 0x10036e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036e0d;
    case 0x10036e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036e1a;
    case 0x10036e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036e1c;
    case 0x10036e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036e22;
    case 0x10036e33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036e33;
    case 0x10036e35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036e35;
    case 0x10036e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036e46;
    case 0x10036e50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036e50;
    case 0x10036e61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036e61;
    case 0x10036e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036e69;
    case 0x10036e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036e6e;
    case 0x10036e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036e89;
    case 0x10036e93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036e93;
    case 0x10036ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036ea0;
    case 0x10036ea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036ea8;
    case 0x10036ec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036ec5;
    case 0x10036ecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10036ecf;
    case 0x10036edcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036edc;
    case 0x10036ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036ee2;
    case 0x10036ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036ee8;
    case 0x10036ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10036ef0;
    default: break;
    }
E_10036c70:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));

    t1 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10036c7b:
    if (eax != 0u) goto L_10036c9c;
E_10036c7f:
    t4 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10036c9c: ;
E_10036c9c:
    d5 = (double)xi_as_f32(arg_0x14);
    if (d5 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10036cad:
        t6 = (XI_GLOBAL(uint32_t, 0x103516e8u));
        arg_0x14 = (uint32_t)(t6);
        edx = t6;
    }
E_10036cb7:
    d7 = (double)xi_as_f32(arg_0x10);
    if (d7 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
E_10036cc8:
        t8 = (XI_GLOBAL(uint32_t, 0x103516ecu));
        arg_0x10 = (uint32_t)(t8);
        eax = t8;
    }
E_10036cd1:
    d9 = (double)xi_as_f32(arg_0x18);
    if (d9 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10036cee:
        d11 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x18) * (double)(XI_GLOBAL(float, 0x1032a698u)));
        arg_0x18 = xi_as_u32((float)((float)d11));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10036ce2:
        t10 = (XI_GLOBAL(uint32_t, 0x103516f0u));
        arg_0x18 = (uint32_t)(t10);
        ecx = t10;
    }
E_10036cfc:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    t12 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_10036d01:
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (96)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d15));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = arg_0xc;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    t17 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    esi = t16;
E_10036d13:
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (100)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d20));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    t21 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t22 = (*out_ecx);
    eax = t21;
    ecx = t22;
E_10036d22:
    d23 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (104)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d23));
    if (arg_0x20 == 1u)
    {
        loc_8_f = (double)(float)d23;
    }
    else
    {
        eax = arg_0x20 - 1u;
        loc_8_f = (double)(float)d23;
E_10036d33:
        if (eax == 1u)
        {
E_10036d46:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        }
        else
        {
E_10036d36:
            d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)(XI_GLOBAL(float, 0x10329d38u)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d24));
        }
    }
E_10036d4e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    t25 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), pnx_st, pnx_top, 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    d28 = xi_fpop(pnx_st, pnx_top);
    eax = t25;
    ecx = t26;
    edx = t27;
    x0 = d28;
E_10036d5d:
    arg_0xc = (float)((float)xi_fr(pnx_fcw, sqrt(x0)));
    if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x1032a378u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
        goto L_10036d80;
    }
E_10036d73:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
L_10036d80: ;
E_10036d80:
    d29 = (double)arg_0xc;
    d30 = (double)arg_0x14;
    if ((xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ebx = arg_0x1c;
        edi = arg_0x8;
        goto L_10036db8;
    }
    ebx = arg_0x1c;
    edi = arg_0x8;
E_10036d99:
    if ((uint8_t)ebx == 0u) goto L_10036da5;
E_10036d9d:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(1u));
L_10036dea: ;
E_10036dea:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));

    t39 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_10036df5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));

    t41 = (KzObject_SetPos(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), xi_ld32(pnx_sp0 + (-32)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_10036dfc:
    d44 = (double)xi_ldf32(pnx_sp0 + (-8));
    if (!(d44 <= (double)(XI_GLOBAL(float, 0x1032a378u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d44, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 1u, in_fswx);
        x0 = d44;
E_10036e22:
        arg_0x10 = xi_as_u32((float)((float)x0));
        *out_ecx = ecx;
        *out_edx = edx;
        d45 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(float, 0x103516e4u)));
        xi_fpush(pnx_st, pnx_top, d45);
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

        t46 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t47 = (*out_ecx);
        t48 = (*out_edx);
        eax = t46;
        ecx = t47;
        edx = t48;
E_10036e33:
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d44, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 1u, in_fswx);
        x0 = d44;
E_10036e0d:
        if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_10036e1a:
            x0 = -x0;
        }
E_10036e1c:
        arg_0x10 = xi_as_u32((float)((float)x0));
    }
E_10036e35:
    d49 = (double)xi_as_f32(arg_0x10);
    if (!(d49 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d49, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10036e50:
        d50 = (double)xi_as_f32(arg_0x10);
        if (d50 != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d50, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d50, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10036e61:
            arg_0x10 = (uint32_t)(0x3a83126fu);
        }
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d49, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10036e46:
        arg_0x10 = (uint32_t)(0x3f800000u);
    }
E_10036e69:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    t51 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
    d52 = xi_fpop(pnx_st, pnx_top);
    eax = t51;
    x0 = d52;
E_10036e6e:
    d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 / (double)arg_0x10) * (double)xi_ldf32(pnx_sp0 + (-16))) / (double)arg_0x18);
    if ((xi_fsw(d53, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d53, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d53;
E_10036e93:
        if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a3f0u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx);
E_10036ea0:
            x0 = (double)(XI_GLOBAL(float, 0x1032a3f0u));
        }
    }
    else
    {
        eax = xi_fsw(d53, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d53;
E_10036e89:
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
E_10036ea8:
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (double)(XI_GLOBAL(float, 0x1032a98cu)));
    t55 = arg_0x4;
    d56 = (double)(XI_GLOBAL(float, 0x1032a34cu));
    xi_stf32(XI_PTR(unsigned char *, t55) + (0), (float)((float)d54));
    if ((xi_fsw(d54, d56, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d54, d56, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t55;
        x0 = d54;
E_10036ecf:
        if (x0 < (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
E_10036edc:
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
        }
    }
    else
    {
        ecx = t55;
        x0 = d54;
E_10036ec5:
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x42fe0000u));
    }
E_10036ee2:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
    else
    {
E_10036ee8:
        eax = (uint8_t)ebx;
    }
E_10036ef0:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return eax;
L_10036da5: ;
E_10036da5:
    t31 = xi_ld32(pnx_sp0 + (-24));
    t32 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = t31;
    *out_edi = t32;
    return 0u;
L_10036db8: ;
E_10036db8:
    d33 = (double)arg_0xc;
    d34 = (double)arg_0x10;
    if ((xi_fsw(d33, d34, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d33, d34, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10036dc9:
        *out_ecx = ecx;
        *out_edx = edx;
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc - (double)arg_0x10) / xi_fr(pnx_fcw, (double)arg_0x14 - (double)arg_0x10))) * (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)));
        xi_fpush(pnx_st, pnx_top, d35);
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

        t36 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        eax = t36;
        ecx = t37;
        edx = t38;
E_10036de8:
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
    }
    goto L_10036dea;
    return eax;
}
