/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227280 */
#define XI_TYPED
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void KaMenuBuff_do_file_request_list_cancel_and_free(struct o_10227280_0 *self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = ((XI_AT(-8) file_request_list_cancel_and_free((struct o_101c5950_0 *)(&self->a_0[5]), in_edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-12) TextInputFiles_AllocEntries(0u, (struct o_101c59b0_1 *)(&self->a_0[5]), 0x4au, reg_edi, (*out_edx), reg_esi, (struct o_101c59b0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = arg1;
    t5 = Scene_GetTableValue(arg1, t4, out_edx);
    t6 = (uint32_t)(*out_edx);
    TextInputFiles_EntriesSetCount((struct o_1000be50_v51 *)(&self->a_0[5]), t5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_do_file_request_list_cancel_and_free(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) KaMenuBuff_do_file_request_list_cancel_and_free((struct o_10227280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
