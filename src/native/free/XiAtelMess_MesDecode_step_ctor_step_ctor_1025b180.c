/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_step_ctor_1025b180.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgTextSubG_get_member_indirect_10258ab0.h"
#include "DmsgTextSubG_get_member_indirect_b_10258ad0.h"
#include "DmsgTextSubG_get_member_indirect_c_10258ae0.h"
#include "DmsgText_LinkNode_1025b120.h"
#include "KaBuffData_ctor_1018d2b0.h"

void XiAtelMess_MesDecode_step_ctor_step_ctor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    t1 = Allocator_Generic(0x28u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1025b1ea;
    }
    edx = t2;
    esi = t1;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(7u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cee0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (DmsgTextSubG_get_member_indirect(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t3));
    *out_edx = t4;
    (KaBuffData_ctor(esi + 0x18u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cee4u));
    *out_edx = t5;
    t6 = (DmsgTextSubG_get_member_indirect_b(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t6));
    *out_edx = t7;
    t8 = (DmsgTextSubG_get_member_indirect_c(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t8));
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0xcu;
    (DmsgText_LinkNode((unsigned char *)(uintptr_t)(uintptr_t)(self), esi, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_1025b1ea: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (DmsgText_LinkNode((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    return;
}
