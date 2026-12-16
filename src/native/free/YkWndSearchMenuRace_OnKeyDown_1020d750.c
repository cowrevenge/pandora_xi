/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020d750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuRace_OnKeyDown_1020d750.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryRace_10107de0.h"
#include "FFWCaSetQueryRace_10107d50.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void YkWndSearchMenuRace_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        if ((uint16_t)arg1 != 5u)
        {
            edx = in_edx;
        }
        else
        {
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            (FFWCaClrQueryRace(XI_CAST(uint32_t *, eax + 0x5cu), &pnx_callee_eax), 0u);
            t1 = in_ecx;
            t2 = machine_edx;
            t3 = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10385a0fu + (uint32_t)(int16_t)arg2));
            *out_edx = t2;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t4 = FFWCaSetQueryRace(eax + 0x5cu, t3, 0u, eax, 0u, 0u, &pnx_callee_ebx);
            t5 = machine_edx;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t6 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, eax + 0x5cu, 1u, 0u, 0u, 0u, in_df, t4, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10664494u)), in_edi, machine_edx, in_esi, t4, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t7 = machine_edx;
            *out_edx = t7;
            t8 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385ab4u, edx, 0u, &pnx_callee_edx), 0u);
            t9 = machine_edx;
            *out_edx = t9;
            t10 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, edx, 0u, &pnx_callee_edx), 0u);
            t11 = machine_edx;
            eax = t10;
            edx = t11;
        }
    }
    *out_edx = edx;
    return;
}
