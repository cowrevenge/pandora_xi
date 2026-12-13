/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_FindByField2a4_1008e260.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t Actor_FindByField2a4(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1008e287;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_1008e271: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (24)) == xi_ld16(self + (676)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (24));
        goto L_1008e28b;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = NetCellFont_SelectNext(edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1008e271;
    }
    eax = t4;
    edx = t6;
L_1008e287: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1008e28b: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
