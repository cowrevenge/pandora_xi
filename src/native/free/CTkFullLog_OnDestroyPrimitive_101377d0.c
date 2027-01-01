/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101377d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnDestroyPrimitive_101377d0.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"

uint32_t CTkFullLog_OnDestroyPrimitive(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
    t2 = FsBufferedLog_close(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x64044u))), t1, (pnx_sp0_src - 0x4u), &pnx_callee_eax, (*out_edx));
    t3 = (*out_edx);
    t4 = (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, reg_ebx, t3, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x54u), (uint8_t)(0u));
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x68u)) != 1u)
    {
        eax = t4;
        edx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
        *out_edx = edx;
        t5 = (XI_GLOBAL(uint32_t, 0x1062193cu));
        t6 = TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), (pnx_sp0_src - 0xcu), t5, 1u, out_edx);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    t8 = FsBufferedLog_setBlockMode(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u)) + 0x64044u)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
