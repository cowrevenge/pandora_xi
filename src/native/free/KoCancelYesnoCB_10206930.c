/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KoCancelYesnoCB_10206930.h"
#include "gcMyroomPlantCropSet_100f0e70.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t KoCancelYesnoCB(uint32_t pnx_entry, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x10206938u: in_edx = (*out_edx); goto E_10206938;
    case 0x10206959u: edx = (*out_edx); goto E_10206959;
    default: break;
    }

    if ((uint8_t)arg2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_10206938: ;
        t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu))));
        t2 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu)) + 2u));
        *out_eax = t2;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))));
        t3 = (XI_GLOBAL(uint32_t, 0x10664420u));
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))));
        t5 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x54u)), 0x12u, 0u, t3, 0u, 3u, t2, t1, 1u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_edx = t7;
        gcMyroomPlantCropSet(0u, t5, 0u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    E_10206959: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t9 = (XI_GLOBAL(uint32_t, 0x10664420u));
    { pnx_callee_eax = (*out_eax); t10 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t9, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xau));
    t12 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t11, 0u, in_df, t10, reg_ebp, reg_ebx, reg_edi, t11, reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}
