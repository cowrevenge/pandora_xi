/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_CreateInputSystem_10001bb0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Input_InitState_10005660.h"

uint32_t App_CreateInputSystem(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = Allocator_Generic(0xdc4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10001be6;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (Input_InitState(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10455c20u) = (uint32_t)(t3);
;
    if (t3 == 0u)
    {
        eax = t3;
        goto L_10001bf0;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x100058f0u, 0x2u, 0u, (uint32_t)(uintptr_t)(eax), 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        goto L_10001bf0;
    }
    eax = t5;
    return (eax & 0xffffff00u) | 1u;
L_10001be6: ;
    XI_GLOBAL(uint32_t, 0x10455c20u) = (uint32_t)(0u);
;
L_10001bf0: ;
    return eax & 0xffffff00u;
    return eax;
}
