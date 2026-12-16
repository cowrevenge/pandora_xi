/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cdf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiModelActor_fn_100c4050_100c4050.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_RotChild_101cd2d0.h"
#include "YkFurniture_YkFurniture_get_first_actor_model_101cd9d0.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_second_actor_model_101cda00.h"
#include "fn_10026e90_10026e90.h"

void YkFurniture_SetDirInt(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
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
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101cdf64u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101cdf64;
    case 0x101cdf6du: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101cdf6d;
    case 0x101cdf77u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdf77;
    case 0x101cdf80u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdf80;
    case 0x101cdf83u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdf83;
    case 0x101cdf89u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdf89;
    case 0x101cdf90u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdf90;
    case 0x101cdf9bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdf9b;
    case 0x101cdfcdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdfcd;
    case 0x101cdfd9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdfd9;
    case 0x101cdfe2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdfe2;
    case 0x101cdff7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdff7;
    case 0x101ce002u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ce002;
    case 0x101ce00cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ce00c;
    case 0x101ce013u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ce013;
    case 0x101ce01eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce01e;
    case 0x101ce040u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce040;
    case 0x101ce04au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce04a;
    case 0x101ce059u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce059;
    case 0x101ce063u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce063;
    case 0x101ce075u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce075;
    case 0x101ce081u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce081;
    case 0x101ce091u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce091;
    case 0x101ce09du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce09d;
    case 0x101ce0afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce0af;
    case 0x101ce0bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce0bb;
    case 0x101ce0cbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ce0cb;
    case 0x101ce0d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101ce0d7;
    default: break;
    }
E_101cdf50:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((int32_t)arg1 < 0)
    {
        ebx = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
E_101cdf64:
        if ((int32_t)arg1 >= 4)
        {
            ebx = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
E_101cdf6d:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
            *out_eax = in_eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t2 = machine_edx;
            if ((uint8_t)t1 == 0u)
            {
                eax = t1;
                edx = t2;
            }
            else
            {
                edx = t2;
E_101cdf77:
                if ((int32_t)xi_ld32(self + (108)) <= 0)
                {
                    eax = xi_ld32(self + (108));
                }
                else
                {
                    eax = xi_ld32(self + (108));
E_101cdf80:
                    ebx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
L_101cdf83: ;
E_101cdf83:
                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_101cdf89:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)(self));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                        (YkFurniture_RotChild(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), arg1, esi, 0u, edx, (uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_edx), 0u);
                        t3 = machine_edx;
                        edx = t3;
                    }
E_101cdf90:
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(self + (108)))
                    {
                        eax = xi_ld32(self + (108));
                        ebx = ebx + 1u;
                        edi = edi + 4u;
                        goto L_101cdf83;
                    }
                    eax = xi_ld32(self + (108));
                }
            }
E_101cdf9b:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
            d4 = xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)(XI_GLOBAL(uint32_t, 0x1032ab98u)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d4));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t5 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
            t6 = in_ecx;
            t7 = machine_edx;
            if (t5 == 0u)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                ebx = xi_ld32(pnx_sp0 + (-32));
                goto L_101cdfd9;
            }
            ecx = t6;
            edx = t7;
            ebx = xi_ld32(pnx_sp0 + (-32));
E_101cdfcd:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
            t8 = (YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax), 0u);
            t9 = machine_edx;
            eax = t8;
            edx = t9;
L_101ce00c: ;
E_101ce00c:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            (XiDancerActor_CXiDancerActor_SetAnglesWrapped(XI_CAST(struct XiDancerActor *, eax), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, eax, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t21 = in_ecx;
            t22 = machine_edx;
            ecx = t21;
            edx = t22;
L_101ce013: ;
E_101ce013:
            if (xi_ld32(self + (100)) == 0u)
            {
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                esi = xi_ld32(self + (100));
E_101ce01e:
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x44u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t23 = (fn_10026e90(esi + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_edx), 0u);
                d24 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
                if ((xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edi = esi + 0x44u;
                }
                else
                {
                    eax = xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edi = esi + 0x44u;
E_101ce040:
                    d25 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d25));
                }
E_101ce04a:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x10337e20u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_101ce059:
                    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d26));
                }
E_101ce063:
                d27 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
                if ((xi_fsw(d27, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d27, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d27, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101ce075:
                    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) - (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)((float)d28));
                }
E_101ce081:
                d29 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
                if (!(d29 < (double)(XI_GLOBAL(uint32_t, 0x10337e20u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_101ce091:
                    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) + (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)((float)d30));
                }
E_101ce09d:
                d31 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
                if ((xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101ce0af:
                    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) - (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)((float)d32));
                }
E_101ce0bb:
                d33 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
                if (!(d33 < (double)(XI_GLOBAL(uint32_t, 0x10337e20u))))
                {
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
                else
                {
E_101ce0cb:
                    d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) + (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)((float)d34));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
            }
        }
    }
E_101ce0d7:
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_101cdfd9: ;
E_101cdfd9:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t10 = (YkFurniture_YkFurniture_get_first_actor_model(ecx, &pnx_callee_eax), 0u);
    t11 = machine_edx;
    if (t10 == 0u)
    {
        eax = t10;
        edx = t11;
        goto L_101cdff7;
    }
    eax = t10;
    edx = t11;
E_101cdfe2:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t12 = (YkFurniture_YkFurniture_get_first_actor_model((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    (XiModelActor_fn_100c4050(XI_CAST(struct XiModelActor *, t12), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    ecx = t14;
    edx = t15;
    goto L_101ce013;
L_101cdff7: ;
E_101cdff7:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t16 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_second_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t17 = in_ecx;
    t18 = machine_edx;
    if (t16 == 0u)
    {
        ecx = t17;
        edx = t18;
        goto L_101ce013;
    }
    eax = t16;
    ecx = t17;
E_101ce002:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t19 = (YkFurniture_YkFurniture_get_second_actor_model((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax), 0u);
    t20 = machine_edx;
    eax = t19;
    edx = t20;
    goto L_101ce00c;
}
