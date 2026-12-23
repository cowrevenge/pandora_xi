/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineSkill_OnInitialUpdatePrimitive_101e1600.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

void YkWndCombineSkill_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    t2 = xi_ld16(pnx_sp0 + (-4));
    t3 = xi_ld32(pnx_sp0 + (-8));
    xi_st16(self + (20), (uint16_t)((uint16_t)(t3 + 3u)));
    xi_st16(self + (22), (uint16_t)((uint16_t)(t3 + (uint32_t)((int32_t)((uint32_t)(int16_t)t2 - (uint32_t)(int16_t)t3 - (uint32_t)((int32_t)((uint32_t)(int16_t)t2 - (uint32_t)(int16_t)t3) >> 0x1fu)) >> 1u))));
    t4 = xi_ld32(pnx_sp0 + (-6));
    xi_st16(self + (24), (uint16_t)((uint16_t)(t4 + 4u)));
    *out_eax = t4 + 4u;
    t5 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    eax = t5;
    ecx = 0x1037f25cu;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
L_101e1668: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t6));
    if ((int32_t)(ecx + 2u) < (int32_t)0x1037f26eu)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101e1668;
    }
    ecx = 0x1037f270u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u);
L_101e168a: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t7));
    if ((int32_t)(ecx + 2u) < (int32_t)0x1037f290u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101e168a;
    }
    edx = edx + 4u;
    *out_edx = edx;
    return;
}
