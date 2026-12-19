/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013b170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_step_item_parse_augments_a_1013b170.h"
#include "item_parse_augments_100ff140.h"

uint32_t item_info_format_imbue_puzzle_line_step_item_parse_augments_a(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if (arg2 != 0u) goto L_1013b185;
    return 0u;
L_1013b185: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (28));
    xi_st16(pnx_sp0 + (-8), (uint16_t)((uint16_t)arg1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (5300))) + (0)) == 4u) goto L_1013b1d9;
    eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (5300))) + (0)) - 4u;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (5300));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    if (eax != 1u) goto L_1013b1f9;
    t4 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (5368))) + (0));
    xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)t4));
    ecx = (ecx & 0xffff0000u) | t4;
L_1013b1fe: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t9 = item_parse_augments((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), arg4, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
    return t9;
L_1013b1d9: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (5376));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (5372));
    t7 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (5372))) + (0));
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)t7));
    t8 = xi_ld16(XI_PTR(unsigned char *, t5) + (0));
    xi_st16(pnx_sp0 + (-4), (uint16_t)((uint16_t)t8));
    ecx = ((t6 | t7) & 0xffff0000u) | t8;
L_1013b1f9: ;
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    goto L_1013b1fe;
    return eax;
}
