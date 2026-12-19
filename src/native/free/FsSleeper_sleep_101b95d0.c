/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b95d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSleeper_sleep_101b95d0.h"

uint32_t FsSleeper_sleep(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x101b95e1u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b95e1;
    case 0x101b95e8u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b95e8;
    default: break;
    }
E_101b95d0:
    t1 = xi_ld32(self + (4));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291fcu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!ResetEvent */
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        goto L_101b95e8;
    }
    eax = t2;
    edx = t3;
E_101b95e1:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0xffffffffu;
L_101b95e8: ;
E_101b95e8:
    t4 = xi_ld32(self + (4));
    *out_eax = eax;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!WaitForSingleObject */
    t6 = machine_edx;
    t7 = (t5 != 0xffffffffu) * 2u - 1u;
    *out_esi = in_esi;
    *out_edx = t6;
    return t7;
    return eax;
}
