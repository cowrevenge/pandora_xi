/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f160 */
#define XI_TYPED
#include "FsFepPalette_ctor_1019f160.h"
#include "NetCellFont_ClearWords_10126320.h"

void FsFepPalette_ctor(struct o_1019f160_0 *param_1, struct o_1019f160_1 *param_2, struct x_KzFQuat *param_3, struct o_100ae9e0_v5 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10023290_v50 *)(*out_ecx));
    struct o_1019f1e0_t32 **uVar1;
    *out_eax = (NetCellFont_ClearWords(((struct o_10023290_v50 *)(*out_ecx))), 0u);
    param_1->f_28 = (struct o_1019f1e0_v201 *)param_3;
    param_1->f_8 = 0;
    param_1->f_20 = (uint8_t)0;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_103371b8;
    param_1->f_18 = 0x128;
    param_1->f_1c = 0x19c;
    param_1->f_14 = param_2;
    param_1->f_2c = (struct o_1019f1e0_v55 *)param_4;
    uVar1 = (struct o_1019f1e0_t32 **)((struct o_1019f1e0_t32 **)(XI_CALL((uintptr_t)c_10120450, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)(&g_10377cbc))));
    param_1->f_24 = uVar1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) FsFepPalette_ctor((struct o_1019f160_0 *)(uintptr_t)(a0), (struct o_1019f160_1 *)(uintptr_t)(a1), (struct x_KzFQuat *)(uintptr_t)(a2), (struct o_100ae9e0_v5 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
