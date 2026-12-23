/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mem_AllocFromArea_10028fd0.h"
#include "MemBlock_AllocFromBack_10028930.h"
#include "MemBlock_AllocFromFront_10028850.h"
#include "XiErrDispose_100182e0.h"

uint32_t Mem_AllocFromArea(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg1 + (XI_GLOBAL(uint32_t, 0x104570dcu));
    XI_GLOBAL(uint32_t, 0x104570dcu) = (uint32_t)(t1);
;
    if (arg2 > 6u) goto L_100290f2;
    edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1002912cu + arg2 * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10028ff6u: goto L_10028ff6;
    case 0x10029022u: goto L_10029022;
    case 0x1002904du: goto L_1002904d;
    case 0x10029078u: goto L_10029078;
    case 0x100290a4u: goto L_100290a4;
    case 0x100290cbu: goto L_100290cb;
    case 0x100290f2u: goto L_100290f2;
    default: XI_TRAP(0x10028fefu, "switch");
    }
    return 0;
L_10028ff6: ;
    *out_eax = arg2;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104570b8u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570b4u));
    t25 = (XI_GLOBAL(uint32_t, 0x104570b8u));
    t26 = (XI_GLOBAL(uint32_t, 0x104570b4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t27 = MemBlock_AllocFromBack(0x20u, t26, t25, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_1002911a;
    }
    eax = t27;
    edx = t29;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a67cu));
    *out_edx = edx;
    return eax + 0x20u;
L_10029022: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104570b8u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104570b4u));
    *out_edx = edx;
    t20 = (XI_GLOBAL(uint32_t, 0x104570b8u));
    t21 = (XI_GLOBAL(uint32_t, 0x104570b4u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t22 = MemBlock_AllocFromFront(0u, 0x20u, t21, t20, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (t22 == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_1002911a;
    }
    eax = t22;
    edx = t24;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a664u));
    *out_edx = edx;
    return eax + 0x20u;
L_1002904d: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104570bcu));
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570c0u));
    t16 = (XI_GLOBAL(uint32_t, 0x104570bcu));
    t17 = (XI_GLOBAL(uint32_t, 0x104570c0u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = MemBlock_AllocFromBack(0x20u, t16, t17, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    if (t18 == 0u)
    {
        edx = t19;
        goto L_10029127;
    }
    eax = t18;
    edx = t19;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a64cu));
    *out_edx = edx;
    return eax + 0x20u;
L_10029078: ;
    *out_eax = arg2;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570bcu));
    t13 = (XI_GLOBAL(uint32_t, 0x104570bcu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = MemBlock_AllocFromBack(0x20u, t13, (XI_GLOBAL(uint32_t, 0x104570c0u)), 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        edx = t15;
        goto L_10029127;
    }
    eax = t14;
    edx = t15;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a634u));
    *out_edx = edx;
    return eax + 0x20u;
L_100290a4: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104570d0u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104570ccu));
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x104570d0u));
    t9 = (XI_GLOBAL(uint32_t, 0x104570ccu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = MemBlock_AllocFromBack(0x20u, t9, t8, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1002911a;
    }
    eax = t10;
    edx = t12;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a61cu));
    *out_edx = edx;
    return eax + 0x20u;
L_100290cb: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104570d4u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570d8u));
    t3 = (XI_GLOBAL(uint32_t, 0x104570d4u));
    t4 = (XI_GLOBAL(uint32_t, 0x104570d8u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = MemBlock_AllocFromBack(0x20u, t3, t4, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_1002911a;
    }
    eax = t5;
    edx = t7;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a604u));
    *out_edx = edx;
    return eax + 0x20u;
L_100290f2: ;
    *out_eax = arg2;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104570c8u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570c4u));
    t30 = (XI_GLOBAL(uint32_t, 0x104570c8u));
    t31 = (XI_GLOBAL(uint32_t, 0x104570c4u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t32 = MemBlock_AllocFromBack(0x20u, t31, t30, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 == 0u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_1002911a;
    }
    eax = t32;
    edx = t34;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a5ecu));
    *out_edx = edx;
    return eax + 0x20u;
L_1002911a: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (XiErrDispose(0x7d2u, eax, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t35 = (*out_edx);
    edx = t35;
L_10029127: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
