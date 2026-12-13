/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcTrackingListReqSet_100f9360.h"
#include "gcTrackingEndSet_100f9430.h"

uint32_t gcTrackingListReqSet(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100f936au: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_edi = machine_edi; goto E_100f936a;
    case 0x100f9373u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_edi = machine_edi; goto E_100f9373;
    case 0x100f9378u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; goto E_100f9378;
    case 0x100f939cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; goto E_100f939c;
    case 0x100f939fu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; goto E_100f939f;
    default: break;
    }
E_100f9360:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100f939c;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100f936a:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (241324)) != 1u) goto L_100f9378;
E_100f9373:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(gcTrackingEndSet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
L_100f9378: ;
E_100f9378:
    edi = edx + 0x2d694u;
    eax = 0u;
    ecx = 0x3607u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xf4u, 0u, 0u);
    t2 = in_ecx;
    t3 = in_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f939f;
    }
    eax = t1;
L_100f939c: ;
E_100f939c:
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_100f939f: ;
E_100f939f:
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(1u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 8u, 0u);
    *out_edi = in_edi;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
