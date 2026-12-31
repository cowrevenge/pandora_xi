/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10076520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_DrawQuadDynVB_10076520.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "TexRef_SetTexture_10075960.h"

void CMoTask_DrawQuadDynVB(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d11;
    double d12;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (DynVB_Reserve(XI_CAST(unsigned char *, (*out_ecx)), 4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = DynVB_Lock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), eax, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t3) + (96), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (68), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (40), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (92), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (100), (uint32_t)(0x80ff0000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (72), (uint32_t)(0x80ff0000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (44), (uint32_t)(0x80ff0000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (16), (uint32_t)(0x80ff0000u));
    xi_st32(XI_PTR(unsigned char *, t3) + (64), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(0u));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (56), (float)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, t3) + (0), (float)((float)d5));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, t3) + (84), (float)((float)d6));
    xi_stf32(XI_PTR(unsigned char *, t3) + (28), (float)((float)d6));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(XI_PTR(unsigned char *, t3) + (32), (float)((float)d7));
    xi_stf32(XI_PTR(unsigned char *, t3) + (4), (float)((float)d7));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, t3) + (88), (float)((float)d8));
    xi_stf32(XI_PTR(unsigned char *, t3) + (60), (float)((float)d8));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (76), (float)((float)d9));
    xi_stf32(XI_PTR(unsigned char *, t3) + (20), (float)((float)d9));
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    xi_stf32(XI_PTR(unsigned char *, t3) + (104), (float)((float)d10));
    xi_stf32(XI_PTR(unsigned char *, t3) + (48), (float)((float)d10));
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(XI_PTR(unsigned char *, t3) + (52), (float)((float)d11));
    xi_stf32(XI_PTR(unsigned char *, t3) + (24), (float)((float)d11));
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12));
    xi_stf32(XI_PTR(unsigned char *, t3) + (108), (float)((float)d12));
    xi_stf32(XI_PTR(unsigned char *, t3) + (80), (float)((float)d12));
    *out_edx = t4;
    t13 = (DynVB_Unlock(XI_CAST(unsigned char *, (*out_ecx))), 0u);
    t14 = (*out_edx);
    if ((uint8_t)arg3 == 0u)
    {
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (TexRef_SetTexture((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u)), 0u);
        t15 = (*out_edx);
        edx = t15;
    }
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), 0u, 0x18u, 0u);
    t18 = (*out_ecx);
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
    t20 = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t19), 0u, 0xbu, 0u);
    t21 = (*out_edx);
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t22), 0u, 1u, 2u);
    t24 = (*out_ecx);
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t25), 0u, 2u, 2u);
    t27 = (*out_edx);
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    t29 = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28), 0u, 4u, 2u);
    t30 = (*out_ecx);
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t31) + (0));
    t32 = xi_ld32(XI_PTR(unsigned char *, t31) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t31), 0u, 5u, 0u);
    t33 = (*out_edx);
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    t35 = xi_ld32(XI_PTR(unsigned char *, t34) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(t34), 0u, 0x10u, 2u);
    t36 = (*out_ecx);
    t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t37) + (0));
    t38 = xi_ld32(XI_PTR(unsigned char *, t37) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(t37), 0u, 0x11u, 2u);
    t39 = (*out_edx);
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    t41 = xi_ld32(XI_PTR(unsigned char *, t40) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t40), 1u, 1u, 1u);
    t42 = (*out_ecx);
    t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t43;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t43) + (0));
    t44 = xi_ld32(XI_PTR(unsigned char *, t43) + (0));
    t45 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t43), 1u, 4u, 1u);
    t46 = (*out_edx);
    (CMoVuElem_Draw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), 0u, 0u, 2u, 5u, 0u, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
