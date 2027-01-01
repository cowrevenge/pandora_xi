/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ca09 */
#define XI_TYPED
#include "free_old_sbh_free_block_1031ca09_1031ca09.h"
#include "free_old_sbh_decommit_pages_1031c8f0_1031c8f0.h"

uintptr_t free_old_sbh_free_block_1031ca09(struct o_1031ca09_0 *arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg1->f_10;
    t2 = *arg3;
    arg1->a_18[(int32_t)((uint32_t)(((int32_t)((uint32_t)arg2 - t1)) >> 0xcu))].f_0 = (uint32_t)(t2 + arg1->a_18[(int32_t)((uint32_t)(((int32_t)((uint32_t)arg2 - t1)) >> 0xcu))].f_0);
    *arg3 = (uint8_t)0u;
    t3 = arg1->a_18[(int32_t)((uint32_t)(((int32_t)((uint32_t)arg2 - t1)) >> 0xcu))].f_0;
    arg1->a_18[(int32_t)((uint32_t)(((int32_t)((uint32_t)arg2 - t1)) >> 0xcu))].f_4 = 0xf1u;
    if (t3 != 0xf0u)
    {
        eax = (uintptr_t)(&arg1->a_18[(int32_t)((uint32_t)(((int32_t)((uint32_t)arg2 - t1)) >> 0xcu))]);
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)(&arg1->a_18[(int32_t)((uint32_t)(((int32_t)((uint32_t)arg2 - t1)) >> 0xcu))]);
        edx = t2;
        g_109b2740 = (uint32_t)(g_109b2740 + 1u);
        if (g_109b2740 == 0x20u)
        {
            *out_eax = (uintptr_t)((struct o_1031ca09_v24 *)eax);
            t4 = (uint32_t)(XI_AT(-8) free_old_sbh_decommit_pages_1031c8f0(0u, (void *)arg3, 0x10u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (struct o_1031c8f0_9 *)in_esi, 0x10u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = (uint32_t)edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_old_sbh_free_block_1031ca09(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) free_old_sbh_free_block_1031ca09((struct o_1031ca09_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
