/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBAnisoSave_10287540.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBAnisoSave_shared_step_10287240.h"
#include "sqmdDMBMaterialSave_10287300.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"

uint32_t sqmdDMBAnisoSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (fn_10313de9(arg3, ebx, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b87c4u, (*out_eax), ebx, (*out_ecx), 0u, t3, 0u, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t6 = (fn_10313de9(arg3, ebx, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ebx = t6;
    *out_ecx = t7;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    sqmdDMBObjectSlotsSave(XI_CAST(unsigned char *, (*out_ecx)), arg2, arg3, 0u, t8, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ebx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    sqmdDMBMaterialSave(XI_CAST(unsigned char *, (*out_ecx)), arg2 + 0x14u, arg3, ebx, 0u, t10, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (76));
    *out_ecx = t12;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg2 + 0x14u), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg3));
    t13 = (*out_ecx);
    t14 = xi_ld32(XI_PTR(unsigned char *, arg2) + (80));
    *out_ecx = t13;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg2 + 0x14u), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg2));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld32(XI_PTR(unsigned char *, arg2) + (84));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg2 + 0x14u));
    t18 = (*out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, arg2) + (88));
    *out_ecx = t19;
    *out_edx = t18;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t12));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (92), (uint32_t)(0u));
    *out_ecx = t20;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t14));
    t22 = (*out_ecx);
    t23 = xi_ld32(XI_PTR(unsigned char *, arg2) + (96));
    *out_ecx = t22;
    *out_edx = t23;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-20)));
    t24 = (sqmdDMBAnisoSave_shared_step(arg1, t23, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_ecx = t25;
    *out_edx = t26;
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t24));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    t29 = xi_ld32(XI_PTR(unsigned char *, arg2) + (100));
    *out_ecx = t27;
    *out_edx = t28;
    t30 = (sqmdDMBAnisoSave_shared_step(arg1, t29, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_edx = t32;
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t30));
    t33 = (*out_edx);
    t34 = xi_ld32(XI_PTR(unsigned char *, arg2) + (104));
    *out_ecx = t34;
    *out_edx = t33;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    t37 = (fn_10313de9(arg3, ebx, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (t37 - t6 == 0x6cu)
    {
        eax = t37 - t6;
        goto L_10287634;
    }
    eax = t37 - t6;
    ecx = t38;
    edx = t39;
    ebx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    sq_debug_printf(0x103b879cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    *out_ecx = t40;
    t42 = (fn_10313de9(arg3, ebx, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    *out_eax = t42 - ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t45 = sq_debug_printf(0x103b81e4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t45 & 0xffffff00u;
L_10287634: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
