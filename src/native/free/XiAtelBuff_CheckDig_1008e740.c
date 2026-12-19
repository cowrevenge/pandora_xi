/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CheckDig_1008e740.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "XiSkeletonActor_IsIdleMotion_100d65b0.h"
#include "send_0x063_dig_10088270.h"

void XiAtelBuff_CheckDig(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    if ((xi_ld32(self + (288)) >> 8u & 2u) == 0u) goto L_1008e7b5;
    eax = xi_ld32(self + (288));
    if ((xi_ld8(self + (300)) & 0x10u) == 0u) goto L_1008e7b5;
    if ((eax >> 8u & 4u) == 0u) goto L_1008e7b5;
    if ((xi_ld32(self + (464)) >> 8u & 2u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (464));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = XiSkeletonActor_IsIdleMotion(XI_CAST(unsigned char *, xi_ld32(self + (160))), 1u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u) goto L_1008e867;
    edx = t3;
    t4 = xi_ld32(self + (164));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), 0x726f6863u, (uint32_t)(uintptr_t)(t4), 0u);
    t7 = xi_ld32(self + (160));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t7), 0x726f6863u, (uint32_t)(uintptr_t)(t7), 0u);
L_1008e7b5: ;
    t8 = xi_ld32(self + (300)) & 0xffffffefu;
    xi_st32(self + (300), (uint32_t)(t8));
    if ((t8 & 0x20u) == 0u) goto L_1008e867;
    eax = t8;
    edx = t8;
    if ((xi_ld32(self + (288)) >> 8u & 2u) == 0u)
    {
        ecx = xi_ld32(self + (288));
        goto L_1008e83e;
    }
    ecx = xi_ld32(self + (288));
    if ((xi_ld32(self + (464)) >> 8u & 2u) == 0u) goto L_1008e85f;
    edx = xi_ld32(self + (464));
    if ((ecx >> 8u & 4u) == 0u) goto L_1008e867;
    t9 = xi_ld32(self + (164));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t9), 0x726f6863u, (uint32_t)(uintptr_t)(t9));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 0u) goto L_1008e867;
    ecx = t12;
    edx = t13;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = send_0x063_dig(XI_CAST(unsigned char *, 0u), 0x11u, 0x11u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t14 == 0u) goto L_1008e867;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (2008), (uint32_t)(0x20202020u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (2008), (uint32_t)(0x20202020u));
    t15 = (xi_ld32(self + (300)) & 0xffffff00u) | (xi_ld32(self + (300)) & 0xdfu);
    xi_st32(self + (300), (uint32_t)(t15));
    return;
L_1008e83e: ;
    if ((xi_ld32(self + (464)) >> 8u & 2u) == 0u) goto L_1008e867;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = send_0x063_dig(XI_CAST(unsigned char *, 0u), 0x11u, 0x11u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t16 == 0u) goto L_1008e867;
    eax = xi_ld32(self + (300));
L_1008e85f: ;
    t17 = (eax & 0xffffff00u) | (eax & 0xdfu);
    xi_st32(self + (300), (uint32_t)(t17));
L_1008e867: ;
    return;
}
