/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b_10259650.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgCodeNode_do_Append_10259780.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

uint32_t XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1025965du: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1025965d;
    case 0x10259664u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10259664;
    case 0x10259675u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10259675;
    case 0x102596d0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102596d0;
    default: break;
    }
E_10259650:
    if (arg2 != 0xffffffffu) goto L_10259664;
E_1025965d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return 0u;
L_10259664: ;
E_10259664:
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = Allocator_Generic(0x38u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102596d0;
    }
    edx = t2;
    esi = t1;
E_10259675:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(6u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ceacu));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(arg2));
    *out_eax = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x20u), arg3, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cec0u));
    t5 = (uint32_t)(uintptr_t)(DmsgCodeNode_do_Append(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return t5;
L_102596d0: ;
E_102596d0:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (uint32_t)(uintptr_t)(DmsgCodeNode_do_Append(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return t6;
    return eax;
}
