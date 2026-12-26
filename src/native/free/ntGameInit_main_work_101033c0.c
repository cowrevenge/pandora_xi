/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101033c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_main_work_101033c0.h"
#include "gcMainWorkInit_100f0130.h"
#include "net_get_ping_time_100dc420.h"
#include "ntGameInit_main_work_inner_step_100dc270.h"
#include "ntGameInit_main_work_return_true_helper_100f02a0.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t ntGameInit_main_work(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = ntGameInit_main_work_inner_step(in_df, in_edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = net_get_ping_time();
        xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t5));
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (208));
    t7 = (XI_GLOBAL(uint32_t, 0x104e0af0u)) + 0x140u;
    t8 = (arg1 + 0x80u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (30));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_ecx = t10;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = gcMainWorkInit(0u, t10, t9, t8, t7, arg1 + 0x30u, arg1 + 0x80u, t6, in_df, t9, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = (ntGameInit_main_work_return_true_helper((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = (ntGameTimeGet((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (1948), (uint32_t)(t17));
    return (t17 & 0xffffff00u) | 1u;
    return eax;
}
