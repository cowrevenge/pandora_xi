/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007bed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_do_gcGroupLookStart_1007bed0.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t cmd_do_gcGroupLookStart(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_1007bf08;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1007bf08;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
L_1007beea: ;
    *out_eax = esi + 2u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1008b2b0u)(esi + 2u, arg1, 1u);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 != 0u) goto L_1007bf0d;
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = NetCellFont_SelectNext(edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
        esi = t7;
        goto L_1007beea;
    }
    eax = t7;
L_1007bf08: ;
    return eax & 0xffffff00u;
L_1007bf0d: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t10));
    t11 = xi_ld16(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t11));
    return (arg2 & 0xffffff00u) | 1u;
    return eax;
}
