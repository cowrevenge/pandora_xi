/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_InitialSetMessage_1011a490.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Menu_GetFocusedItem_10160c90.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkMenuCtrlData_InitialSetMessage(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 != (uint32_t)(uintptr_t)(self))
    {
        eax = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1011a555;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    if (t3 == 0u)
    {
        eax = t3;
        loc_4 = t3;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1011a555;
    }
    edx = t4;
    loc_4 = t3;
L_1011a4be: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    if (xi_ld16(XI_PTR(unsigned char *, t5) + (0)) == 0u)
    {
        ecx = t6;
        esi = t5;
        goto L_1011a4df;
    }
    edx = t7;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1011a4be;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_1011a4df: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (60)) != 0u)
    {
        eax = t8;
        edx = t8;
    }
    else
    {
        edx = t8;
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    }
    if (eax != 0u)
    {
        if (edx != 0u)
        {
            edi = edx;
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        }
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx == 1u)
        {
            ecx = ~ecx - 1u;
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
                if (edx == 0u)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t9 = (CTkHelp_SetHelpString(eax, ecx, edx), 0u);
                t10 = in_ecx;
                xi_st8(self + (109), (uint8_t)(1u));
                eax = t9;
                ecx = t10;
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        edi = edx;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx == 1u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (64)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
                }
                else
                {
                    eax = edx;
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t11 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), eax, 1u, eax, edx, esi, edx, &pnx_callee_edx), 0u);
                xi_st8(self + (108), (uint8_t)(1u));
                eax = t11;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
        }
    }
L_1011a555: ;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return;
}
