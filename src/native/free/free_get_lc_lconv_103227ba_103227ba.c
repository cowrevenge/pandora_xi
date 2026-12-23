/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103227ba.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_get_lc_lconv_103227ba_103227ba.h"
#include "fix_grouping_103228dc.h"

uint32_t free_get_lc_lconv_103227ba(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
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
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        edi = (XI_GLOBAL(uint16_t, 0x109b2a0cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0xcu), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 4u, 1u, (uint32_t)(uintptr_t)(edi), 0x15u, (uint32_t)(uintptr_t)(arg1 + 0xcu)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = t1;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x10u), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t3), 4u, 1u, (uint32_t)(uintptr_t)(edi), 0x14u, (uint32_t)(uintptr_t)(arg1 + 0x10u));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ebx = t1 | t4;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t7 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x14u), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6), 4u, 1u, (uint32_t)(uintptr_t)(edi), 0x16u, (uint32_t)(uintptr_t)(arg1 + 0x14u));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_ebx = t1 | t4 | t7;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t10 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x18u), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t9), 4u, 1u, (uint32_t)(uintptr_t)(edi), 0x17u, (uint32_t)(uintptr_t)(arg1 + 0x18u));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10;
        pnx_esp = pnx_sp0_src - 0x3cu;
        t13 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x1cu), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t12), 4u, 1u, (uint32_t)(uintptr_t)(edi), 0x18u, (uint32_t)(uintptr_t)(arg1 + 0x1cu));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_ecx = t14;
        pnx_esp = pnx_sp0_src - 0xcu;
        (fix_grouping(0u, t16, t13, (*out_ecx), t15, t13, t15, (pnx_esp - 0x8u), &pnx_callee_esi), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t19 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x20u), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t18), 4u, 1u, (uint32_t)(uintptr_t)(edi), 0x50u, (uint32_t)(uintptr_t)(arg1 + 0x20u));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19;
        pnx_esp = pnx_sp0_src - 0x20u;
        t22 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x24u), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t21), 4u, 1u, (uint32_t)(uintptr_t)(edi), 0x51u, (uint32_t)(uintptr_t)(arg1 + 0x24u));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22;
        pnx_esp = pnx_sp0_src - 0x30u;
        t25 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x28u), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t24), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x1au, (uint32_t)(uintptr_t)(arg1 + 0x28u));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25;
        pnx_esp = pnx_sp0_src - 0x40u;
        t28 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x29u), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t27), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x19u, (uint32_t)(uintptr_t)(arg1 + 0x29u));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25 | t28;
        pnx_esp = pnx_sp0_src - 0xcu;
        t31 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x2au), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t30), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x54u, (uint32_t)(uintptr_t)(arg1 + 0x2au));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25 | t28 | t31;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t34 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x2bu), (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(t33), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x55u, (uint32_t)(uintptr_t)(arg1 + 0x2bu));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25 | t28 | t31 | t34;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t37 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x2cu), (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(t36), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x56u, (uint32_t)(uintptr_t)(arg1 + 0x2cu));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25 | t28 | t31 | t34 | t37;
        pnx_esp = pnx_sp0_src - 0x3cu;
        t40 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x2du), (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(t39), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x57u, (uint32_t)(uintptr_t)(arg1 + 0x2du));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25 | t28 | t31 | t34 | t37 | t40;
        pnx_esp = pnx_sp0_src - 0xcu;
        t43 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(arg1 + 0x2eu), (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t42), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x52u, (uint32_t)(uintptr_t)(arg1 + 0x2eu));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        *out_ebx = t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25 | t28 | t31 | t34 | t37 | t40 | t43;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t46 = pnx_gcall_at(pnx_esp, 0x10325a60u, 0x7u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t44), (uint32_t)(uintptr_t)(t45), 4u, 0u, (uint32_t)(uintptr_t)(edi), 0x53u, (uint32_t)(uintptr_t)(arg1 + 0x2fu));
        eax = t46 | t1 | t4 | t7 | t10 | t13 | t19 | t22 | t25 | t28 | t31 | t34 | t37 | t40 | t43;
    }
    else
    {
        eax = 0xffffffffu;
    }
    *out_ebx = in_ebx;
    return eax;
    return eax;
}
