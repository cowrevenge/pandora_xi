/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqSystemInit_1021bb90.h"
#include "Allocator_Generic_10311bfb.h"
#include "FaqSystem_create_window_102174f0.h"
#include "FaqWndMainW_ctor_102175c0.h"

uint32_t FaqSystemInit(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x106646a0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106646a0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1021bbc5;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x37cu, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1021bbbb;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (FaqWndMainW_ctor(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106646a0u) = (uint32_t)(t4);
;
    *out_edx = t6;
    FaqSystem_create_window(t6, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
L_1021bbbb: ;
    XI_GLOBAL(uint32_t, 0x106646a0u) = (uint32_t)(0u);
;
L_1021bbc5: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    FaqSystem_create_window(edx, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
}
