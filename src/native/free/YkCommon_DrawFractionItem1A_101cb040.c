/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "get_font_by_index_101c8c30.h"

void YkCommon_DrawFractionItem1A(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x101caec0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edx));
    return;
}
