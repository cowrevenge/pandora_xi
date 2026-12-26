/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "magic_get_spell_recast_1022b290.h"
#include "KaMenuMagicCancelCallBack_1022b3b0.h"
#include "NetCellFont_FindTimerKind10_100fcd70.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void magic_get_spell_recast(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0x106671e0u;
L_1022b296: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) > 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (NetCellFont_FindTimerKind10(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u) goto L_1022b2df;
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
    if ((XI_GLOBAL(uint32_t, 0x10667a88u)) == esi) goto L_1022b2e9;
    pnx_esp = pnx_sp0_src - 0x4u;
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
