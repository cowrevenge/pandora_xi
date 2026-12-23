/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_confyn_OnDrawPrimitive_10199140.h"
#include "TargetMenu_SetText_10150ce0.h"

void menu_confyn_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)xi_ld32(self + (20)) >= 2)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (20));
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x10336a2cu + eax * 4u));
        *out_eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xdu, (uint32_t)(uintptr_t)(t1));
        t3 = (*out_edx);
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t2, 0u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
