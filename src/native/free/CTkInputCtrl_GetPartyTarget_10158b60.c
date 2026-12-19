/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_GetPartyTarget_10158b60.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndPartyList_ActiveCtrl_10203920.h"
#include "YkWndPartyList_fn_102034e0_102034e0.h"

uint32_t CTkInputCtrl_GetPartyTarget(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(uintptr_t)(self) != 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetCharID((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_edx);
        edx = t2;
        ebx = t1;
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
    }
    if ((xi_ld32(self + (96)) & 4u) == 0u)
    {
        esi = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = xi_ld32(self + (96));
        if (ebx == 0u)
        {
            esi = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            if ((eax & 8u) == 0u)
            {
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
            }
            else
            {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
            }
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            (YkWndPartyList_ActiveCtrl(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))), ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_edx);
            t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
            *out_ebx = ebx;
            *out_edx = t3;
            t5 = YkPartyListBase_IsParty(t4, loc_4, 1u, t4, (uint32_t *)(uintptr_t)(out_edx));
            t6 = (*out_edx);
            if ((uint8_t)t5 != 1u)
            {
                edx = t6;
                esi = 0u;
            }
            else
            {
                eax = t5;
                edx = t6;
                ebp = loc_4;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t7 = (YkWndPartyList_fn_102034e0(ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t8 = (*out_edx);
                edx = t8;
                esi = t7;
            }
        }
    }
    if ((xi_ld32(self + (96)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(self + (96));
        goto L_10158c20;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t9 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (esi != t9) goto L_10158c35;
    eax = t9;
    edx = t10;
    if ((xi_ld8(self + (96)) & 8u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (96));
        loc_4 = (loc_4 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (96));
        loc_4 = (loc_4 & 0xffffff00u) | 1u;
        loc_4 = loc_4 & 0xffffff00u;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (YkWndPartyList_ActiveCtrl(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))), ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (YkWndPartyList_fn_102034e0(loc_4, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    t15 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if (t13 != t15)
    {
        esi = t13;
        goto L_10158c35;
    }
    *out_ebx = in_ebx;
    return 0u;
L_10158c20: ;
    if (esi != 0u) goto L_10158c35;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_edx = edx;
    return XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
L_10158c35: ;
    *out_ebx = in_ebx;
    return esi;
    return eax;
}
