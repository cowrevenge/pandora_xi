/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_AddTail_list_10269d90.h"
#include "CBaseList_AddTailI_10269cb0.h"
#include "CBaseList_GetHeadPositionI_10269b60.h"
#include "CBaseList_GetNextI_10269b90.h"

uint32_t CBaseList_AddTail_list(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    t1 = arg_0x4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t2 = (CBaseList_GetHeadPositionI(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    arg_0x4 = (uint32_t)(t2);
    if (t2 == 0u) goto L_10269dc7;
    edx = t3;
    edi = t1;
L_10269da7: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (CBaseList_GetNextI(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    t6 = (uint32_t)(uintptr_t)((CBaseList_AddTailI(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, t5, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t7 = (*out_edx);
    if (t6 == 0u) goto L_10269dd1;
    edx = t7;
    if (arg_0x4 != 0u) goto L_10269da7;
L_10269dc7: ;
    return 1u;
L_10269dd1: ;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0u;
    return 0u;
}
