/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102596e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a_102596e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgCodeNode_do_Append_10259780.h"
#include "DmsgText_GetDataPtr_10258710.h"
#include "DmsgText_get_member_indirect_10258720.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = Allocator_Generic(0x38u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x20u), 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(arg3));
    t5 = (DmsgText_GetDataPtr(XI_CAST(uint32_t *, arg3), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t5 == 2u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cec0u));
    *out_edx = t5 == 2u;
    t6 = (DmsgText_get_member_indirect(XI_CAST(uint32_t *, arg3), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t6));
    pnx_esp = pnx_sp0_src - 0xcu;
    (DmsgCodeNode_do_Append(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), esi, eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_10259766: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (DmsgCodeNode_do_Append(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
