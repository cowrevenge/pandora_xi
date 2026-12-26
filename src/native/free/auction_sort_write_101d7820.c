/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_sort_write_101d7820.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

void auction_sort_write(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), 0x528u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax));
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t1));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x530u), 0x42u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax));
    t4 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t3));
    (TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), 0x1037ee1cu, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0x574u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
