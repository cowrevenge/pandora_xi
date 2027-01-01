/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoPathObject_ctor_10055780.h"
#include "CMoSpline_BuildSegmentTables_100635b0.h"
#include "CMoSpline_Construct_10063460.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmSpline_AllocTable_100634b0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_get_distance_100152c0.h"

uint32_t CMoPathObject_ctor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d37;
    double d39;
    double d45;
    double d46;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_c;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = Mem_AllocDefault(0x7cu, (*out_edx), (pnx_sp0_src - 0x3cu), out_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103299f0u));
        *out_eax = eax;
        *out_edx = edx;
        t3 = CMoSpline_Construct(XI_CAST(uint32_t *, esi + 4u));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = CMoSpline_Construct(XI_CAST(uint32_t *, esi + 0x2cu));
        t6 = (*out_edx);
        CMoSpline_Construct(XI_CAST(uint32_t *, esi + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032b734u));
    }
    t7 = (uint8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x13u & 1u) + (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x14u & 1u);
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; (YmSpline_AllocTable(esi + 4u, t7, 7u, 0u, 0u, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t8 = (uint8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x13u & 1u) + (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x14u & 1u);
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; (YmSpline_AllocTable(esi + 0x2cu, t8, 7u, 0u, 0u, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t9 = (uint8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x13u & 1u) + (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x14u & 1u);
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; (YmSpline_AllocTable(esi + 0x54u, t9, 7u, 0u, 0u, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) + 4u;
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 4u;
    t12 = xi_ld32(XI_PTR(unsigned char *, esi + 0x60u)) + 4u;
    t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u)) + 4u;
    t14 = xi_ld32(XI_PTR(unsigned char *, esi + 0x68u)) + 4u;
    t15 = xi_ld32(XI_PTR(unsigned char *, esi + 0x38u)) + 4u;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x13u & 1u))
    {
        ecx = t15;
        ebx = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) + 4u;
        ebp = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 4u;
        edi = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) + 4u;
        loc_20 = t10;
        loc_1c = t11;
        loc_18 = t12;
        loc_14 = t13;
        loc_10 = t14;
        loc_24 = t15;
        loc_c = 0u;
    }
    else
    {
        ecx = t15;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) >> 0x13u;
        ebx = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) + 4u;
        ebp = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 4u;
        edi = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) + 4u;
        loc_20 = t10;
        loc_1c = t11;
        loc_18 = t12;
        loc_14 = t13;
        loc_10 = t14;
        loc_24 = t15;
        *out_eax = (uint32_t)(uintptr_t)(self);
        *out_ecx = ecx;
        *out_edx = edx;
        t16 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        t19 = xi_ld32(XI_PTR(unsigned char *, t16 + 0x44u));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t19));
        *out_eax = t19;
        *out_edx = t18;
        t20 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t21 = (*out_edx);
        t22 = xi_ld32(XI_PTR(unsigned char *, t20 + 0x48u));
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t22));
        *out_ecx = t22;
        t23 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t24 = (*out_ecx);
        t25 = xi_ld32(XI_PTR(unsigned char *, t23 + 0x4cu));
        xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(t25));
        *out_edx = t25;
        t26 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t27 = (*out_edx);
        t28 = xi_ld32(XI_PTR(unsigned char *, t26 + 0x50u));
        xi_st32(XI_PTR(unsigned char *, loc_24), (uint32_t)(t28));
        *out_eax = loc_24 + 4u;
        *out_ecx = t28;
        t29 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t30 = (*out_ecx);
        t31 = xi_ld32(XI_PTR(unsigned char *, t29 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, loc_20), (uint32_t)(t31));
        *out_eax = loc_20 + 4u;
        *out_edx = t31;
        t32 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t33 = (*out_edx);
        t34 = xi_ld32(XI_PTR(unsigned char *, t32 + 0x58u));
        xi_st32(XI_PTR(unsigned char *, loc_1c), (uint32_t)(t34));
        *out_ecx = t34;
        *out_edx = t33;
        camera_manager_get_distance(pnx_st, pnx_top, pnx_fcw);
        t35 = (*out_ecx);
        t36 = (*out_edx);
        d37 = xi_fpop(pnx_st, pnx_top);
        xi_stf32(XI_PTR(unsigned char *, loc_18), (float)((float)d37));
        *out_eax = loc_18 + 4u;
        t38 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        d39 = (double)xi_ldf32(XI_PTR(unsigned char *, t38 + 0x5cu));
        xi_stf32(XI_PTR(unsigned char *, loc_14), (float)((float)d39));
        xi_st32(XI_PTR(unsigned char *, loc_10), (uint32_t)(0u));
        ecx = loc_24 + 4u;
        ebx = ebx + 4u;
        ebp = ebp + 4u;
        edi = edi + 4u;
        loc_20 = loc_20 + 4u;
        loc_1c = loc_1c + 4u;
        loc_18 = loc_18 + 4u;
        loc_14 = loc_14 + 4u;
        loc_10 = loc_10 + 4u;
        loc_24 = loc_24 + 4u;
        loc_c = 1u;
    }
    if ((int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) <= 0)
    {
        eax = (uint32_t)(uintptr_t)(self);
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        loc_4 = 0u;
    }
    else
    {
        eax = (uint32_t)(uintptr_t)(self) + 0x14u;
        loc_4 = 0u;
L_10055979: ;
        t40 = xi_ld32(XI_PTR(unsigned char *, eax - 4u));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t40));
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
        t41 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(t41));
        t42 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(t42));
        t43 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
        xi_st32(XI_PTR(unsigned char *, loc_20), (uint32_t)(t43));
        t44 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        xi_st32(XI_PTR(unsigned char *, loc_1c), (uint32_t)(t44));
        d45 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u));
        xi_stf32(XI_PTR(unsigned char *, loc_18), (float)((float)d45));
        d46 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x18u));
        xi_stf32(XI_PTR(unsigned char *, loc_14), (float)((float)d46));
        xi_stf32(XI_PTR(unsigned char *, loc_10), (float)((float)(double)(int32_t)loc_c));
        if ((int32_t)(loc_4 + 1u) < (int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))))
        {
            eax = eax + 0x30u;
            ebx = ebx + 4u;
            ebp = ebp + 4u;
            edi = edi + 4u;
            loc_20 = loc_20 + 4u;
            loc_1c = loc_1c + 4u;
            loc_18 = loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            loc_10 = loc_10 + 4u;
            loc_24 = ecx + 4u;
            loc_c = loc_c + 1u;
            loc_4 = loc_4 + 1u;
            goto L_10055975;
        }
        eax = eax + 0x30u;
        edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        loc_20 = loc_20 + 4u;
        loc_1c = loc_1c + 4u;
        loc_18 = loc_18 + 4u;
        loc_14 = loc_14 + 4u;
        loc_10 = loc_10 + 4u;
        loc_24 = ecx + 4u;
        loc_c = loc_c + 1u;
        loc_4 = loc_4 + 1u;
    }
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c)); xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self))); xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4)); pnx_callee_eax = (*out_eax); t47 = (CMoSpline_BuildSegmentTables(0u, XI_CAST(unsigned char *, esi + 4u), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t48 = (*out_edx);
    *out_edx = t48;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c)); xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self))); xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4)); pnx_callee_eax = (*out_eax); t49 = (CMoSpline_BuildSegmentTables(0u, XI_CAST(unsigned char *, esi + 0x2cu), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t50 = (*out_edx);
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c)); xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self))); xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4)); pnx_callee_eax = (*out_eax); (CMoSpline_BuildSegmentTables(0u, XI_CAST(unsigned char *, esi + 0x54u), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    return esi;
L_10055975: ;
    ecx = loc_24;
    goto L_10055979;
    return 0u;
}
