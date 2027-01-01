/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CheckDig_1008e740.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "XiSkeletonActor_IsIdleMotion_100d65b0.h"
#include "send_0x063_dig_10088270.h"

void XiAtelBuff_CheckDig(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) == 0u) goto L_1008e7b5;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 0x10u) == 0u) goto L_1008e7b5;
    if ((eax >> 8u & 4u) == 0u) goto L_1008e7b5;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) >> 8u & 2u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x4u), 0x100a6070u, 0x7u, eax, (*out_ecx), (*out_edx), 1u, 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    t2 = XiSkeletonActor_IsIdleMotion(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u) goto L_1008e867;
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x298u)), 0x12u, 0u, t4, 0u, 3u, 0x726f6863u, t4, 0u);
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0x298u)), 0x12u, 0u, t7, 0u, 3u, 0x726f6863u, t7, 0u);
L_1008e7b5: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 0xffffffefu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint32_t)(t8));
    if ((t8 & 0x20u) == 0u) goto L_1008e867;
    eax = t8;
    edx = t8;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        goto L_1008e83e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) >> 8u & 2u) == 0u) goto L_1008e85f;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    if ((ecx >> 8u & 4u) == 0u) goto L_1008e867;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t9));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, t9));
    t11 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x2a0u)), 0x12u, 0u, t9, 0u, 2u, 0x726f6863u, t9);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 0u) goto L_1008e867;
    ecx = t12;
    edx = t13;
    t14 = send_0x063_dig(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0x11u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
    if ((uint8_t)t14 == 0u) goto L_1008e867;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7d8u), (uint32_t)(0x20202020u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u)) + 0x7d8u), (uint32_t)(0x20202020u));
    t15 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 0xdfu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint32_t)(t15));
    return;
L_1008e83e: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) >> 8u & 2u) == 0u) goto L_1008e867;
    t16 = send_0x063_dig(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0x11u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
    if ((uint8_t)t16 == 0u) goto L_1008e867;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
L_1008e85f: ;
    t17 = (eax & 0xffffff00u) | (eax & 0xdfu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint32_t)(t17));
L_1008e867: ;
    return;
}
