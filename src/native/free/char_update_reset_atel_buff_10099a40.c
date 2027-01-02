/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099a40 */
#define XI_TYPED
#include "char_update_reset_atel_buff_10099a40.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

uintptr_t char_update_reset_atel_buff(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10099a4d:;
    if (g_10480af0.a_0[(int32_t)esi] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)esi];
        if (esi == ((uint16_t)arg1))
        {
            eax = (uint16_t)arg1;
        }
        else
        {
            if (((struct o_10077950_v12 *)ecx)->f_78 != arg2)
            {
                eax = (uint16_t)arg1;
            }
            else
            {
                *out_ebx = arg2;
                *out_edx = edx;
                t1 = (uint32_t)(XI_AT(-16) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)ecx, (uint16_t)arg1, &pnx_callee_eax, &reg_ecx, out_edx));
                t2 = (*out_edx);
                t3 = (uint32_t)(XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[(int32_t)esi], t2, reg_esi, out_edx));
                t4 = (*out_edx);
                *out_edx = t4;
                t5 = (uint32_t)(XI_AT(-20) XiAtelBuff_Reset((struct o_1008a350_0 *)g_10480af0.a_0[(int32_t)esi], 0u, 0u, reg_esi, &pnx_callee_eax, out_edx));
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    if (((int32_t)(esi + 1u)) < 2304)
    {
        esi = esi + 1u;
        goto L_10099a4d;
    }
    *out_ebx = in_ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define char_update_reset_atel_buff(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) char_update_reset_atel_buff((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
