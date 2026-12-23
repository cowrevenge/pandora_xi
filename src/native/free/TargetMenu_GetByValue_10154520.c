/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetByValue_10154520.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "TargetMenu_IndexOf_101544f0.h"

uint32_t TargetMenu_GetByValue(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(TargetMenu_IndexOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_10154537;
    }
    edx = t2;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_10154537: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(TargetMenu_GetEntryOrEmpty((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), edx, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
    return eax;
}
