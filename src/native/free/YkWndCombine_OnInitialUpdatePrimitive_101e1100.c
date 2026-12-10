/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_OnInitialUpdatePrimitive_101e1100.h"
#include "get_font_by_index_101c8c30.h"

void YkWndCombine_OnInitialUpdatePrimitive(unsigned char *self, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    eax = t1;
    ecx = 0x1037f24cu;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
L_101e1116: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t2));
    if ((int32_t)(ecx + 2u) < (int32_t)0x1037f25cu)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101e1116;
    }
    edx = edx + 4u;
    *out_edx = edx;
    return;
}
