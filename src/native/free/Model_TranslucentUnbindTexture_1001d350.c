/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_TranslucentUnbindTexture_1001d350.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"

uint32_t Model_TranslucentUnbindTexture(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1001d371;
    }
    eax = xi_ld32(self + (8));
    if ((XI_GLOBAL(uint8_t, 0x10456d48u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456d48u));
        goto L_1001d374;
    }
    if (((XI_GLOBAL(uint32_t, 0x10456d4cu)) & 0xff000000u) != 0x80000000u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456d4cu)) & 0xff000000u;
        goto L_1001d374;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456d4cu)) & 0xff000000u;
L_1001d371: ;
    return eax & 0xffffff00u;
L_1001d374: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
    return (t1 & 0xffffff00u) | 1u;
    return eax;
}
