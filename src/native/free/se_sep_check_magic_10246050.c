/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246050 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "se_sep_check_magic_10246050.h"
#include "LobbyThread_NextSequence_10245f50.h"
#include "SqsIopCommandEntry_1024c080.h"

uintptr_t se_sep_check_magic(uintptr_t self, struct o_10246050_1 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t loc_28;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_10038330_v30 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t zf;
    {
        pnx_callee_eax = reg_eax;
        t1 = (LobbyThread_NextSequence((struct o_10021680_v65 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_1035d5f8);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        ebx = t1;
        loc_28 = t1;
        goto L_102460a1;
    }
    ebx = t1;
    loc_28 = t1;
    t2 = *(struct o_10038330_v30 **)((unsigned char *)arg1 + XI_BY(0x8, 0x10));
    *out_edx = arg2 & 0x7fu;
    SqsIopCommandEntry(0u, arg2 & 0x7fu, (uint32_t)arg3 & 0x7fu, 0u, 0u, 0u, 2u, t2, loc_28, in_df, reg_eax, reg_ebx, reg_ecx, reg_edi, reg_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    return ebx;
L_102460a1:;
    *out_edx = (uintptr_t)arg1;
    SqsIopCommandEntry(0u, arg2 & 0x7fu, (uint32_t)arg3 & 0x7fu, 0u, 0u, 0u, 1u, (struct o_10038330_v30 *)arg1, loc_28, in_df, reg_eax, reg_ebx, reg_ecx, reg_edi, reg_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    return ebx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_sep_check_magic(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)se_sep_check_magic((uintptr_t)(uintptr_t)(a0), (struct o_10246050_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
