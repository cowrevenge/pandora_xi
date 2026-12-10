/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_CreateCursor_101d3f60.h"
#include "get_font_by_index_101c8c30.h"

void YkMyroom_CreateCursor(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(6u, &pnx_callee_eax), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (0)) == 0u)
    {
        edx = 0u;
    }
    else
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (0));
        edx = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x818u);
L_101d3f7e: ;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
        if (xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 4u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 4u));
            edx = edx + 1u;
            esi = esi + 4u;
            goto L_101d3f7e;
        }
        edx = edx + 1u;
    }
    xi_st32(XI_PTRP(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + 0x818u), (uint32_t)(0u));
    xi_st8(self + (2138), (uint8_t)((uint8_t)edx));
    xi_st8(self + (2137), (uint8_t)(0u));
    return;
}
