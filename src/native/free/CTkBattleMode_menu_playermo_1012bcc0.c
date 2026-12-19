/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012bcc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_menu_playermo_1012bcc0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TextCommand_TargetActionToPacket_1007bf30.h"

void CTkBattleMode_menu_playermo(uint32_t pnx_entry, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1012bcdbu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1012bcdb;
    case 0x1012bce5u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1012bce5;
    case 0x1012bce9u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1012bce9;
    case 0x1012bceeu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1012bcee;
    case 0x1012bd0eu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1012bd0e;
    default: break;
    }
E_1012bcc0:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
E_1012bcc8:
        if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
            edx = in_edx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1012bcd2:
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                eax = t1;
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
E_1012bcdb:
                if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1012bce9:
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                    t3 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t4 = (*out_ecx);
                    t5 = (*out_edx);
                    eax = t3;
                    ecx = t4;
                    edx = t5;
                }
                else
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1012bce5:
                    eax = 0u;
                }
E_1012bcee:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t6 = TextCommand_TargetActionToPacket(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, 1u, 0u, 0u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t7 = (*out_edx);
                *out_edx = t7;
                t8 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f5b4u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
E_1012bd0e:
    *out_edx = edx;
    return;
}
