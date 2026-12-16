/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aab70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_BlowBackControl_100aab70.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiActor_SubLockStatus_10083310.h"
#include "XiControlActor_XiControlActor_project_onto_plane_100aab30.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

void XiControlActor_BlowBackControl(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d3;
    double d31;
    double d33;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_10_f;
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
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x100aabb6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100aabb6;
    case 0x100aabc1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100aabc1;
    case 0x100aabcbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aabcb;
    case 0x100aac00u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aac00;
    case 0x100aac1du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aac1d;
    case 0x100aac27u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100aac27;
    case 0x100aac44u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aac44;
    case 0x100aac49u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100aac49;
    case 0x100aac54u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100aac54;
    case 0x100aac5eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aac5e;
    case 0x100aac93u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aac93;
    case 0x100aacb0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aacb0;
    case 0x100aacbau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100aacba;
    case 0x100aacfcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100aacfc;
    case 0x100aad19u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100aad19;
    case 0x100aad31u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100aad31;
    default: break;
    }
E_100aab70:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-28)));
    CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    t4 = xi_ld32(self + (324));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (324)) - d3);
    xi_st32(self + (328), (uint32_t)(t4));
    xi_stf32(self + (324), (float)((float)d5));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d3));
    if ((xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t1;
        edx = t2;
        loc_10_f = (double)(float)d3;
E_100aac49:
        if ((eax & 0x4100u) != 0u)
        {
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = eax & 0x4100u;
E_100aac54:
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
L_100aac5e: ;
E_100aac5e:
            d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)xi_ldf32(self + (304)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d17));
            d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) + (double)xi_ldf32(self + (308)));
            xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d18));
            d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) + (double)xi_ldf32(self + (312)));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d19));
            d20 = (double)xi_ldf32(self + (332));
            if (!(d20 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                goto L_100aacb0;
            }
E_100aac93:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f4f5c28u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x150u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x150u);
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t21 = (uint32_t)(uintptr_t)(XiControlActor_XiControlActor_project_onto_plane((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x150u), 0x3f4f5c28u, 0u, 0x3f4f5c28u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
            t22 = in_ecx;
            t23 = machine_edx;
            if ((uint8_t)t21 != 0u)
            {
                ecx = t22;
                goto L_100aacba;
            }
            eax = t21;
            ecx = t22;
            edx = t23;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
L_100aacb0: ;
E_100aacb0:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            (vec3_add_inplace(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x130u)), 0u);
            t24 = in_ecx;
            ecx = t24;
L_100aacba: ;
E_100aacba:
            t25 = xi_ld32(self + (320));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = t25;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t26 = (uint32_t)(uintptr_t)((vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u), t25), 0u));
            t27 = machine_edx;
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = t27;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t28 = (uint32_t)(uintptr_t)((vec3_sub((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u));
            t29 = in_ecx;
            t30 = machine_edx;
            d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d31));
            if ((xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ecx = t29;
                edx = t30;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_10_f = (double)(float)d31;
                goto L_100aac5e;
            }
            ecx = t29;
            edx = t30;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
    else
    {
        eax = (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t1;
        edx = t2;
        loc_10_f = (double)(float)d3;
E_100aabb6:
        if ((eax & 0x4100u) != 0u)
        {
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = eax & 0x4100u;
E_100aabc1:
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
L_100aabcb: ;
E_100aabcb:
            d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)xi_ldf32(self + (304)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d6));
            d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) + (double)xi_ldf32(self + (308)));
            xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d7));
            d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) + (double)xi_ldf32(self + (312)));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d8));
            d9 = (double)xi_ldf32(self + (332));
            if (!(d9 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                goto L_100aac1d;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100aac00:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f4f5c28u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x150u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x150u);
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-28)));
    t10 = (uint32_t)(uintptr_t)(XiControlActor_XiControlActor_project_onto_plane((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x150u), 0x3f4f5c28u, 0u, 0x3f4f5c28u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
            t11 = in_ecx;
            t12 = machine_edx;
            if ((uint8_t)t10 != 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
                goto L_100aac27;
            }
            eax = t10;
            ecx = t11;
            edx = t12;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
L_100aac1d: ;
E_100aac1d:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t13 = (uint32_t)(uintptr_t)((vec3_add_inplace(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u)), 0u));
            t14 = in_ecx;
            t15 = machine_edx;
            eax = t13;
            ecx = t14;
            edx = t15;
L_100aac27: ;
E_100aac27:
            d16 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d16));
            if ((xi_fsw(d16, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d16, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_10_f = (double)(float)d16;
                goto L_100aabcb;
            }
E_100aac44:
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
E_100aacfc:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u);
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t32 = (uint32_t)(uintptr_t)(sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u), &pnx_callee_st, &pnx_callee_top, 0u));
    d33 = xi_fpop(pnx_st, pnx_top);
    if (!(d33 < (double)(XI_GLOBAL(uint32_t, 0x1032e83cu))))
    {
        eax = (t32 & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x1032e83cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (t32 & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x1032e83cu)), (*pnx_top), 0u, in_fswx);
E_100aad19:
        t34 = xi_ld32(self + (0));
        xi_st8(self + (258), (uint8_t)(0u));
        *out_eax = eax;
        *out_edx = t34;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t35 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (356))))((uint32_t)(uintptr_t)(self)));
        t36 = machine_edx;
    t37 = (uint32_t)(uintptr_t)(XiActor_SubLockStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t35, (uint32_t)(uintptr_t)(self), machine_edx));
        eax = t37;
    }
E_100aad31:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return;
}
