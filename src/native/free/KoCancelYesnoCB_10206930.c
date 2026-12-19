/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KoCancelYesnoCB_10206930.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "gcMyroomPlantCropSet_100f0e70.h"

void KoCancelYesnoCB(uint32_t pnx_entry, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    ;
    switch (pnx_entry)
    {
    case 0x10206938u: in_edx = (*out_edx); goto E_10206938;
    case 0x10206959u: edx = (*out_edx); goto E_10206959;
    default: break;
    }
E_10206930:
    if ((uint8_t)arg2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_10206938:
        t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12))) + (0));
        t2 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12))) + (2));
        *out_eax = t2;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664420u)) + (0));
        t3 = (XI_GLOBAL(uint32_t, 0x10664420u));
        t4 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664420u)) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (84))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 1u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_edx = t7;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x100f0e70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
        t8 = (*out_edx);
        edx = t8;
    }
E_10206959:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t9 = (XI_GLOBAL(uint32_t, 0x10664420u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t10 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t9, in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (10));
    t12 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t11, 0u, 0u, t10, 0u, 0u, 0u, t11, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    return;
}
