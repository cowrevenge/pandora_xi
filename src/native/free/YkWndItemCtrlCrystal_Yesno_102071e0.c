/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102071e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlCrystal_Yesno_102071e0.h"
#include "gcMyroomPlantAddSet_100f0da0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t YkWndItemCtrlCrystal_Yesno(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
    case 0x102071f6u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102071f6;
    case 0x10207224u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10207224;
    default: break;
    }

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664428u))));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664428u))));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x54u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10664428u)), 0u, 0u);
    t3 = (*out_edx);
    if ((uint8_t)arg2 == 0u)
    {
        eax = (t2 & 0xffffff00u) | (uint8_t)arg2;
        edx = t3;
    }
    else
    {
        eax = (t2 & 0xffffff00u) | (uint8_t)arg2;
        edi = t2;
    E_102071f6: ;
        t4 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1));
        t5 = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 2u));
        t6 = (t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu))));
        t7 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu)) + 2u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))));
        *out_edx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))));
        t9 = (XI_GLOBAL(uint32_t, 0x10664420u));
        t10 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t8 + 0x54u)), 0x12u, 0u, t9, 0u, 5u, t7, t6, edi, t5, t4);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_edx = t12;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); t13 = gcMyroomPlantAddSet(edi, t5, t4, t10, t7, t6, (*out_edx), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    E_10207224: ;
    { pnx_callee_eax = (*out_eax); (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x10664420u)), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xau));
    t16 = (XI_GLOBAL(uint32_t, 0x10664420u));
    t17 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t15, 0u, in_df, t15, reg_ebp, reg_ebx, (*out_edi), t16, (*out_esi), 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
}
