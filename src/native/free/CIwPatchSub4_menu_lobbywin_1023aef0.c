/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023aef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub4_menu_lobbywin_1023aef0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwPatchSub4_do_Draw_1023b0f0.h"
#include "CIwPatchSub4_menu_lobbywin_step_GetHeadPosition_1011fbf0.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "fn_10312031_10312031.h"

void CIwPatchSub4_menu_lobbywin(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x94u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1023af00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-100)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_1023af00;
    case 0x1023af0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023af0d;
    case 0x1023af1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023af1a;
    case 0x1023af27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023af27;
    case 0x1023af34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023af34;
    case 0x1023af4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023af4a;
    case 0x1023af68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023af68;
    case 0x1023af8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023af8e;
    case 0x1023afadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023afad;
    case 0x1023afb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023afb7;
    case 0x1023afe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023afe2;
    case 0x1023aff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023aff0;
    case 0x1023affdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023affd;
    case 0x1023b01au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b01a;
    case 0x1023b028u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b028;
    case 0x1023b035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b035;
    case 0x1023b052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b052;
    case 0x1023b060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b060;
    case 0x1023b06du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b06d;
    case 0x1023b0a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b0a7;
    case 0x1023b0bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b0bc;
    case 0x1023b0cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b0cd;
    case 0x1023b0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b0d9;
    default: break;
    }
E_1023aef0:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 8u, 0u, pnx_esp, 1u, 8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1023af00:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x74u;

    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 9u, 0u, pnx_esp, 1u, 9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1023af0d:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x7cu;

    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xau, 0u, pnx_esp, 1u, 0xau, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1023af1a:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x84u;

    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbu, 0u, pnx_esp, 1u, 0xbu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1023af27:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8cu;

    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xcu, 0u, pnx_esp, 1u, 0xcu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1023af34:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1036c19cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    t15 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, eax, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1023af4a:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-92))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-92)), (pnx_sp0_src - 0x7cu), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    esi = eax;
E_1023af68:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x80808080u));
    t17 = xi_ld32(pnx_sp0 + (-88)) + 0xd8u;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-92)) + 0x38u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t18));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    t20 = (CIwPatchSub4_menu_lobbywin_step_GetHeadPosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (44))), 0u, 0u, 0x14u, t18, t17, 0x80808080u, ebp, ebx, edi, t18, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t20;
E_1023af8e:
    t21 = xi_ld32(pnx_sp0 + (-88)) + 0xb8u;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t21));
    t22 = xi_ld32(pnx_sp0 + (-92)) + 0x28u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t22));
    t23 = arg_0x4;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(6u));
    *out_eax = eax;
    *out_ecx = t21;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x74u;

    t24 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t23, 0u, pnx_esp, 6u, t23, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    ebp = t23;
E_1023afad:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-112)), esi, eax, xi_ld32(pnx_sp0 + (-112)), in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
    t27 = (*out_edx);
    edx = t27;
E_1023afb7:
    t28 = (uint32_t)(int8_t)(arg_0x8 + 0x31u);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    *out_eax = t28;
    *out_edx = (edx & 0xffffff00u) | (uint8_t)(arg_0x8 + 0x31u);
    t29 = arg_0x8;
    t30 = xi_ld32(pnx_sp0 + (-92));
    t31 = xi_ld32(pnx_sp0 + (-88));
    pnx_esp = pnx_sp0_src - 0x70u;

    t32 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 5u, 0u, pnx_esp, 1u, 5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    ebx = t30 + 0x1eu;
    edi = t31 + 0x156u;
E_1023afe2:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    t34 = fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), eax, ebp, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_ecx);
    eax = t34;
    ecx = t35;
E_1023aff0:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_esp = pnx_sp0_src - 0x78u;

    t36 = CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, ecx), edi, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), edi, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x14u), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1023affd:
    t38 = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + arg_0xc * 4u - 0x54u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    *out_eax = arg_0xc;
    *out_ecx = t38;
    t39 = arg_0xc;
    pnx_esp = pnx_sp0_src - 0x70u;

    t40 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 6u, 0u, pnx_esp, 1u, 6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t41 = (*out_ecx);
    ecx = t41;
    ebx = eax + 0xau;
    eax = t40;
E_1023b01a:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), eax, ebp, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
E_1023b028:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_esp = pnx_sp0_src - 0x78u;

    t44 = CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, ecx), edi, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), edi, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x14u), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
    eax = t44;
E_1023b035:
    t45 = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + arg_0x10 * 4u - 0x4cu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = arg_0x10;
    *out_edx = t45;
    t46 = arg_0x10;
    pnx_esp = pnx_sp0_src - 0x70u;

    t47 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 7u, 0u, pnx_esp, 1u, 7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    ecx = t48;
    edx = t49;
    ebx = eax + 0xau;
    eax = t47;
E_1023b052:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    t50 = fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), eax, ebp, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_1023b060:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x78u;

    CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), edi, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), edi, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x14u), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
E_1023b06d:
    t52 = xi_ld32(pnx_sp0 + (-92)) + 0x54u;
    t53 = xi_ld32(pnx_sp0 + (-88));
    arg_0x4 = (uint32_t)(t52);
    ecx = ebp * 0x30u + arg_0x14 * 8u - (ebp * 6u + arg_0x14);
    ebx = t53 + 0xd8u;
    ebp = 0x103881c8u + ebp * 0x2au + arg_0x14 * 7u;
    edi = 0u;
L_1023b0a7: ;
E_1023b0a7:
    t54 = xi_ld8(XI_PTR(unsigned char *, ebp + edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t54));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x1036f9d0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);

    t55 = fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1036f9d0u, ebp, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t55;
E_1023b0bc:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx));
    t56 = arg_0x4;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x78u;

    CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, t56), ebx, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), ebx, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x14u), t56, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
    t57 = (*out_ecx);
    ecx = t57;
E_1023b0cd:
    if ((int32_t)(edi + 1u) < 7)
    {
        ebx = ebx + 0x10u;
        edi = edi + 1u;
        goto L_1023b0a7;
    }
E_1023b0d9:
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
}
