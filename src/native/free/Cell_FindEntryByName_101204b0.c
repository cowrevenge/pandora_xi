/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101204b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_FindEntryByName_101204b0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "Cell_FindEntryByName_get_member_ptr_helper_1011e290.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t Cell_FindEntryByName(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    t2 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126510((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    if ((int32_t)t1 <= 0)
    {
        loc_4 = t2;
        goto L_101204f3;
    }
    edx = t3;
    ebx = 0u;
    ebp = t1;
    loc_4 = t2;
L_101204c9: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = CTkMenuMng_fn_10126550((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4 + 0x24u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t5 = free_strnicmp_10325d40(t4 + 0x24u, arg1, 0x10u, in_eax, ebp, ebx, (*out_ecx), t4 + 0x24u, esi, t4 + 0x24u, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        esi = t4;
        goto L_101204fd;
    }
    edx = t6;
    if ((int32_t)(ebx + 1u) < (int32_t)ebp)
    {
        ebx = ebx + 1u;
        goto L_101204c9;
    }
L_101204f3: ;
    *out_ebx = in_ebx;
    return 0u;
L_101204fd: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t7 = (Cell_FindEntryByName_get_member_ptr_helper(esi, &pnx_callee_eax), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return t7;
    return 0u;
}
