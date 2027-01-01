/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_query_get_choice_1014e0a0.h"
#include "CTkObList_GetAt_10126460.h"
#include "menu_choice_list_get_entry_10126670.h"

void XiEvent_query_get_choice(uint32_t param_1, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x30u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = menu_choice_list_get_entry(XI_CAST(unsigned char *, param_1 + 0x14u), (*out_eax), reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), t1, out_ecx, &pnx_callee_edi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t4 = (CTkObList_GetAt(eax, &pnx_callee_eax), pnx_callee_eax); }
    eax = t4;
    if (eax == 0u) goto L_1014e0de;
    if ((int16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0x104u)) - 1u) >= 32) goto L_1014e0de;
    eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0x104u)) - 1u);
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1 + (uint32_t)(int16_t)eax * 0x20u + 0x13cu; return; }
L_1014e0de: ;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = 0u; return; }
}
