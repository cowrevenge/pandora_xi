/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ShapeMng_FindShape_10120450.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Cell_FindEntryByName_get_member_ptr_helper_1011e290.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t ShapeMng_FindShape(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t2 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    if ((int32_t)t1 <= 0)
    {
        edx = t3;
        loc_4 = t2;
        goto L_10120493;
    }
    edx = t3;
    ebx = 0u;
    ebp = t1;
    loc_4 = t2;
L_10120469: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4 + 0x24u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = free_strnicmp_10325d40(t4 + 0x24u, arg1, 0x10u, in_eax, ebp, ebx, (*out_ecx), t4 + 0x24u, esi, t4 + 0x24u, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        esi = t4;
        goto L_1012049d;
    }
    edx = t6;
    if ((int32_t)(ebx + 1u) < (int32_t)ebp)
    {
        ebx = ebx + 1u;
        goto L_10120469;
    }
L_10120493: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
L_1012049d: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (Cell_FindEntryByName_get_member_ptr_helper(esi, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t8;
    return t7;
    return 0u;
}
