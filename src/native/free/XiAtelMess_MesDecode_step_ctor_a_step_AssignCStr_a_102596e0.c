/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102596e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a_102596e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgCodeNode_do_Append_10259780.h"
#include "DmsgText_GetDataPtr_10258710.h"
#include "DmsgText_get_member_indirect_10258720.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = Allocator_Generic(0x38u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10259766;
    }
    edx = t2;
    esi = t1;
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(6u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ceacu));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0xffffffffu));
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x20u), 0u, 0u, eax, esi + 0x20u, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(arg3));
    t5 = (DmsgText_GetDataPtr(XI_CAST(uint32_t *, arg3), &pnx_callee_eax), 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t5 == 2u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cec0u));
    *out_edx = t5 == 2u;
    t6 = (DmsgText_get_member_indirect(XI_CAST(uint32_t *, arg3), &pnx_callee_eax), 0u);
    t7 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (DmsgCodeNode_do_Append(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), esi, eax, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_edi, edx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
L_10259766: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (DmsgCodeNode_do_Append(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, eax, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_edi, edx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}
