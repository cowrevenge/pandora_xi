/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void KaMenuBuff_do_file_request_list_cancel_and_free(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, in_edx, in_edx, &pnx_callee_edx), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101c59b0u)(0x4au);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_eax = arg1;
    t5 = Scene_GetTableValue(arg1, t4, t4, &pnx_callee_edx);
    t6 = machine_edx;
    (TextInputFiles_EntriesSetCount((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14u), t5), 0u);
    return;
}
