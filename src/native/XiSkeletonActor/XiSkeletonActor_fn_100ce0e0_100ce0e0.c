/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100ce0e0_100ce0e0.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "CXiSkeletonActor_SetSlotMotion_100cd4e0.h"
#include "XiActor_GetMou4_100846b0.h"

void XiSkeletonActor_fn_100ce0e0(struct XiSkeletonActor *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = (XiActor_GetMou4((uint32_t)(uintptr_t)(self), out_eax), (*out_eax));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = t2;
    CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0xffffffffu, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x2bu, t1, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x28u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t3;
        goto L_100ce116;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t3;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x41000000u));
    loc_c = in_esi;
    loc_10 = 4u;
    loc_14 = 0x3f800000u;
    loc_18 = 0x41000000u;
L_100ce145: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0xcu;
    (CXiSkeletonActor_SetSlotMotion((uint32_t)(uintptr_t)(self), eax, 0x3f800000u, 0x3f800000u, 1u, loc_18, loc_14, loc_10, in_edi, (pnx_esp - 0x20u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
L_100ce159: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100ce116: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x36756f6du));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0xffffffffu, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x2bu, 0x36756f6du, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x1cu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u) goto L_100ce159;
    eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    edx = t5;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x41000000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x41800000u));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = 6u;
    loc_14 = 0x41000000u;
    loc_18 = 0x41800000u;
    goto L_100ce145;
}
