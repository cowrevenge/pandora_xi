/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f15f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_HANDLE_OpenLevelSet_100f15f0.h"
#include "POL_PossibleCheck_100f1410.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"

uint32_t POL_HANDLE_OpenLevelSet(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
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
    case 0x100f1602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f1602;
    case 0x100f160au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f160a;
    case 0x100f1615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100f1615;
    case 0x100f161au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100f161a;
    case 0x100f162cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100f162c;
    case 0x100f1639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100f1639;
    case 0x100f1641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100f1641;
    case 0x100f1664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100f1664;
    default: break;
    }
E_100f15f0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-44)));
    t1 = POL_PossibleCheck(XI_CAST(unsigned char *, 1u), 1u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f160a;
    }
    eax = t1;
E_100f1602:
    *out_esi = in_esi;
    return 0xffffffffu;
L_100f160a: ;
E_100f160a:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t4 = pnx_gcall(0x10310070u, 0x0u, 0u, 0u, 0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_100f161a;
    }
    eax = t4;
E_100f1615:
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    return eax;
L_100f161a: ;
E_100f161a:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t7 = pnx_gcall(0x1030ffb5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    if ((int32_t)t7 < 0)
    {
        eax = t7;
        goto L_100f1664;
    }
E_100f162c:
    if (xi_ld32(pnx_sp0 + (-40)) & 1u) goto L_100f1641;
    eax = xi_ld32(pnx_sp0 + (-40)) & 1u;
E_100f1639:
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    return 0xffffffffu;
L_100f1641: ;
E_100f1641:
    t8 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    t9 = t8 ^ ((t8 ^ arg1) & 3u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
    *out_eax = t9;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t10 = pnx_gcall(0x1030ffc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    eax = t10;
L_100f1664: ;
E_100f1664:
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    return eax;
    return eax;
}
