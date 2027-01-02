/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102388e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "LobbyUi_ConstructNamed_102388e0.h"
#include "NetCellFont_ClearWords_10126320.h"

void LobbyUi_ConstructNamed(struct o_102388e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_ebx = 0u;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t1 = (*out_ecx);
    ecx = t1;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_10164860_v3 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033c860;
    param_1->a_0[0].f_14_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0u;
    param_1->a_0[0].f_3c_4 = 0u;
    param_1->a_0[0].f_40_4 = 0u;
    param_1->a_0[0].f_44_4 = 0u;
    eax = (uintptr_t)(&g_103d3c84);
L_1023891a:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)param_1 - (uintptr_t)(&g_103d3c84) + 28) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_1023891a;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUi_ConstructNamed(a0, a1, a2, a3, a4) LobbyUi_ConstructNamed((struct o_102388e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
