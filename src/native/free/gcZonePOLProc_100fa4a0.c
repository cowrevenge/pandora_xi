/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZonePOLProc_100fa4a0.h"
#include "advance_touch_globals_indirect_a_wrapper_100f91c0.h"

uint32_t gcZonePOLProc(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(arg1);
;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
    t1 = (advance_touch_globals_indirect_a_wrapper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16764));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_ecx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t4 = pnx_gcall(0x100dbfe0u, 0x0u, 0u, 0u, 0u, 2u, 0u, (uint32_t)(uintptr_t)(t3));
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t7 = pnx_gcall(0x100fa9f0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x100fa5c0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780)) == xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16776)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16776));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780));
        goto L_100fa54d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16776));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t10 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    t11 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780)) <= t10)
    {
        eax = t10;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t11;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t13 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780));
        ecx = t13;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = t10;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t11;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
        eax = t12;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    xi_st32(XI_PTR(unsigned char *, edx) + (16784), (uint32_t)(ecx - eax));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16776));
    t15 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t15) + (16780), (uint32_t)(t14));
    return (t15 & 0xffffff00u) | 1u;
L_100fa54d: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t16 = (advance_touch_globals_indirect_a_wrapper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t17 = in_ecx;
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3e8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
    *out_ecx = t17;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t19 = pnx_gcall(0x100dbfe0u, 0x0u, 0u, 0u, 0u, 2u, 6u, 0x3e8u);
    t20 = in_ecx;
    t21 = machine_edx;
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        goto L_100fa5b5;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t22 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    t23 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780)) <= t22)
    {
        eax = t22;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t23;
        goto L_100fa59c;
    }
    eax = t22;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = t23;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t24 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780)) - t24;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16784), (uint32_t)(t25));
    return (t24 & 0xffffff00u) | 1u;
L_100fa59c: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t26 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    t27 = t26 - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16780));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16784), (uint32_t)(t27));
    eax = t26;
L_100fa5b5: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
