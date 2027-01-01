/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPlant3_OnKeyDown_10206ea0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "system_message_decode_and_put_100a1860.h"

uint32_t YkWndPlant3_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10206ea8u: eax = (*out_eax); edx = (*out_edx); goto E_10206ea8;
    case 0x10206ee9u: eax = (*out_eax); edx = (*out_edx); goto E_10206ee9;
    default: break;
    }

    if ((uint8_t)arg2 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
    E_10206ea8: ;
        *out_edx = arg1;
        pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664428u)))) + 0x58u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10664428u)), 0u, 1u, arg1);
        t1 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x10664428u));
        t2 = (XI_GLOBAL(uint32_t, 0x10664428u));
        { pnx_callee_eax = (*out_eax); t3 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t2, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664428u)) + 8u));
        t5 = (XI_GLOBAL(uint32_t, 0x10663740u));
        t6 = YkWndList_SetCurPos(XI_CAST(unsigned char *, t5), t4, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, t4, reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_edx = t8;
        { pnx_callee_eax = (*out_eax); t9 = system_message_decode_and_put(0u, 0x4cu, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    E_10206ee9: ;
    *out_edx = edx;
    return eax;
}
