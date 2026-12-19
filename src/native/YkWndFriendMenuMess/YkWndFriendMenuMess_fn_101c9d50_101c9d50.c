/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c9d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkCommon_do_Draw_101c9d64.h"

uint32_t YkWndFriendMenuMess_fn_101c9d50(uint32_t pnx_entry, struct YkWndFriendMenuMess *self, uint32_t arg4, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    switch (pnx_entry)
    {
    case 0x101c9d5bu:  goto E_101c9d5b;
    case 0x100101c9d64u: in_eax = machine_eax; self = XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)); goto E_100101c9d64;
    default: break;
    }
E_101c9d50:
    if (arg4 != 0u) goto L_100101c9d64;
E_101c9d5b:
    return (uint32_t)(int16_t)arg2;
L_100101c9d64: ;
E_100101c9d64:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    *out_edx = arg4;
    return YkCommon_do_Draw(0u, XI_PTRP(unsigned char *, self), arg_0x10, arg_0x14, arg_0x4, arg_0xc, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, in_edi, arg4, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, arg_0x8, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return 0u;
}
