/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007cfd0 */
#define XI_TYPED
#include "GetLsMotdFromSystem_1007cfd0.h"
#include "send_0x0E7_reqlogout_1007cd60.h"

void GetLsMotdFromSystem(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t zf;
    {
        l_14.f_0 = param_1;
        l_10.f_0 = param_2;
        t1 = (XI_AT(-24) send_0x0E7_reqlogout(0u, 1u, param_3, param_2, reg_edi, in_edx, reg_esi, (struct o_10003710_t3 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) > 0)
    {
        eax = param_3;
    }
    else
    {
        zf = eax == 0;
        if (zf)
        {
            eax = param_3;
        }
        else
        {
            eax = -(uint32_t)param_3;
        }
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetLsMotdFromSystem(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) GetLsMotdFromSystem((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
