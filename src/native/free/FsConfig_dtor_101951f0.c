/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101951f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_dtor_101951f0.h"
#include "FsConfig_FsConfig_reset_member_for_dtor_10196300.h"

void FsConfig_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10195200u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10195200;
    case 0x1019520du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019520d;
    default: break;
    }
E_101951f0:
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x10336a08u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
E_10195200:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))))(ecx, 3u);
        t4 = machine_edx;
        xi_st32(self + (4), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
E_1019520d:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    FsConfig_FsConfig_reset_member_for_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self + 0xcu)); return;
    return;
}
