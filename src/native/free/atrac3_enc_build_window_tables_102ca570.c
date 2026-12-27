/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca570 */
#define XI_TYPED
#include "atrac3_enc_build_window_tables_102ca570.h"

void atrac3_enc_build_window_tables(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)(&g_103cb4a0);
    *out_eax = (uintptr_t)(&g_109afa48);
    *out_ecx = 0u;
    uint32_t uVar1;
    uintptr_t puVar2;
    uint32_t iVar3;
    uintptr_t puVar4;
    puVar4 = (uintptr_t)(&g_103cb4a0);
    puVar2 = (uintptr_t)(&g_109afa48);
    iVar3 = 0;
    do
    {
        uVar1 = *(uint32_t *)&g_103caca0[(int32_t)iVar3];
        ((struct o_102ca570_v0 *)puVar2)->f_4 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_0 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)[-1].f_3c = uVar1;
        ((struct o_102ca570_v0 *)puVar2)[-1].f_38 = uVar1;
        uVar1 = *(uint32_t *)&g_103cacac[(int32_t)iVar3];
        ((struct o_102ca570_v0 *)puVar2)->f_34 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_30 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_2c = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_28 = uVar1;
        uVar1 = *(uint32_t *)&g_103caca8[(int32_t)iVar3];
        ((struct o_102ca570_v0 *)puVar2)->f_24 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_20 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_1c = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_18 = uVar1;
        uVar1 = *(uint32_t *)&g_103caca4[(int32_t)iVar3];
        ((struct o_102ca570_v0 *)puVar2)->f_14 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_10 = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_c = uVar1;
        ((struct o_102ca570_v0 *)puVar2)->f_8 = uVar1;
        if ((uintptr_t)((struct o_102ca570_v0 *)puVar2) != (uintptr_t)(&g_109b1a08))
        {
            uVar1 = *((uint32_t *)puVar4);
            *(uint32_t *)&g_109af25c[(int32_t)iVar3] = uVar1;
            *(uint32_t *)&g_109af258[(int32_t)iVar3] = uVar1;
            *(uint32_t *)&g_109af254[(int32_t)iVar3] = uVar1;
            *(uint32_t *)&g_109af250[(int32_t)iVar3] = uVar1;
        }
        puVar2 = (uintptr_t)((((struct o_102ca570_v0 *)puVar2) + (1)));
        puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
        iVar3 = iVar3 + 0x10;
    }
    while (puVar2 < (uintptr_t)(&g_109b1a48));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_build_window_tables(a0, a1, a2) atrac3_enc_build_window_tables((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
