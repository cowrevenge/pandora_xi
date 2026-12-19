/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bc60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_conf12wi_fn_1019bc60_1019bc60.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void menu_conf12wi_fn_1019bc60(struct menu_conf12wi *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), arg1, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        if (t1 != 5u)
        {
            eax = t1;
            edx = t2;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), 5u, arg1, eax, ((uint32_t)(uintptr_t)self->field_0x8), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
    return;
}
