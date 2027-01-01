/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_DrawAt_1011e800.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Cell_DrawQuadBlended_1011f300.h"
#include "Util_Copy16Bytes_10039810.h"
#include "free_strlwr_10315ae8_10315ae8.h"

uint32_t Cell_DrawAt(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
        goto L_1011e842;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    t1 = free_strlwr_10315ae8(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x20u), (uint32_t)(uintptr_t)(self) + 0x32u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (uint32_t)(uintptr_t)(self) + 0x32u, t2, &reg_ecx, out_edx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = t3;
    t4 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), reg_ebx, (pnx_sp0_src - 0x20u), out_edx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t4));
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1011e96b;
    }
L_1011e865: ;
    t7 = arg_0x4 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    t8 = arg_0x4;
    arg_0x4 = t7;
    t9 = t8 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
    d10 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0x4 = t9;
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc2u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (float)((float)d10));
    t12 = t8 + (uint32_t)(int16_t)t11;
    t13 = arg_0x4;
    arg_0x4 = t12;
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc6u));
    d15 = xi_fr(pnx_fcw, (double)(int32_t)t13 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (float)((float)d15));
    t16 = t8 + (uint32_t)(int16_t)t14;
    t17 = arg_0x4;
    arg_0x4 = t16;
    t18 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u));
    d19 = xi_fr(pnx_fcw, (double)(int32_t)t17 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (float)((float)d19));
    t20 = arg2 + (uint32_t)(int16_t)t18;
    t21 = arg_0x4;
    arg_0x4 = t20;
    t22 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcau));
    d23 = xi_fr(pnx_fcw, (double)(int32_t)t21 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (float)((float)d23));
    t24 = arg2 + (uint32_t)(int16_t)t22;
    t25 = arg_0x4;
    arg_0x4 = t24;
    t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    d27 = xi_fr(pnx_fcw, (double)(int32_t)t25 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (float)((float)d27));
    t28 = arg2 + (uint32_t)(int16_t)t26;
    t29 = arg_0x4;
    arg_0x4 = t28;
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xceu));
    d31 = xi_fr(pnx_fcw, (double)(int32_t)t29 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (float)((float)d31));
    t32 = arg2 + (uint32_t)(int16_t)t30;
    t33 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    t34 = arg_0x4;
    arg_0x4 = t32;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t33));
    t35 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2fu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t35));
    t36 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu));
    d37 = xi_fr(pnx_fcw, (double)(int32_t)t34 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)d37));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t36));
    t38 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    d39 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (float)((float)d39));
    *out_eax = t36;
    t40 = (Cell_DrawQuadBlended(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t35, t33, (uint32_t)(uintptr_t)(self) + 0x50u, t38, t36, reg_ebx, reg_edi, t38, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
L_1011e96b: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1011e842: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x40u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
        eax = ecx;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0xf4u)), 0x12u, 0u, t6, 0u, 3u, t6, 0u, eax);
    goto L_1011e865;
    return 0u;
}
