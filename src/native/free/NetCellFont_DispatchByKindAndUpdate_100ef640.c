/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_DispatchByKindAndUpdate_100ef640.h"
#include "NetCellFont_UpdateSession_100f9d50.h"

uint32_t NetCellFont_DispatchByKindAndUpdate(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u) goto L_100ef64d;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    return 0xffffffffu;
L_100ef64d: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1036202cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1036202cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
        goto L_100ef670;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1036202cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = (pnx_gcall(0x100f9d50u, 0x1u, (uint32_t)(uintptr_t)((*out_eax)), 0u, 0u, 0u), 0u);
    return t1;
L_100ef670: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (pnx_gcall(0x100f9d50u, 0x1u, (uint32_t)(uintptr_t)((*out_eax)), 0u, 0u, 0u), 0u);
    return arg1;
    return eax;
}
