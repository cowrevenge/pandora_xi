/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void KaMenuBuff_do_file_request_list_cancel_and_free(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    *out_edx = t2;
    *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_AllocEntries(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0x4au, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = arg1;
    t5 = Scene_GetTableValue(arg1, t4, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_EntriesSetCount((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), t5), 0u));
    return;
}
