/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlMove_OnKey_101f0b30.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void YkWndItemCtrlMove_OnKey(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f0b3du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0b3d;
    case 0x101f0b44u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0b44;
    case 0x101f0b4bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0b4b;
    case 0x101f0b6du: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0b6d;
    case 0x101f0bb4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0bb4;
    case 0x101f0bbfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0bbf;
    case 0x101f0c03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c03;
    case 0x101f0c07u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c07;
    case 0x101f0c0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c0b;
    case 0x101f0c13u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c13;
    case 0x101f0c2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c2d;
    case 0x101f0c49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c49;
    case 0x101f0c55u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c55;
    case 0x101f0c6au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c6a;
    case 0x101f0c74u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c74;
    case 0x101f0c7eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c7e;
    case 0x101f0c98u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0c98;
    case 0x101f0cc2u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0cc2;
    case 0x101f0cf6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f0cf6;
    default: break;
    }
E_101f0b30:
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 5u;
        goto L_101f0bb4;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
E_101f0b3d:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101f0cf6;
    }
    eax = eax - 1u;
E_101f0b44:
    if (xi_ld8(self + (4)) == 0u) goto L_101f0b6d;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
E_101f0b4b:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 5u);
    t2 = machine_edx;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(t1, 2u);
    t4 = machine_edx;
    xi_st8(self + (4), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return;
L_101f0b6d: ;
E_101f0b6d:
    t5 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st8(XI_PTR(unsigned char *, t5) + (145), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101f23a0u)((XI_GLOBAL(uint32_t, 0x10663754u)));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066374cu))) + (8));
    *out_eax = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x1066374cu));
    t8 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t7, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(0u, 2u);
    t11 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t11;
    return;
L_101f0bb4: ;
E_101f0bb4:
    if (xi_ld8(self + (4)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
        goto L_101f0cc2;
    }
E_101f0bbf:
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (84));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96));
    t14 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100));
    arg_0x10 = (uint32_t)(t12);
    t16 = xi_ld8(self + (5));
    arg_0x4 = (uint32_t)(t13);
    *out_edx = t16;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t17 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101f1160u)(t16);
    t18 = machine_edx;
    *out_edx = t18;
    t19 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t20 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101f1160u)((uint8_t)arg3);
    t21 = in_ecx;
    t22 = machine_edx;
    if ((uint8_t)arg3 == xi_ld8(self + (5)))
    {
        ecx = t21;
        edx = t22;
        ebp = t15;
        edi = t17;
E_101f0c49:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) <= 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
E_101f0c55:
            *out_eax = eax;
            *out_edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
            t36 = (XI_GLOBAL(uint32_t, 0x10621808u));
            t37 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t38 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(t37);
            t39 = in_ecx;
            t40 = machine_edx;
            if (t38 == 0u)
            {
                eax = t38;
                ecx = t39;
                edx = t40;
            }
            else
            {
                eax = t38;
                ecx = t39;
                edx = t40;
E_101f0c6a:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (5312)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5312));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5312));
E_101f0c74:
                    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) <= 1u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0)) > 1u;
                    }
                    else
                    {
E_101f0c7e:
                        t41 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                        *out_eax = t41;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t42 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100eb710u)(ebp, t41, ebp, 0x52u, 1u);
                        t43 = machine_edx;
                        t44 = arg_0x4;
                        xi_st8(XI_PTR(unsigned char *, t44) + (6), (uint8_t)(1u));
                        eax = t42;
                        ecx = t44;
                        edx = t43;
                    }
                }
            }
        }
    }
    else
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        ebp = t15;
        edi = t17;
E_101f0c03:
        if (edi != 0u)
        {
E_101f0c07:
            if (eax != 0u)
            {
E_101f0c0b:
                if (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) != xi_ld16(XI_PTR(unsigned char *, eax) + (0)))
                {
                    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                }
                else
                {
E_101f0c13:
                    t23 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    t24 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                    t25 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                    *out_eax = eax;
                    *out_ecx = t24;
                    *out_edx = t25;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t26 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100eb710u)(ebp, t25, ebp, t24, t23);
                    t27 = in_ecx;
                    t28 = machine_edx;
                    eax = t26;
                    ecx = t27;
                    edx = t28;
                }
            }
        }
E_101f0c2d:
        t29 = (arg3 & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)arg3 - arg_0x10) + 1u);
        t30 = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)(xi_ld8(self + (5)) - arg_0x10) + 1u);
        *out_ebx = t29;
        *out_eax = (eax & 0xffffff00u) | arg_0x10;
        *out_edx = edx;
        t31 = arg_0x10;
        t32 = arg_0x4;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t33 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1021cac0u)(t30, t29);
        t34 = in_ecx;
        t35 = machine_edx;
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_101f0c98:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t45 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 5u);
    t46 = machine_edx;
    *out_edx = t46;
    t47 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t48 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(t45, 2u);
    t49 = in_ecx;
    t50 = machine_edx;
    xi_st8(self + (4), (uint8_t)(0u));
    *out_edx = t50;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t51 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t49), t49, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t52 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t52;
    return;
L_101f0cc2: ;
E_101f0cc2:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t53 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 6u);
    t54 = machine_edx;
    *out_edx = t54;
    t55 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(t53, 2u);
    t56 = in_ecx;
    t57 = machine_edx;
    t58 = arg_0x10;
    xi_st8(self + (4), (uint8_t)(1u));
    xi_st8(self + (5), (uint8_t)((uint8_t)arg3));
    t59 = xi_ld8(XI_PTR(unsigned char *, t58) + (2));
    xi_st8(self + (6), (uint8_t)((uint8_t)t59));
    *out_eax = t58;
    *out_edx = (t57 & 0xffffff00u) | (uint8_t)arg3;
    t60 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (t56 & 0xffffff00u) | t59), (t56 & 0xffffff00u) | t59, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t61 = machine_edx;
    eax = t60;
    edx = t61;
L_101f0cf6: ;
E_101f0cf6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
