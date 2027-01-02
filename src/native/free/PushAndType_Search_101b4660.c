/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4660 */
#define XI_TYPED
#include "PushAndType_Search_101b4660.h"
#include "PushAndType_Search_get_member_helper_101bc9d0.h"

void PushAndType_Search(struct o_101b4660_0 *param_1, struct o_100fe5f0_2 *param_2, struct o_100ab9a0_v6 *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    uintptr_t uVar2;
    uVar2 = XI_CALL((uintptr_t)((struct o_100057d0_v234 *)(*out_eax))->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    param_1->f_4 = uVar2;
    uVar2 = (PushAndType_Search_get_member_helper((struct o_100bbd80_v287 *)in_edi, &pnx_callee_eax), 0u);
    param_1->f_8 = (uint32_t)uVar2;
    iVar1 = param_2->f_14;
    param_1->f_c = (uint8_t)((char)iVar1);
    param_1->f_d = (uint8_t)((char)(iVar1 >> 8));
    param_1->f_e = (uint8_t)((char)(iVar1 >> 0x10));
    param_1->f_f = (uint8_t)((char)(iVar1 >> 0x18));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PushAndType_Search(a0, a1, a2, a3, a4, a5) PushAndType_Search((struct o_101b4660_0 *)(uintptr_t)(a0), (struct o_100fe5f0_2 *)(uintptr_t)(a1), (struct o_100ab9a0_v6 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
