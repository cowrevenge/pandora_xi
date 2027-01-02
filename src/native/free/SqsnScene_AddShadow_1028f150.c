/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_AddShadow_1028f150.h"
#include "sqMemRealloc_10275eb0.h"

uintptr_t SqsnScene_AddShadow(struct o_1028f150_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1028f150_v33 *t4;
    t1 = (uint32_t)arg1->f_34 + 1u;
    t2 = (uintptr_t)arg1->f_40;
    t3 = arg1->f_34;
    arg1->f_34 = t1;
    *out_eax = (uint32_t)t1 * 0x30u;
    t4 = ((struct o_1028f150_v33 *)(XI_AT(-28) sqMemRealloc(0u, (struct o_102751f0_9 *)t2, (void *)(intptr_t)0x242u, (uint32_t)t1 * 0x30u, (uintptr_t)(&g_103ba694), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t2, (uint32_t)t1 * 0x30u, (uintptr_t)(&g_103ba694), 0x242u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)));
    arg1->f_40 = (struct o_1028f3e0_t3 *)t4;
    *(uintptr_t *)((unsigned char *)t4 + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = arg2;
    *(uintptr_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0u;
    *(uintptr_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0u;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0xffffffffu;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x10, 0x1c) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0u;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x14, 0x20) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0u;
    *(uint8_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x24, 0x30) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = (uint8_t)0u;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0x40000000u;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x1c, 0x28) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0x3f4ccccdu;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x28, 0x34) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0u;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x20, 0x2c) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 0x100u;
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x2c, 0x38) + ((int32_t)((uint32_t)t3)) * XI_BY(48, 60)) = 4u;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_AddShadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) SqsnScene_AddShadow((struct o_1028f150_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9))))
