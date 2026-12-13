/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_Initialize_10264280.h"
#include "AmGetLastErrorToHResult_10266ad0.h"

uint32_t CDynamicOutputPin_Initialize(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    ;
    switch (pnx_entry)
    {
    case 0x1026429bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026429b;
    case 0x102642a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102642a1;
    default: break;
    }
E_10264280:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291b8u)))(0u, 1u, 1u, 0u);   /* kernel32.dll!CreateEventA */
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(self + (188), (uint32_t)(t1));
    if (t1 != 0u) goto L_102642a1;
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026429b:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    return AmGetLastErrorToHResult();
L_102642a1: ;
E_102642a1:
    xi_st8(self + (37), (uint8_t)(1u));
    *out_esi = in_esi;
    return 0u;
    return eax;
}
