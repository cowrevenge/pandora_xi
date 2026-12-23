/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_HideModelProc_1002a380.h"
#include "KzCloth_UpdateVertex_10027ae0.h"

void KzOSM_HideModelProc(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg_0x4));
    t3 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t2) + (6)) < 0) goto L_1002a3ab;
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t2) + (6));
    edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
    arg_0x4 = (uint32_t)(0x10351504u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    KzCloth_UpdateVertex(XI_CAST(uint32_t *, ecx * 0x40u + t4), XI_CAST(uint32_t *, edx)); return;
    return;
L_1002a3ab: ;
    return;
}
