/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095e30 */
#define XI_TYPED
#include "Acter_update_mount_state_10095e30.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void Acter_update_mount_state(struct o_10095e30_0 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_10084370_v0 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = (uint32_t)CalcMove_fn_10095680((struct o_10084350_v0 *)arg1, 0xffu);
    t2 = ((struct o_10084370_v0 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (uint32_t)CalcMove_fn_100956a0((struct o_10084350_v0 *)((struct o_10084370_v0 *)ecx), 0xffu);
        t5 = (uintptr_t)((struct o_10084370_v0 *)(*out_ecx));
        t6 = (*out_edx);
        if (((uint8_t)t4) == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t7 = (XiAtelBuff_XiAtelBuff_can_dig((struct o_10084370_v0 *)ecx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t8 = (*out_edx);
            if (((uint8_t)t7) == 1u)
            {
                eax = t7;
                edx = t8;
                if (arg1->f_272 != 0u)
                {
                    goto L_10095e6f;
                }
                if (!(arg1->f_274 & 1u))
                {
                    goto L_10095e86;
                }
            L_10095e6f:;
                (XI_AT(-8) XiAtelBuff_fn_10092900((struct o_10092900_0 *)arg1, (*out_edx), reg_esi, out_edx));
                arg1->f_274 = (uint8_t)(arg1->f_274 & 0xfeu);
                arg1->f_272 = (uint16_t)0u;
            }
        }
    }
L_10095e86:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_update_mount_state(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Acter_update_mount_state((struct o_10095e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
