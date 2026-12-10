/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "magic_get_spell_recast_1022b290.h"
#include "KaMenuMagicCancelCallBack_1022b3b0.h"
#include "NetCellFont_FindTimerKind10_100fcd70.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void magic_get_spell_recast(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0x106671e0u;
L_1022b296: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) > 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)) - (uint16_t)t1)));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >= 0)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
        }
    }
    if ((int32_t)(esi + 2u) < (int32_t)0x106679e2u)
    {
        esi = esi + 2u;
        goto L_1022b296;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (NetCellFont_FindTimerKind10(&pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u) goto L_1022b2df;
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
    if ((XI_GLOBAL(uint32_t, 0x10667a88u)) == esi) goto L_1022b2e9;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaMenuMagicCancelCallBack(0x3cu), 0u);
    XI_GLOBAL(uint32_t, 0x10667a88u) = (uint32_t)(esi);
;
    return;
L_1022b2df: ;
    XI_GLOBAL(uint32_t, 0x10667a88u) = (uint32_t)(0u);
;
L_1022b2e9: ;
    return;
}
