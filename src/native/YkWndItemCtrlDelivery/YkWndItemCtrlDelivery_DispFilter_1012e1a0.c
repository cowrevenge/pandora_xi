/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlDelivery_DispFilter_1012e1a0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndItemCtrlDelivery_DispFilter(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1012e1c7u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1012e1c7;
    case 0x1012e1ceu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1012e1ce;
    case 0x1012e1d0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1012e1d0;
    case 0x1012e1e3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e1e3;
    case 0x1012e1eau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e1ea;
    case 0x1012e1ecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e1ec;
    case 0x1012e1f8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e1f8;
    case 0x1012e208u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e208;
    case 0x1012e216u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e216;
    case 0x1012e21au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e21a;
    case 0x1012e21eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e21e;
    case 0x1012e22cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e22c;
    case 0x1012e231u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e231;
    case 0x1012e23fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e23f;
    case 0x1012e243u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e243;
    case 0x1012e251u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e251;
    case 0x1012e266u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e266;
    case 0x1012e274u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e274;
    case 0x1012e28eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e28e;
    case 0x1012e299u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e299;
    case 0x1012e2b5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e2b5;
    case 0x1012e2bau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1012e2ba;
    default: break;
    }
E_1012e1a0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t1 = (YkWndBazarSellCtrl_DispFilter_shared_step_a(arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 0u);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t1;
        edx = t2;
E_1012e1c7:
        if ((arg2 & 2u) == 0u)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
E_1012e1ce:
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
E_1012e1d0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = (YkWndBazarSellCtrl_DispFilter_shared_step(arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 0u);
    if ((uint8_t)t3 != 0u)
    {
E_1012e1e3:
        if ((arg2 & 2u) != 0u)
        {
E_1012e1ea:
            ebx = (ebx & 0xffffff00u) | 1u;
        }
    }
E_1012e1ec:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0)) & 0x10u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0));
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
        goto L_1012e22c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
E_1012e1f8:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (498)) != 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (498));
        goto L_1012e216;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (498));
E_1012e208:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return 0x80404040u;
L_1012e216: ;
E_1012e216:
    if ((uint8_t)ebx == 0u) goto L_1012e251;
E_1012e21a:
    if (eax & 1u) goto L_1012e251;
E_1012e21e:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return 0x80404040u;
L_1012e22c: ;
E_1012e22c:
    if ((eax >> 8u & 0x20u) == 0u) goto L_1012e23f;
E_1012e231:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return 0x80404040u;
L_1012e23f: ;
E_1012e23f:
    if ((uint8_t)ebx == 0u) goto L_1012e251;
E_1012e243:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return 0x80404040u;
L_1012e251: ;
E_1012e251:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t4 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t5 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t4, 0u, ebx, t4, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        goto L_1012e274;
    }
    edx = t6;
E_1012e266:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return 0x80404040u;
L_1012e274: ;
E_1012e274:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t7 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        edx = t8;
        goto L_1012e2b5;
    }
    eax = t7;
    edx = t8;
E_1012e28e:
    if ((uint8_t)arg1 != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        edx = (edx & 0xffffff00u) | (uint8_t)arg1;
        goto L_1012e2b5;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)arg1;
E_1012e299:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
    *out_edx = edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    t11 = (*out_edx);
    if ((uint8_t)xi_ld32(pnx_sp0 + (-4)) == t10)
    {
        eax = 0x80404040u;
        edx = t11;
        goto L_1012e2ba;
    }
    edx = t11;
L_1012e2b5: ;
E_1012e2b5:
    eax = 0x80808080u;
L_1012e2ba: ;
E_1012e2ba:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
    return eax;
}
