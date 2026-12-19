/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101033c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_main_work_101033c0.h"
#include "ntGameInit_main_work_return_true_helper_100f02a0.h"

uint32_t ntGameInit_main_work(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall(0x100dc270u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 != 1u)
    {
        eax = t2;
        goto L_10103425;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (28));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall(0x100dc420u, 0x0u, 0u, 0u, 0u, 0u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t5));
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (208));
    t7 = (XI_GLOBAL(uint32_t, 0x104e0af0u)) + 0x140u;
    t8 = (arg1 + 0x80u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (30));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_ecx = t10;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = pnx_gcall(0x100f0130u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1 + 0x30u), (uint32_t)(uintptr_t)(arg1 + 0x80u), (uint32_t)(uintptr_t)(t6));
    t12 = in_ecx;
    t13 = machine_edx;
    if ((uint8_t)t11 != 1u)
    {
        eax = t11;
        goto L_10103425;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (ntGameInit_main_work_return_true_helper(eax, &pnx_callee_eax), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    if ((uint8_t)t14 == 1u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_10103429;
    }
    eax = t14;
L_10103425: ;
    return eax & 0xffffff00u;
L_10103429: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t17 = pnx_gcall(0x101039e0u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (1948), (uint32_t)(t17));
    return (t17 & 0xffffff00u) | 1u;
    return eax;
}
