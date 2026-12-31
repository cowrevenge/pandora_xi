/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcTrackingListReqSet_100f9360.h"
#include "enQueSet_100ddd20.h"
#include "gcTrackingEndSet_100f9430.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcTrackingListReqSet(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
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
    case 0x100f936au: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; goto E_100f936a;
    case 0x100f9373u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; goto E_100f9373;
    case 0x100f9378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f9378;
    case 0x100f939cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f939c;
    case 0x100f939fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f939f;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(gcTrackingEndSet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
L_100f9378: ;
E_100f9378:
    edi = edx + 0x2d694u;
    eax = 0u;
    ecx = 0x3607u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), edi, edx, edx, 0xf4u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = enQueSet(eax, 8u, 0u, &pnx_callee_edx);
    *out_edi = in_edi;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
