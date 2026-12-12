/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102071e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlCrystal_Yesno_102071e0.h"
#include "YkWndList_SetCurPos_101f7080.h"

void YkWndItemCtrlCrystal_Yesno(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    ;
    switch (pnx_entry)
    {
    case 0x102071f6u: eax = in_eax; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102071f6;
    case 0x10207224u: eax = in_eax; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10207224;
    default: break;
    }
E_102071e0:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664428u)) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664428u)) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))))((XI_GLOBAL(uint32_t, 0x10664428u)));
    t3 = machine_edx;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (t2 & 0xffffff00u) | (uint8_t)arg2;
        edx = t3;
    }
    else
    {
        eax = (t2 & 0xffffff00u) | (uint8_t)arg2;
        edi = t2;
E_102071f6:
        t4 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        t5 = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        t6 = (t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12))) + (0));
        t7 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12))) + (2));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664420u)) + (0));
        *out_edx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664420u)) + (0));
        t9 = (XI_GLOBAL(uint32_t, 0x10664420u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t10 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (84))))(t9, t7, t6, edi, t5, t4);
        t11 = in_ecx;
        t12 = machine_edx;
        *out_edx = t12;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t13 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f0da0u)(t10, t7, t6, edi, t5, t4, in_esi);
        t14 = machine_edx;
        eax = t13;
        edx = t14;
    }
E_10207224:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101f23a0u)((XI_GLOBAL(uint32_t, 0x10664420u)));
    t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (10));
    t16 = (XI_GLOBAL(uint32_t, 0x10664420u));
    t17 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t15, 0u, t15, (XI_GLOBAL(uint32_t, 0x10663740u)), edi, t16, t16, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t18 = machine_edx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return;
}
