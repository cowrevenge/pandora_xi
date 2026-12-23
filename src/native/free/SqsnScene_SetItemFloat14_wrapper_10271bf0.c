/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_SetItemFloat14_wrapper_10271bf0.h"
#include "SqsnScene_SetItemFloat14_1028ec10.h"
#include "game_compute_indirect_ae_1028ec00.h"

void SqsnScene_SetItemFloat14_wrapper(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg_0x4 < 0)
    {
        eax = arg_0x4;
        goto L_10271c0c;
    }
    eax = arg_0x4;
    t1 = arg_0x8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqsnScene_SetItemFloat14(0x1099b13cu, eax, t1), 0u);
    return;
L_10271c0c: ;
    t2 = arg_0x8;
    arg_0x4 = (uint32_t)(0x1099b13cu);
    arg_0x8 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t2;
    game_compute_indirect_ae((uint32_t *)(uintptr_t)(uintptr_t)(self), t2); return;
    return;
}
