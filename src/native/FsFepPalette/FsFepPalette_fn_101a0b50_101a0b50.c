/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFepPalette_fn_101a0b50_101a0b50.h"
#include "operator_delete_10311bf0.h"

uint32_t FsFepPalette_fn_101a0b50(struct FsFepPalette *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((arg1 & 2u) == 0u) goto L_101a0b94;
    if ((int32_t)((*(uint32_t *)((char *)(self) - 4u)) - 1u) < 0)
    {
        eax = (*(uint32_t *)((char *)(self) - 4u)) - 1u;
        ecx = (uint32_t)(uintptr_t)(self) + (*(uint32_t *)((char *)(self) - 4u)) * 0x124u;
    }
    else
    {
        eax = (*(uint32_t *)((char *)(self) - 4u)) - 1u;
        ecx = (uint32_t)(uintptr_t)(self) + (*(uint32_t *)((char *)(self) - 4u)) * 0x124u;
        eax = eax + 1u;
L_101a0b70: ;
        xi_st32(XI_PTR(unsigned char *, ecx) + (-292), (uint32_t)(0x10337200u));
        if (eax != 1u)
        {
            eax = eax - 1u;
            ecx = ecx - 0x124u;
            goto L_101a0b70;
        }
        eax = eax - 1u;
        ecx = ecx - 0x124u;
    }
    if (!(arg1 & 1u))
    {
        edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        operator_delete((uint32_t)(uintptr_t)(self - 4u), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx);
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 4u;
L_101a0b94: ;
    self->field_0x0 = (uint32_t)(0x10337200u);
;
    if (!(arg1 & 1u))
    {
        edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
        pnx_esp = pnx_sp0_src - 0x8u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
