/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiHardInitialize_read_registry_flag_10019140.h"

void XiHardInitialize_read_registry_flag(uint32_t pnx_entry, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001915au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1001915a;
    case 0x1001915eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1001915e;
    case 0x10019169u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10019169;
    case 0x1001916eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1001916e;
    case 0x10019176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10019176;
    case 0x1001917bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1001917b;
    case 0x1001918cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1001918c;
    case 0x10019190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10019190;
    case 0x10019192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10019192;
    case 0x1001919eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1001919e;
    default: break;
    }
E_10019140:
    XI_GLOBAL(uint32_t, 0x10456d24u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293f8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 8u);   /* winmm.dll!timeGetDevCaps */
    eax = t1;
E_1001915a:
    if (eax != 0u) goto L_1001919e;
E_1001915e:
    t2 = xi_ld32(pnx_sp0 + (-8));
    if (xi_ld32(pnx_sp0 + (-8)) > 1u)
    {
        eax = t2;
        ecx = t2;
    }
    else
    {
        eax = t2;
E_10019169:
        ecx = 1u;
    }
E_1001916e:
    if (ecx >= xi_ld32(pnx_sp0 + (-4)))
    {
        edx = xi_ld32(pnx_sp0 + (-4));
        goto L_10019190;
    }
    edx = xi_ld32(pnx_sp0 + (-4));
E_10019176:
    if (eax > 1u) goto L_10019192;
E_1001917b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    XI_GLOBAL(uint32_t, 0x10456d24u) = (uint32_t)(1u);
;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032940cu)), 0x10u, 0u, 0u, 0u, 1u, 1u);   /* winmm.dll!timeBeginPeriod */
E_1001918c:
    return;
L_10019190: ;
E_10019190:
    eax = edx;
L_10019192: ;
E_10019192:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    XI_GLOBAL(uint32_t, 0x10456d24u) = (uint32_t)(eax);
;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032940cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* winmm.dll!timeBeginPeriod */
L_1001919e: ;
E_1001919e:
    return;
}
