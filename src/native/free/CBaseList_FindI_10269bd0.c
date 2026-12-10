/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_FindI_10269bd0.h"
#include "CBaseList_GetHeadPositionI_10269b60.h"
#include "CBaseList_GetI_10269bb0.h"

uint32_t CBaseList_FindI(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10269bdcu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269bdc;
    case 0x10269be0u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269be0;
    case 0x10269beau: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269bea;
    case 0x10269beeu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269bee;
    case 0x10269bf2u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269bf2;
    case 0x10269bf5u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269bf5;
    case 0x10269bf9u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269bf9;
    case 0x10269bffu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269bff;
    default: break;
    }
E_10269bd0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CBaseList_GetHeadPositionI((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = in_ecx;
    if (t1 == 0u) goto L_10269bf9;
    eax = t1;
    ecx = t2;
    edx = t1;
E_10269bdc:
L_10269be0: ;
E_10269be0:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (CBaseList_GetI(edx, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = in_edx;
    if (t3 == arg1)
    {
        edx = t5;
        goto L_10269bff;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10269bea:
    if (edx != 0u)
    {
E_10269bf2:
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    }
    else
    {
E_10269bee:
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
E_10269bf5:
    if (edx != 0u) goto L_10269be0;
L_10269bf9: ;
E_10269bf9:
    *out_esi = in_esi;
    return 0u;
L_10269bff: ;
E_10269bff:
    *out_esi = in_esi;
    return edx;
    return eax;
}
