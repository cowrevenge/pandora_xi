/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101377d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnDestroyPrimitive_101377d0.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"

uint32_t CTkFullLog_OnDestroyPrimitive(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t2 = FsBufferedLog_close(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (409668))), t1, (pnx_esp - 0x4u), out_eax);
    t3 = (*out_edx);
    t4 = (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, 0u, t3, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t6 = (TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), t5, t5, 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t8 = (FsBufferedLog_setBlockMode(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))) + (409668)), 0u), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
