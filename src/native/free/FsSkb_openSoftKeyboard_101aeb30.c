/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aeb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void FsSkb_openSoftKeyboard(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t loc_10;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u)
    {
        loc_10 = 0x1037c3c4u;
    }
    else
    {
        loc_10 = 0x1037a898u;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), loc_10, 1u, 0u, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, loc_10, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (arg1 == 0u) goto L_101aeb73;
    if (arg1 == 0u || (int32_t)arg1 < 0) goto L_101aeb7a;
    if ((int32_t)arg1 > 3) goto L_101aeb7a;
    xi_st32(self + (20), (uint32_t)(1u));
    return;
L_101aeb73: ;
    xi_st32(self + (20), (uint32_t)(0u));
L_101aeb7a: ;
    return;
}
