/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f17f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_do_STATUS_ActiveCharIndexGet_100f17f0.h"
#include "POL_compute_indirect_100f1530.h"
#include "pol_do_STATUS_ActiveCharIndexGet_inner_step_100f1560.h"
#include "pol_do_STATUS_ActiveCharIndexGet_inner_step_a_100f1540.h"
#include "pol_viewer_api_slot_30c_103100a7.h"

uint32_t pol_do_STATUS_ActiveCharIndexGet(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f17fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f17fd;
    case 0x100f1803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f1803;
    case 0x100f180au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f180a;
    case 0x100f1814u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f1814;
    case 0x100f181bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f181b;
    case 0x100f1822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f1822;
    case 0x100f182cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f182c;
    case 0x100f1833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f1833;
    case 0x100f183au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f183a;
    case 0x100f1856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f1856;
    case 0x100f185fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f185f;
    case 0x100f1862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f1862;
    default: break;
    }
E_100f17f0:
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-108)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100f1910u)();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f17fd:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-112)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100f1580u)();
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100f1803:
    if ((int32_t)eax < 0) goto L_100f1862;
E_100f180a:
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-104)));
    t6 = POL_compute_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100f1814:
    if ((uint8_t)eax != 0u) goto L_100f1822;
E_100f181b:
    *out_edx = edx;
    return 0xffffffffu;
L_100f1822: ;
E_100f1822:
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));
    t9 = (pol_do_STATUS_ActiveCharIndexGet_inner_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100f182c:
    if ((uint8_t)eax != 0u) goto L_100f183a;
E_100f1833:
    *out_edx = edx;
    return 0xffffffffu;
L_100f183a: ;
E_100f183a:
    t11 = (uint16_t)xi_ld32(pnx_sp0 + (-102));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0xfffffffeu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0xfffffffeu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = t11;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-124)));
    t12 = (pol_do_STATUS_ActiveCharIndexGet_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_100f1856:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t15 = ((uint32_t (*)(void))(uintptr_t)0x103100a7u)();
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_100f185f:
L_100f1862: ;
E_100f1862:
    *out_edx = edx;
    return eax;
    return eax;
}
