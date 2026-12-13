/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetByValue_10154520.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "TargetMenu_IndexOf_101544f0.h"

uint32_t TargetMenu_GetByValue(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(TargetMenu_IndexOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_edx));
    t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(TargetMenu_GetEntryOrEmpty((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)0, eax, (uint32_t)(uintptr_t)(self), edx, edx, eax));
    t4 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
    return eax;
}
