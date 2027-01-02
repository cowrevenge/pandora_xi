/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e740 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_CheckDig_1008e740.h"
#include "XiSkeletonActor_IsIdleMotion_100d65b0.h"
#include "send_0x063_dig_10088270.h"

void XiAtelBuff_CheckDig(struct o_1008e740_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    struct o_1008e740_v21 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1008e740_v26 *t7;
    uintptr_t t8;
    struct o_1008e740_v21 *t9;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        goto L_1008e7b5;
    }
    eax = self->f_120;
    if ((self->f_12c_1 & 0x10u) == 0u)
    {
        goto L_1008e7b5;
    }
    if ((((uint32_t)eax >> 8u) & 4u) == 0u)
    {
        goto L_1008e7b5;
    }
    if ((((uint32_t)self->f_1d0 >> 8u) & 2u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_1d0;
        *out_edx = in_edx;
        XI_CALL_AT(-4, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    t2 = (uint32_t)(XI_AT(-12) XiSkeletonActor_IsIdleMotion((struct o_100d65b0_0 *)self->f_a0, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_1008e867;
    }
    edx = t3;
    t4 = self->f_a4;
    *out_eax = t4->f_0;
    t5 = t4->f_0;
    t6 = XI_CALL_AT(-4, (uintptr_t)((struct o_1008e740_v23 *)t5)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)0x726f6863u, (uintptr_t)t4, (uintptr_t)0u);
    t7 = self->f_a0;
    XI_CALL_AT(-4, (uintptr_t)t7->f_0->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 3u, (uintptr_t)0x726f6863u, (uintptr_t)t7, (uintptr_t)0u);
L_1008e7b5:;
    t8 = (uint32_t)self->f_12c_4 & 0xffffffefu;
    self->f_12c_4 = t8;
    if (((uint32_t)t8 & 0x20u) == 0u)
    {
        goto L_1008e867;
    }
    eax = t8;
    edx = t8;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        ecx = self->f_120;
        goto L_1008e83e;
    }
    ecx = self->f_120;
    if ((((uint32_t)self->f_1d0 >> 8u) & 2u) == 0u)
    {
        goto L_1008e85f;
    }
    edx = self->f_1d0;
    if ((((uint32_t)ecx >> 8u) & 4u) == 0u)
    {
        goto L_1008e867;
    }
    t9 = self->f_a4;
    *out_eax = t9->f_0;
    *out_edx = edx;
    t10 = t9->f_0;
    t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_1008e740_v23 *)t10)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 2u, (uintptr_t)0x726f6863u, (uintptr_t)t9);
    t12 = (uintptr_t)((void *)(*out_ecx));
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        goto L_1008e867;
    }
    ecx = t12;
    edx = t13;
    t14 = send_0x063_dig(((void *)(*out_ecx)), 0u, 0x11u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    if (((uint8_t)t14) == 0u)
    {
        goto L_1008e867;
    }
    *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    self->f_a4->f_7d8 = 0x20202020u;
    t15 = ((uint32_t)self->f_12c_4 & 0xffffff00u) | ((uint32_t)self->f_12c_4 & 0xdfu);
    self->f_12c_4 = t15;
    return;
L_1008e83e:;
    if ((((uint32_t)self->f_1d0 >> 8u) & 2u) == 0u)
    {
        goto L_1008e867;
    }
    t16 = send_0x063_dig(((void *)(*out_ecx)), 0u, 0x11u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    if (((uint8_t)t16) == 0u)
    {
        goto L_1008e867;
    }
    eax = self->f_12c_4;
L_1008e85f:;
    t17 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xdfu);
    self->f_12c_4 = t17;
L_1008e867:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CheckDig(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiAtelBuff_CheckDig((struct o_1008e740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
