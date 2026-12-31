/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d71a0 */
#define XI_TYPED
#include "YkSoldierSubA_deleting_dtor_step_album_index_filename_101d71a0.h"
#include "CTkObject_dtor_10126330.h"
#include "album_index_filename_101c6e70.h"

void YkSoldierSubA_deleting_dtor_step_album_index_filename(struct o_101d71a0_0 *param_1, uint32_t edi, uint32_t esi, struct o_101d71a0_3 *in_edi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t iVar1;
    iVar1 = param_1->a_0[0].f_20;
    param_1->a_0[0].f_0 = (uintptr_t)c_10338608;
    if (iVar1 != 0)
    {
        *out_eax = (XI_AT(-12) album_index_filename((struct o_101c6e70_0 *)in_edi, (uint32_t)(*out_eax), 0u, 0u, out_edx));
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_edi);
        param_1->a_0[0].f_20 = 0;
    }
    param_1->a_0[0].f_0 = (uintptr_t)c_10333360;
    {
        uint32_t v = arg_0x0;
        *out_edi = v;
    }
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    (CTkObject_dtor(), 0u);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldierSubA_deleting_dtor_step_album_index_filename(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YkSoldierSubA_deleting_dtor_step_album_index_filename((struct o_101d71a0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_101d71a0_3 *)(uintptr_t)(a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
