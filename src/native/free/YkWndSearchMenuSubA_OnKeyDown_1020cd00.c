/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuSubA_OnKeyDown_1020cd00.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndSearchMenuSubA_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1020cd0bu: in_eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020cd0b;
    case 0x1020cd13u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020cd13;
    case 0x1020cd1bu: ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020cd1b;
    case 0x1020cd26u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020cd26;
    case 0x1020cd52u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020cd52;
    default: break;
    }
E_1020cd00:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020cd0b:
        if ((uint16_t)arg1 != 5u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
E_1020cd13:
            if ((uint32_t)(int16_t)arg2 != 1u)
            {
                eax = (uint32_t)(int16_t)arg2 - 1u;
                edx = in_edx;
            }
            else
            {
E_1020cd1b:
                *out_eax = (uint32_t)(int16_t)arg2 - 1u;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                t1 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, ecx));
                t2 = in_ecx;
                t3 = machine_edx;
                if (t1 == 0u)
                {
                    eax = t1;
                    edx = t3;
                }
                else
                {
                    eax = t1;
                    ecx = t2;
                    edx = t3;
                    esi = t1;
E_1020cd26:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
                    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x41au);
                    t5 = machine_edx;
                    *out_edx = t5;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
                    t6 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x1020cd60u, esi + 8u, t4, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
                    t7 = machine_edx;
                    eax = t6;
                    edx = t7;
                }
            }
        }
    }
E_1020cd52:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
