/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneBackUpPos_100f9d70.h"
#include "gcZonePOLProc_100fa4a0.h"

uint32_t gcZoneBackUpPos(uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x104dfd94u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        goto L_100f9d7c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    return eax & 0xffffff00u;
L_100f9d7c: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    gcZonePOLProc(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281520)) + 1u;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    xi_st32(XI_PTR(unsigned char *, t2) + (281520), (uint32_t)(t1));
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
