/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a60b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDrawPrimitive_101a60b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

void YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDrawPrimitive(struct YkWndMacroButtonEdit *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if ((self->field_0x1d) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
        t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t3 = (self->field_0x8);
            xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t4 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return;
}
