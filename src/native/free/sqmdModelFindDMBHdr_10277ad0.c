/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10277ad0 */
#define XI_TYPED
#include "sqmdModelFindDMBHdr_10277ad0.h"
#include "SqMem_HexDump_102755e0.h"
#include "SqmdModel_FreeBuffers_10277b90.h"
#include "sqMemFree_10276110.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqmdModelFindDMBHdr(void *self, struct o_1026ece0_v112 **arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) SqmdModel_FreeBuffers(0u, ((void *)(*out_ecx)), (struct o_10277b90_2 *)(*arg1), reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, reg_ebp, reg_ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((((uint32_t)(*arg1)->f_a8 >> 8u) & 2u) == 0u)
    {
        eax = (*arg1)->f_a8;
        ecx = t1;
        edx = t2;
        esi = (uintptr_t)(*arg1);
        goto L_10277b6c;
    }
    eax = (*arg1)->f_a8;
    ecx = t1;
    edx = t2;
    esi = (uintptr_t)(*arg1);
    if (((struct o_n22989 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 16))->f_0 != 0x44u)
    {
        goto L_10277b4b;
    }
    if ((*((uint8_t *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 15))) != 0x4du)
    {
        goto L_10277b4b;
    }
    if ((*((uint8_t *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 14))) != 0x42u)
    {
        goto L_10277b4b;
    }
    if (((struct o_n23315 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 4))->f_0 != 0u)
    {
        eax = ((struct o_n23315 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 4))->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103b37ec), 0xa6u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ((struct o_n23315 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 4))->f_0 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (((struct o_n23316 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 8))->f_0 == 0u)
    {
        goto L_10277b7f;
    }
    eax = ((struct o_n23316 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 8))->f_0;
    (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103b37ec), 0xaeu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    ((struct o_n23316 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 8))->f_0 = 0u;
    *arg1 = 0;
    return;
L_10277b4b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        t5 = sq_debug_printf(-16, (uintptr_t)(&g_103b3874), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3874));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ((XI_AT(-24) SqMem_HexDump((uintptr_t)(((struct o_n23317 *)((unsigned char *)((struct o_1026ece0_v112 *)esi) - 32))), 0x30u, reg_ebx, reg_edi, t7, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    *arg1 = 0;
    return;
L_10277b6c:;
    (XI_AT(-24) sqMemFree(esi, (uintptr_t)(&g_103b37ec), 0xb5u, 0u, &pnx_callee_eax, out_ecx, out_edx));
L_10277b7f:;
    *arg1 = 0;
    return;
}

#undef sq_debug_printf
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelFindDMBHdr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqmdModelFindDMBHdr((void *)(uintptr_t)(a0), (struct o_1026ece0_v112 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
