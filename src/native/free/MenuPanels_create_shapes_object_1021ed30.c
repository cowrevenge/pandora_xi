/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ed30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_create_shapes_object_1021ed30.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_InitFieldsDTo38_1021eeb0.h"

void MenuPanels_create_shapes_object(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = Allocator_Generic(0x3cu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1021ed4b;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (MenuPanels_InitFieldsDTo38(eax), 0u);
    XI_GLOBAL(uint32_t, 0x10666e84u) = (uint32_t)(t3);
;
    return;
L_1021ed4b: ;
    XI_GLOBAL(uint32_t, 0x10666e84u) = (uint32_t)(0u);
;
    return;
}
