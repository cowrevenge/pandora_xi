/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d99b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_do_get_instance_100d99b0.h"
#include "NT_wraps_ntGameInit_do_ntTimeNowGet_100d9990.h"

uint32_t NT_do_get_instance(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((NT_wraps_ntGameInit_do_ntTimeNowGet((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        ecx = t2;
        edx = t3;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        goto L_100d99ef;
    }
    eax = xi_ld32(self + (4));
    ecx = t2;
    edx = t3;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100d9a2d;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x10016410u)();
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_100d9a2d;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100fc180u)(0x400u);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100fc180u)(1u);
    t11 = machine_edx;
    xi_st32(self + (4), (uint32_t)(0u));
    *out_edx = t11;
    return (t10 & 0xffffff00u) | (uint8_t)ebx;
L_100d99ef: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t12 = ((uint32_t (*)(void))(uintptr_t)0x100fc160u)();
    t13 = in_ecx;
    t14 = machine_edx;
    if ((t12 >> 8u & 2u) == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100d9a03;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = ((uint32_t (*)(void))(uintptr_t)0x100fc160u)();
    t16 = in_ecx;
    t17 = machine_edx;
    if ((t15 >> 8u & 4u) == 0u)
    {
        eax = t15;
        ecx = t16;
        goto L_100d9a17;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
L_100d9a03: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t18 = ((uint32_t (*)(void))(uintptr_t)0x100fc160u)();
    t19 = in_ecx;
    t20 = machine_edx;
    if ((t18 >> 8u & 0x20u) == 0u)
    {
        eax = t18;
        edx = t20;
        goto L_100d9a2d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t21 = ((uint32_t (*)(void))(uintptr_t)0x100fc160u)();
    t22 = in_ecx;
    t23 = machine_edx;
    if ((t21 >> 8u & 0x40u) != 0u)
    {
        eax = t21;
        edx = t23;
        goto L_100d9a2d;
    }
    eax = t21;
    ecx = t22;
L_100d9a17: ;
    t24 = xi_ld32(self + (4)) + 1u;
    xi_st32(self + (4), (uint32_t)(t24));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t24;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t25 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10016400u)(1u);
    t26 = in_ecx;
    t27 = machine_edx;
    *out_edx = t27;
    t28 = ((uint32_t (*)(void))(uintptr_t)0x10014ce0u)();
    t29 = machine_edx;
    eax = t28;
    edx = t29;
L_100d9a2d: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
