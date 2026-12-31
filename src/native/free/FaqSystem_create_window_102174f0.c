/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102174f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqSystem_create_window_102174f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_windowps_ctor_10216570.h"

uint32_t FaqSystem_create_window(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664530u));
        goto L_1021751e;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x34u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10217514;
    }
    eax = t1;
    edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (menu_windowps_ctor(eax, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    XI_GLOBAL(uint32_t, 0x10664530u) = (uint32_t)(t3);
;
    return (uint32_t)(eax);
L_10217514: ;
    XI_GLOBAL(uint32_t, 0x10664530u) = (uint32_t)(0u);
;
L_1021751e: ;
    return (uint32_t)(eax);
}
