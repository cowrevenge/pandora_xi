/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "get_font_by_index_101c8c30.h"

void YkCommon_DrawFractionItem1A(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    if ((uint8_t)arg4 == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (388));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (152));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (388));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (152));
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x101caec0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edx));
    return;
}
