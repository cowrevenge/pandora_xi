/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ad20 */
#define XI_TYPED
#include "recv_do_ReleaseSlotA8_1009ad20.h"
#include "XiAtelBuff_fn_10092800_10092800.h"

void recv_do_ReleaseSlotA8(struct o_1009ad20_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (param_4 != 0)
    {
        if ((uint32_t)param_1->f_134 & 1u == param_4)
        {
            t1 = param_1->f_130;
            if (param_2 != (((uint32_t)t1 >> 0x1au) & 0xfu))
            {
                eax = t1;
                goto L_1009ad5c;
            }
            eax = t1;
            if (param_3 == (uint32_t)eax >> 0x1eu)
            {
                goto L_1009ad63;
            }
            eax = (uint32_t)eax >> 0x1eu;
        L_1009ad5c:;
            (XI_AT(-20) XiAtelBuff_fn_10092800((struct o_10092800_0 *)param_1, reg_eax));
        }
    }
L_1009ad63:;
    t2 = (((uint32_t)param_1->f_130 & 0x3ffffffu) ^ ((param_2 & 0xfu) << 0x1au)) ^ ((uint32_t)param_3 << 0x1eu);
    param_1->f_130 = t2;
    t3 = param_1->f_134;
    t4 = (((uint32_t)t3 ^ (uint32_t)param_4) & 1u) ^ (uint32_t)t3;
    param_1->f_134 = t4;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_do_ReleaseSlotA8(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) recv_do_ReleaseSlotA8((struct o_1009ad20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
