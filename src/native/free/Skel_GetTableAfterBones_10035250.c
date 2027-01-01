/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_GetTableAfterBones_10035250.h"
#include "KzObject_GetOsmResId_10035210.h"

uint32_t Skel_GetTableAfterBones(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t t1;

    t1 = (uint32_t)(uintptr_t)((KzObject_GetOsmResId((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1003525a;
    }
    eax = t1;
    return eax;
L_1003525a: ;
    return eax + xi_ld16(XI_PTR(unsigned char *, eax) + (0)) * 0x1au + 4u;
    return eax;
}
