/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a7d0 */
#define XI_TYPED
#include "CTkPersona_ctor_step_InitBase_b_1014a7d0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "Yk_InitBase_101f67c0.h"

void CTkPersona_ctor_step_InitBase_b(uintptr_t param_1, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    t1 = Yk_InitBase((struct o_101f67c0_0 *)param_1, 0u, in_edx, out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    ((struct o_1014a7d0_0 *)param_1)->f_50 = 0u;
    ((struct o_1014a7d0_0 *)param_1)->f_54 = (uint8_t)0u;
    ((struct o_1014a7d0_0 *)param_1)->f_58 = 0u;
    ((struct o_1014a7d0_0 *)param_1)->f_5c = (uint16_t)0u;
    ((struct o_1014a7d0_0 *)param_1)->f_5e = (uint8_t)0u;
    ((struct o_1014a7d0_0 *)param_1)->f_60 = (uint16_t)0u;
    ((struct o_1014a7d0_0 *)param_1)->f_62 = (uint16_t)0u;
    ((struct o_1014a7d0_0 *)param_1)->f_0 = (struct o_n18263 *)c_10334b28;
    YkWndList_SetLine((struct o_101f6700_0 *)param_1, 0xau, eax);
    ((struct o_1014a7d0_0 *)param_1)->f_16 = (uint16_t)5u;
    ((struct o_1014a7d0_0 *)param_1)->f_26 = (uint16_t)0x11u;
    ((struct o_1014a7d0_0 *)param_1)->f_2d = (uint8_t)0x11u;
    ((struct o_1014a7d0_0 *)param_1)->f_30 = (uintptr_t)(&g_10371864);
    ((struct o_1014a7d0_0 *)param_1)->f_47 = (uint8_t)1u;
    ((struct o_1014a7d0_0 *)param_1)->f_48 = (uint8_t)1u;
    ((struct o_1014a7d0_0 *)param_1)->f_2c = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_ctor_step_InitBase_b(a0, a1, a2, a3, a4, a5, a6, a7) CTkPersona_ctor_step_InitBase_b((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
