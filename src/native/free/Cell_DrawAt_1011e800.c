/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_DrawAt_1011e800.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Cell_DrawQuadBlended_1011f300.h"
#include "Util_Copy16Bytes_10039810.h"
#include "free_strlwr_10315ae8_10315ae8.h"

void Cell_DrawAt(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d10;
    double d15;
    double d19;
    double d23;
    double d27;
    double d31;
    double d37;
    double d39;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(self + (76)) != 0u)
    {
        eax = xi_ld32(self + (76));
        goto L_1011e842;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t1 = (uint32_t)(uintptr_t)(free_strlwr_10315ae8(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, (*out_eax), in_ebp, in_ebx, in_edi, in_edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(self + 0x32u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = t3;
    t4 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(self + (76), (uint32_t)(t4));
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1011e96b;
    }
L_1011e865: ;
    t7 = arg_0x4 + (uint32_t)(int16_t)xi_ld16(self + (192));
    t8 = arg_0x4;
    arg_0x4 = (uint32_t)(t7);
    t9 = t8 + (uint32_t)(int16_t)xi_ld16(self + (196));
    d10 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0x4 = (uint32_t)(t9);
    t11 = xi_ld16(self + (194));
    xi_stf32(self + (80), (float)((float)d10));
    t12 = t8 + (uint32_t)(int16_t)t11;
    t13 = arg_0x4;
    arg_0x4 = (uint32_t)(t12);
    t14 = xi_ld16(self + (198));
    d15 = xi_fr(pnx_fcw, (double)(int32_t)t13 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (136), (float)((float)d15));
    t16 = t8 + (uint32_t)(int16_t)t14;
    t17 = arg_0x4;
    arg_0x4 = (uint32_t)(t16);
    t18 = xi_ld16(self + (200));
    d19 = xi_fr(pnx_fcw, (double)(int32_t)t17 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (108), (float)((float)d19));
    t20 = arg2 + (uint32_t)(int16_t)t18;
    t21 = arg_0x4;
    arg_0x4 = (uint32_t)(t20);
    t22 = xi_ld16(self + (202));
    d23 = xi_fr(pnx_fcw, (double)(int32_t)t21 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (164), (float)((float)d23));
    t24 = arg2 + (uint32_t)(int16_t)t22;
    t25 = arg_0x4;
    arg_0x4 = (uint32_t)(t24);
    t26 = xi_ld16(self + (204));
    d27 = xi_fr(pnx_fcw, (double)(int32_t)t25 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (84), (float)((float)d27));
    t28 = arg2 + (uint32_t)(int16_t)t26;
    t29 = arg_0x4;
    arg_0x4 = (uint32_t)(t28);
    t30 = xi_ld16(self + (206));
    d31 = xi_fr(pnx_fcw, (double)(int32_t)t29 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (112), (float)((float)d31));
    t32 = arg2 + (uint32_t)(int16_t)t30;
    t33 = xi_ld8(self + (48));
    t34 = arg_0x4;
    arg_0x4 = (uint32_t)(t32);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t33));
    t35 = xi_ld8(self + (47));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t35));
    t36 = xi_ld8(self + (46));
    d37 = xi_fr(pnx_fcw, (double)(int32_t)t34 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (140), (float)((float)d37));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t36));
    t38 = xi_ld8(self + (45));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    d39 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (168), (float)((float)d39));
    *out_eax = t36;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t40 = (uint32_t)(uintptr_t)((Cell_DrawQuadBlended((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t38, t36, t35, t33, 0u, (uint32_t)(uintptr_t)(self), in_edi, t38, 0u, t38, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
L_1011e96b: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
L_1011e842: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
        eax = ecx;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)(eax));
    goto L_1011e865;
}
