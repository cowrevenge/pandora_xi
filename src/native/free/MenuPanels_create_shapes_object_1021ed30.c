/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ed30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_create_shapes_object_1021ed30.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_InitFieldsDTo38_1021eeb0.h"

void MenuPanels_create_shapes_object(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = Allocator_Generic(0x3cu, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1021ed4b;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (MenuPanels_InitFieldsDTo38(eax), 0u);
    XI_GLOBAL(uint32_t, 0x10666e84u) = (uint32_t)(t3);
;
    return;
L_1021ed4b: ;
    XI_GLOBAL(uint32_t, 0x10666e84u) = (uint32_t)(0u);
;
    return;
}
