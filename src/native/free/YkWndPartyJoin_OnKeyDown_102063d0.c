/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102063d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyJoin_OnKeyDown_102063d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkPartyListBase_ClearInvite_102031e0.h"
#include "gcGroupSolicitResSet_100e9490.h"

void YkWndPartyJoin_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint16_t)arg1 == 5u) goto L_102063df;
    xi_st8(self + (36), (uint8_t)(0u));
    return;
L_102063df: ;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_102063ee;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_102063f8;
    }
    eax = (uint32_t)(int16_t)arg2 - 2u;
    loc_4 = 0u;
L_102063f0: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcGroupSolicitResSet(XI_CAST(unsigned char *, (*out_ecx)), loc_4, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_102063f8: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (YkPartyListBase_ClearInvite(), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103853ecu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_102063ee: ;
    eax = (uint32_t)(int16_t)arg2 - 1u;
    loc_4 = 1u;
    goto L_102063f0;
}
