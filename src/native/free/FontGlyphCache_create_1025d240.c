/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025d240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_create_1025d240.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t FontGlyphCache_create(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = Allocator_Generic(0x10u, in_eax, in_edx, &pnx_callee_edx);
    if (t1 == 0u) goto L_1025d265;
    eax = t1;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1025cb10u)(arg1, arg2, arg3);
    return t2;
L_1025d265: ;
    return 0u;
    return eax;
}
