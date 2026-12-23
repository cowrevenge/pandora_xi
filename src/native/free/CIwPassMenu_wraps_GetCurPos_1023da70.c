/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023da70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t CIwPassMenu_wraps_GetCurPos(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_1023da80;
    }
    return 0u;
L_1023da80: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t3 * 0xd4u + 0x5cu);
    return eax;
}
