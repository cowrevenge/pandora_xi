/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100035b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "d3d_present_100035b0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

void d3d_present(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x100035b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100035b9;
    case 0x100035cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100035cf;
    case 0x100035d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100035d6;
    case 0x100035e3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100035e3;
    case 0x100035e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100035e7;
    default: break;
    }
E_100035b0:
    edx = in_edx;
    esi = 0x64u;
L_100035b9: ;
E_100035b9:
    t1 = xi_ld32(self + (8));
    *out_eax = t1;
    *out_edx = edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (60))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 0u, 0u, 0u, 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 0u) goto L_100035e7;
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = esi - 1u;
E_100035cf:
    if (eax == 0x88760868u)
    {
E_100035d6:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        (ErrorReport_NoOpVarargsA(), 0u);
        t6 = machine_edx;
        edx = t6;
    }
E_100035e3:
    if (esi != 0u) goto L_100035b9;
L_100035e7: ;
E_100035e7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
