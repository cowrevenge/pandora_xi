/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100010a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_logic_small_100010a0.h"

void game_logic_small(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)(arg3 - 1u) < 0)
    {
        eax = (uint32_t)(uintptr_t)(arg3) - 1u;
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)(uintptr_t)(arg3) - 1u;
        edx = in_edx;
        esi = arg1 + arg2 * (uint32_t)(uintptr_t)(arg3);
        edi = (uint32_t)(uintptr_t)(arg3);
L_100010c1: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg4), 0x10u, 0u, 0u, 0u, 0u);
        t2 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t2;
            esi = esi - arg2;
            edi = edi - 1u;
            goto L_100010c1;
        }
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
