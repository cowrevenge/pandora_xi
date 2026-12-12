/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ee10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_file_request_list_dtor_1022ee10.h"
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"
#include "file_buffer_release_data_10257b40.h"

void MenuPanels_do_file_request_list_dtor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((MenuPanels_do_file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = ((uint32_t (*)(void))(uintptr_t)0x101c5910u)();
    t4 = machine_edx;
    t5 = (uint32_t)(uintptr_t)((file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u), t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u), t4), 0u));
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t6;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1022ecf0u)(t5, (uint32_t)(uintptr_t)(self + 0xcu), t6); return;
    return;
}
