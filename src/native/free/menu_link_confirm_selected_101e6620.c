/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link_confirm_selected_101e6620.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t menu_link_confirm_selected(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10663524u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, t1), (pnx_sp0_src - 0x8u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_101e669a;
    }
    ecx = t3;
    edx = t4;
    esi = t2;
    if ((XI_GLOBAL(uint32_t, 0x1066355cu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = Allocator_Generic(0x400u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066355cu) = (uint32_t)(t5);
;
        ecx = t6;
        edx = t7;
    }
    t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (33));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (YkWndPartyList_RecvGroupSolicitReq_shared_step(t8, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066355cu))), 0x400u, 0xau, 0x36u, 1u, (uint32_t)(uintptr_t)(esi + 8u));
    pnx_esp = pnx_sp0_src - 0xcu;
    return (uint32_t)(menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101e66a0u, 0u, (XI_GLOBAL(uint32_t, 0x1066355cu)), 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
L_101e669a: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    return (uint32_t)(YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
}
