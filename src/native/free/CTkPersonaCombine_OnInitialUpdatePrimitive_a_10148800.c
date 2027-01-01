/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaCombine_OnInitialUpdatePrimitive_a_10148800.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkPersonaCombine_OnInitialUpdatePrimitive_a(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    eax = t1;
    ecx = 0x304u;
L_10148812: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax))));
    xi_st32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - 0x2e8u), (uint32_t)(t2));
    if ((int32_t)(ecx + 4u) < 836)
    {
        ecx = ecx + 4u;
        goto L_10148812;
    }
    edx = t2;
    *out_edx = edx;
    t3 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0xcu), (uint32_t)(uintptr_t)(self) + 0x14u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}
