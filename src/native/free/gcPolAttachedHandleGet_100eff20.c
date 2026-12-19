/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eff20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolAttachedHandleGet_100eff20.h"

uint32_t gcPolAttachedHandleGet(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x100eff3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_100eff3a;
    case 0x100eff4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff4c;
    case 0x100eff59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff59;
    case 0x100eff61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff61;
    case 0x100eff6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff6a;
    case 0x100eff70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff70;
    case 0x100eff75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff75;
    case 0x100eff7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff7b;
    case 0x100eff80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff80;
    case 0x100eff95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100eff95;
    default: break;
    }
E_100eff20:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t1) + (79532), (uint32_t)(0u));
    eax = t1;
    edx = in_edx;
    edi = 0u;
    loc_2c = in_esi;
    loc_30 = in_edi;
L_100eff3a: ;
E_100eff3a:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-48)));
    t2 = pnx_gcall(0x1030ffb5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
        goto L_100eff75;
    }
    edx = t3;
E_100eff4c:
    if (!(xi_ld32(pnx_sp0 + (-40)) & 1u))
    {
        eax = xi_ld32(pnx_sp0 + (-40)) & 1u;
        goto L_100eff75;
    }
    eax = xi_ld32(pnx_sp0 + (-40)) & 1u;
    ecx = 0u;
L_100eff59: ;
E_100eff59:
    if (!(xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))) & 1u))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        goto L_100eff6a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
E_100eff61:
    if ((eax >> 1u & 0x3fu) == arg1)
    {
        eax = eax >> 1u & 0x3fu;
        goto L_100eff70;
    }
    eax = eax >> 1u & 0x3fu;
L_100eff6a: ;
E_100eff6a:
    if (ecx + 1u < 8u)
    {
        ecx = ecx + 1u;
        goto L_100eff59;
    }
    ecx = ecx + 1u;
L_100eff70: ;
E_100eff70:
    if (ecx != 8u) goto L_100eff7b;
L_100eff75: ;
E_100eff75:
    if ((int32_t)(edi + 1u) < 64)
    {
        edi = edi + 1u;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_100eff3a;
    }
    edi = edi + 1u;
L_100eff7b: ;
E_100eff7b:
    if (edi != 0x40u) goto L_100eff95;
E_100eff80:
    t4 = (XI_GLOBAL(uint32_t, 0x104df770u));
    t5 = xi_ld32(pnx_sp0 + (-44));
    t6 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, t4) + (79532), (uint32_t)(0xffffffffu));
    *out_esi = t5;
    *out_edi = t6;
    *out_edx = t4;
    return 0xffffffffu;
L_100eff95: ;
E_100eff95:
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return edi;
    return eax;
}
