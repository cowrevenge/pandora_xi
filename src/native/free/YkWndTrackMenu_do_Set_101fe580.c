/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_do_Set_101fe580.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"

void YkWndTrackMenu_do_Set(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(self + (12)) + xi_ld32(self + (4)) * 0x54u;
    *out_eax = xi_ld32(self + (4)) * 0x15u;
    t2 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = YkWndListItem_Set(XI_CAST(unsigned char *, t1), 0x80808080u, 0u, 0x15u, arg1, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    YkWndListItem_Set(XI_CAST(unsigned char *, t1), arg2, 1u, 0x19u, arg1, arg2, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (72), (uint32_t)(arg1));
    if ((int32_t)arg3 < 0)
    {
        ecx = t4;
        edx = t5;
        esi = t1;
        loc_10 = 0x54u;
        loc_14 = 0xcu;
    }
    else
    {
        ecx = t4;
        edx = t5;
        esi = t1;
        loc_10 = arg3;
        loc_14 = 0xeu;
    }
    *out_eax = arg3;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_10, 0u, pnx_esp, loc_14, loc_10, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t6));
    t7 = xi_ld32(self + (4)) + 1u;
    xi_st32(self + (4), (uint32_t)(t7));
    return;
}
