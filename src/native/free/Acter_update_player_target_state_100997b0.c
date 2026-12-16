/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100997b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_update_player_target_state_100997b0.h"
#include "Acter_ResolveEntryNames_10099730.h"
#include "Acter_update_player_target_state_inner_step_100e6080.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Acter_update_player_target_state(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((Acter_ResolveEntryNames((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = in_ecx;
    t6 = machine_edx;
    if ((XI_GLOBAL(uint8_t, 0x104804ceu)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = t4;
        ecx = (t5 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104804ceu));
        edx = t6;
        if (eax == 0u)
        {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = 0u;
L_100997d6: ;
            xi_st16(XI_PTR(unsigned char *, 0x10483118u + eax * 2u), (uint16_t)(0u));
            xi_st8(XI_PTR(unsigned char *, 0x10483138u + eax), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, 0x10483148u + eax), (uint8_t)(0u));
            if ((int32_t)(eax + 1u) < 16)
            {
                eax = eax + 1u;
                goto L_100997d6;
            }
            *out_ebx = 0u;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            (Acter_update_player_target_state_inner_step(0u, (XI_GLOBAL(uint32_t, 0x104dfd98u)), 0x10483118u, 0x10u, in_df, eax, in_ebx, ecx, in_edi, in_of, in_pf, in_sf, in_zf, in_ebx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t7 = in_ecx;
            t8 = machine_edx;
            if (((XI_GLOBAL(uint32_t, 0x10482f98u)) & 0x1ffu) == 0u)
            {
                ecx = t7;
                edx = t8;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                goto L_1009986d;
            }
            eax = (XI_GLOBAL(uint32_t, 0x10482f98u));
            edx = t8;
            t9 = (uint16_t)((eax & 0x1ffu) - 0x1000u);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t10 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t9, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10621808u)), in_edi, edx, in_esi, eax, in_ebp, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            if (t10 == 0u)
            {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                goto L_1009988f;
            }
            eax = t10;
            ecx = 0u;
L_10099832: ;
            t11 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (5448))));
            if ((uint16_t)xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (5448)))) == 0u)
            {
                loc_4 = t11;
                edx = 0u;
            }
            else
            {
                edx = t11;
                loc_4 = t11;
                edx = edx + 0x600u;
            }
            xi_st16(XI_PTR(unsigned char *, 0x10483118u + ecx * 2u), (uint16_t)((uint16_t)edx));
            xi_st8(XI_PTR(unsigned char *, 0x10483138u + ecx), (uint8_t)((uint8_t)(loc_4 >> 0x10u)));
            xi_st8(XI_PTR(unsigned char *, 0x10483148u + ecx), (uint8_t)(loc_4 >> 0x18u));
            if ((int32_t)(ecx + 1u) < 16)
            {
                ecx = ecx + 1u;
                goto L_10099832;
            }
            ecx = ecx + 1u;
            edx = (edx & 0xffff0000u) | loc_4 >> 0x10u;
L_1009986d: ;
            *out_ebx = 0u;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            (Acter_update_player_target_state_inner_step(0u, (XI_GLOBAL(uint32_t, 0x104dfd98u)), 0x10483118u, 0x10u, in_df, eax, in_ebx, ecx, in_edi, in_of, in_pf, in_sf, in_zf, in_ebx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            XI_GLOBAL(uint8_t, 0x104804ceu) = (uint8_t)(0u);
;
            XI_GLOBAL(uint8_t, 0x10483158u) = (uint8_t)(1u);
;
        }
    }
L_1009988f: ;
    *out_ebx = in_ebx;
    return;
}
