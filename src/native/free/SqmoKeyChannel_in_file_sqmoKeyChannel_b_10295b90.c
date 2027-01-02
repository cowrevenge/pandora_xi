/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295b90 */
#define XI_TYPED
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_b_10295b90.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t SqmoKeyChannel_in_file_sqmoKeyChannel_b(void *self, struct o_10295b90_1 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = arg1->f_34;
    arg1->f_1c = arg2;
    if (t1 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bb964), 0x109u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-28) sqMemPoolAlloc(0u, 0x10au, 1u, (uint32_t)arg2 * 4u, (uintptr_t)(&g_103bb964), in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    arg1->f_34 = t4;
    if (arg1->f_30 == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = arg1->f_30;
        ecx = t5;
        edx = t6;
        *out_edx = edx;
        (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bb964), 0x10du, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (*out_edx);
        edx = t7;
    }
    t8 = (arg1->f_28 * (uint32_t)arg2) * 4u;
    t9 = (uint32_t)(XI_AT(-28) sqMemPoolAlloc(0u, 0x10eu, 1u, t8, (uintptr_t)(&g_103bb964), in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    arg1->f_30 = t9;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_in_file_sqmoKeyChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) SqmoKeyChannel_in_file_sqmoKeyChannel_b((void *)(uintptr_t)(a0), (struct o_10295b90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
