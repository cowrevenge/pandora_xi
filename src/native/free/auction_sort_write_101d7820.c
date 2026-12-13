/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_sort_write_101d7820.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

void auction_sort_write(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), 0x528u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(self + (0), (uint32_t)(t1));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x530u), 0x42u, &pnx_callee_eax), 0u));
    t4 = machine_edx;
    xi_st32(self + (4), (uint32_t)(t3));
    (TextInputFiles_FileMngSubmitPathKind3(0u, (XI_GLOBAL(uint32_t, 0x10662dccu)), 0u), 0u);
    return;
}
