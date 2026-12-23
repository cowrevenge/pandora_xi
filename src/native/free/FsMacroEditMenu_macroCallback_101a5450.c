/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_macroCallback_101a5450.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void FsMacroEditMenu_macroCallback(uint32_t arg1, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    if (arg1 == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
        goto L_101a5474;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
    if (arg1 == 0u || (int32_t)arg1 < 0)
    {
        eax = arg1;
        goto L_101a5482;
    }
    if ((int32_t)arg1 > 2)
    {
        eax = arg1;
        goto L_101a5482;
    }
L_101a5466: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 6u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    SetMusicTrackVolume_B(XI_CAST(unsigned char *, t6), t7, 0u, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_101a5474: ;
    if ((int32_t)edx >= 9) goto L_101a5466;
    *out_eax = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 1u, 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_101a5482: ;
    *out_edx = edx;
    return;
}
