/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073b80 */
#define XI_TYPED
#include "YmResourceFile_Sub_10073b80.h"
#include "YmResource_YmResource_Unlink_100720b0.h"

uintptr_t YmResourceFile_Sub(uint32_t pnx_entry, struct o_10073b80_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10073b8c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10073b93;
        default:
            break;
    }
    *out_edx = in_edx;
    (XI_AT(-8) YmResource_YmResource_Unlink((struct o_100720b0_0 *)arg1, reg_edi, (*out_edx), (*out_esi), &pnx_callee_edi, out_edx));
    t1 = (*out_edx);
    edx = t1;
E_10073b8c:;
    *out_eax = arg1->f_0;
    *out_edx = edx;
    t2 = arg1->f_0;
    t3 = XI_CALL_AT(-4, (uintptr_t)((struct o_10005a40_v6049 *)t2)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10073b93:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_Sub(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmResourceFile_Sub(((a0) == 0x10073b8cu ? 1u : (a0) == 0x10073b93u ? 2u : 0u), (struct o_10073b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
