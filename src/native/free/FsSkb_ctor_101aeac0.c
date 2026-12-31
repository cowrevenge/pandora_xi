/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aeac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_ctor_101aeac0.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t FsSkb_ctor(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t loc_8;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u)
    {
        loc_8 = 0x1037a81cu;
    }
    else
    {
        loc_8 = 0x1037a808u;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), loc_8, eax, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(self + (24), (uint32_t)(t1));
    if (t1 != 0u) goto L_101aeaf3;
    eax = t1;
    return 0xffffffffu;
L_101aeaf3: ;
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(arg1));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st8(self + (40), (uint8_t)(0u));
    return 1u;
    return eax;
}
