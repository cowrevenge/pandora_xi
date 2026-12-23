/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_OnZoneChange_101fa8b0.h"
#include "YkWndMapMain_Close_101fa420.h"

void YkWndMapMain_YkWndMapMain_OnZoneChange(struct YkWndMapMain *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    XI_GLOBAL(uint8_t, 0x106638a0u) = (uint8_t)((uint8_t)arg1);
;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YkWndMapMain_Close(XI_PTRP(unsigned char *, self), 1u, (*out_edx), (pnx_esp - 0x8u), 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_edx);
        if ((self->field_0x8) == 0u)
        {
            edx = t1;
        }
        else
        {
            eax = (self->field_0x8);
            edx = t1;
            xi_st32(XI_PTR(unsigned char *, eax) + (124), (uint32_t)(0u));
        }
        *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
        *out_edx = edx;
        t2 = ((uint32_t)(uintptr_t)self->field_0x0);
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
