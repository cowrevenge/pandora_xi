/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_IsOnButton(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (72));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10118d98;
    }
    eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (78)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (78));
        goto L_10118d98;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    if (t2 == 0u)
    {
        eax = t2;
        goto L_10118d98;
    }
    edx = t3;
    loc_4 = t2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10118cfc: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t4 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
    t5 = machine_edx;
    if (xi_ld16(XI_PTR(unsigned char *, t4) + (0)) != 1u)
    {
        edx = t5;
        goto L_10118d8c;
    }
    eax = t4;
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st8(XI_PTR(unsigned char *, eax) + (73), (uint8_t)(0u));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (42)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (14))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (14));
        goto L_10118d88;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (14));
    esi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (42));
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)(edx + esi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (46))) < (int32_t)edi) goto L_10118d88;
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (44)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (16))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (44));
        goto L_10118d88;
    }
    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (16));
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (44));
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if ((int32_t)(ecx + edx + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (48))) < (int32_t)esi) goto L_10118d88;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0x10u) goto L_10118d88;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (119)) == 0u)
    {
        esi = xi_ld32(pnx_sp0 + (-8));
        goto L_10118d8c;
    }
    if (arg2 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 5u));
    }
    t7 = xi_ld32(pnx_sp0 + (-20));
    t8 = xi_ld32(pnx_sp0 + (-24));
    xi_st8(XI_PTR(unsigned char *, eax) + (73), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = t7;
    *out_edi = t8;
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (58));
L_10118d88: ;
    esi = xi_ld32(pnx_sp0 + (-8));
L_10118d8c: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_10118cfc;
    eax = xi_ld32(pnx_sp0 + (-4));
L_10118d98: ;
    return (eax & 0xffff0000u) | (uint16_t)(eax | 0xffffu);
    return eax;
}
