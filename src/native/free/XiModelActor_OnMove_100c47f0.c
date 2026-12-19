/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c47f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_OnMove_100c47f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "OnMove_14XiControlActorFv_native_100a57f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"

uint32_t XiModelActor_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_1c_f;
    double loc_24_f;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c483eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100c483e;
    case 0x100c484cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100c484c;
    case 0x100c485au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100c485a;
    case 0x100c4894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4894;
    case 0x100c489bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_100c489b;
    case 0x100c48d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_100c48d4;
    case 0x100c48e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_100c48e2;
    case 0x100c48f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_100c48f3;
    case 0x100c4901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_100c4901;
    case 0x100c493fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c493f;
    case 0x100c4940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4940;
    case 0x100c4955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4955;
    case 0x100c4967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4967;
    case 0x100c497au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c497a;
    case 0x100c498cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c498c;
    case 0x100c49a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c49a1;
    case 0x100c49b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c49b3;
    case 0x100c49c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c49c6;
    case 0x100c49d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c49d8;
    case 0x100c49edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c49ed;
    case 0x100c49ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c49ff;
    case 0x100c4a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4a16;
    case 0x100c4a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100c4a2d;
    case 0x100c4a37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100c4a37;
    case 0x100c4a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c4a4e;
    case 0x100c4a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c4a53;
    case 0x100c4a60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c4a60;
    case 0x100c4a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c4a6a;
    case 0x100c4a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100c4a7c;
    case 0x100c4a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100c4a83;
    case 0x100c4ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4ab3;
    case 0x100c4ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4ac7;
    case 0x100c4ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4ad1;
    case 0x100c4adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4adb;
    case 0x100c4af0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); goto E_100c4af0;
    default: break;
    }
E_100c47f0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-48)));
    t1 = (uint32_t)(uintptr_t)(OnMove_14XiControlActorFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, ebx, edi, (*out_edx), in_esi, in_fswx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = xi_ld32(self + (212));
    xi_st32(self + (1844), (uint32_t)(t2));
    t3 = xi_ld32(self + (216));
    t4 = xi_ld32(self + (1476));
    xi_st32(self + (1848), (uint32_t)(t3));
    t5 = xi_ld32(self + (220));
    xi_st32(self + (1856), (uint32_t)(0x3f800000u));
    xi_st32(self + (1852), (uint32_t)(t5));
    if (t4 == 0u)
    {
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        goto L_100c4a83;
    }
    eax = t4;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
E_100c483e:
    if (xi_ld8(self + (1913)) == 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        goto L_100c4a83;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (1913));
E_100c484c:
    if (xi_ld8(self + (1912)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (1912));
        goto L_100c4a2d;
    }
E_100c485a:
    t6 = xi_ld32(self + (228));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t7 = xi_ld32(self + (232));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    t8 = xi_ld32(self + (236));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t9 = CTkInputCtrl_fn_10014cf0(t6, 0u, pnx_st, pnx_top, 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d12));
    if ((xi_fsw(d12, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d12, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t11;
        edi = in_edi;
    }
    else
    {
        eax = xi_fsw(d12, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t10;
        edx = t11;
        loc_24_f = (double)(float)d12;
E_100c4894:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
L_100c489b: ;
E_100c489b:
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) - (double)xi_ldf32(self + (1860)));
        xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d13));
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)xi_ldf32(self + (1864)));
        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d14));
        d15 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) - (double)xi_ldf32(self + (1868)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d15));
        if ((xi_fsw((double)(float)d14, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)(float)d14, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_1c_f = (double)(float)d14;
        }
        else
        {
            eax = xi_fsw((double)(float)d14, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_1c_f = (double)(float)d14;
E_100c48d4:
            d16 = xi_fr(pnx_fcw, loc_1c_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d16));
            loc_1c_f = (double)(float)d16;
        }
E_100c48e2:
        if (loc_1c_f < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
E_100c48f3:
            d17 = xi_fr(pnx_fcw, loc_1c_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d17));
        }
E_100c4901:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3e000000u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
        t18 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x3e000000u), 0u);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x744u));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_edx = t19;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t20 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x744u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d23));
        if ((xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t21;
            edx = t22;
            loc_24_f = (double)(float)d23;
            goto L_100c489b;
        }
        eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t22;
E_100c493f:
        edi = xi_ld32(pnx_sp0 + (-52));
    }
E_100c4940:
    d24 = (double)xi_ldf32(self + (1860));
    if ((xi_fsw(d24, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d24, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c4955:
        d25 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1860)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1860), (float)((float)d25));
    }
E_100c4967:
    d26 = (double)xi_ldf32(self + (1860));
    if (!(d26 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c497a:
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1860)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1860), (float)((float)d27));
    }
E_100c498c:
    d28 = (double)xi_ldf32(self + (1864));
    if ((xi_fsw(d28, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c49a1:
        d29 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1864)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1864), (float)((float)d29));
    }
E_100c49b3:
    d30 = (double)xi_ldf32(self + (1864));
    if (!(d30 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c49c6:
        d31 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1864)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1864), (float)((float)d31));
    }
E_100c49d8:
    d32 = (double)xi_ldf32(self + (1868));
    if ((xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c49ed:
        d33 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1868)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1868), (float)((float)d33));
    }
E_100c49ff:
    d34 = (double)xi_ldf32(self + (1868));
    if (!(d34 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c4a16:
        d35 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (1868)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (1868), (float)((float)d35));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
L_100c4ab3: ;
E_100c4ab3:
    xi_st8(self + (1913), (uint8_t)(1u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9));
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_100c4ac7:
        if (xi_ld8(self + (259)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (259));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (259));
E_100c4ad1:
            if (xi_ld8(self + (260)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (260));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (260));
E_100c4adb:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x734u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
                xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-48)));
    t43 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x734u), (uint32_t *)(uintptr_t)(out_edx)));
                t44 = (*out_edx);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x734u));
                *out_edx = t44;
    t45 = (uint32_t)(uintptr_t)(CXiControlActor_SetVec4((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x734u), (uint32_t *)(uintptr_t)(out_edx)));
                t46 = (*out_edx);
                eax = t45;
                edx = t46;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
        }
    }
E_100c4af0:
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_100c4a2d: ;
E_100c4a2d:
    if (xi_ld8(self + (1914)) != 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
    }
    else
    {
E_100c4a37:
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        *out_edx = xi_ld32(self + (0));
        t36 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))));
        t37 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-36)) == 0u)
        {
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-36));
            edx = t37;
E_100c4a4e:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
            else
            {
E_100c4a53:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                t38 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                if ((uint8_t)t38 == 0u)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                }
                else
                {
                    eax = t38;
E_100c4a60:
                    if (xi_ld16(self + (178)) == 0u)
                    {
E_100c4a6a:
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x74696e69u));
                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x74696e69u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
                    }
E_100c4a7c:
                    xi_st8(self + (1914), (uint8_t)(1u));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                }
            }
        }
    }
L_100c4a83: ;
E_100c4a83:
    t39 = xi_ld32(self + (228));
    xi_st32(self + (1860), (uint32_t)(t39));
    t40 = xi_ld32(self + (232));
    xi_st32(self + (1864), (uint32_t)(t40));
    t41 = xi_ld32(self + (236));
    xi_st32(self + (1868), (uint32_t)(t41));
    t42 = xi_ld32(self + (240));
    xi_st32(self + (1872), (uint32_t)(t42));
    eax = t42;
    edx = t41;
    edi = in_edi;
    goto L_100c4ab3;
    return eax;
}
