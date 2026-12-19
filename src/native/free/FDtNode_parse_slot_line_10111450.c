/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNode_parse_slot_line_10111450.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "FDtNode_addSlot_101114d0.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtNode_parse_slot_line(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg1), 0u, 0u, eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0x53u) goto L_101114c1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg1), 1u, 0u, eax);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0x4cu) goto L_101114c1;
    edx = t4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg1), 2u, 0u, eax);
    t6 = (*out_edx);
    if ((uint8_t)t5 != 0x4fu) goto L_101114c1;
    edx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg1), 3u, 0u, eax);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0x54u) goto L_101114c1;
    edx = t8;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u) goto L_1011149e;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1011149e;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_101114a3: ;
    *out_eax = eax + 4u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t9 = (fn_103128b2(eax + 4u), 0u);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t11 = (uint32_t)(uintptr_t)(FDtNode_addSlot((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, arg2, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    return t11;
L_1011149e: ;
    eax = 0x103d3c84u;
    goto L_101114a3;
L_101114c1: ;
    return 0u;
    return eax;
}
