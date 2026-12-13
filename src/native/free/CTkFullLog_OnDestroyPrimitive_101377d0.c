/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101377d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnDestroyPrimitive_101377d0.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"

void CTkFullLog_OnDestroyPrimitive(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t2 = FsBufferedLog_close(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (409668))), t1, t1, &pnx_callee_eax);
    t3 = machine_edx;
    t4 = (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, eax, (XI_GLOBAL(uint32_t, 0x1062193cu)), t3, t3, &pnx_callee_eax), 0u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (84), (uint8_t)(0u));
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (104)) != 1u)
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t6 = (TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = (FsBufferedLog_setBlockMode(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))) + (409668)), 0u), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return;
}
