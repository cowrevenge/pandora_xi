/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013af90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_angle_bracket_value_1013af90.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "fn_10312031_10312031.h"

void format_angle_bracket_value(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[612];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 572;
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
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_esi));
    if ((uint16_t)arg2 == 0u)
    {
        eax = in_eax;
        goto L_1013b003;
    }
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0x3eu));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-544), xi_ld32(pnx_sp0 + (-516)));
    t2 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t1), 0x3eu, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t4;
        goto L_1013afd7;
    }
    ecx = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x1036fdccu));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-508)));
    t5 = fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x1036fdccu, (uint16_t)arg2, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-516));
    return;
L_1013afd7: ;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x1036fdc4u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-508)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x1036fdc4u, eax, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-520)));
    t7 = fn_10312031(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), (uint16_t)arg2, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t7;
L_1013b003: ;
    return;
}
