/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101911f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic__handleToolButton_101911f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsCSKLogic__changeKeyboard_101918c0.h"
#include "FsCSKLogic__shift_10191930.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "TextInputFiles_Nop_101908d0.h"
#include "YmSePlayBeep_10037c50.h"

void FsCSKLogic__handleToolButton(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10191201u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191201;
    case 0x1019120fu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019120f;
    case 0x10191216u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191216;
    case 0x10191225u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191225;
    case 0x1019122fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019122f;
    case 0x10191236u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191236;
    case 0x10191245u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191245;
    case 0x10191256u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191256;
    case 0x1019126au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019126a;
    case 0x10191280u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191280;
    case 0x10191289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191289;
    case 0x10191294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191294;
    case 0x101912afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101912af;
    case 0x101912b9u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101912b9;
    case 0x101912ceu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101912ce;
    case 0x101912d6u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101912d6;
    case 0x101912f1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101912f1;
    case 0x10191300u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191300;
    case 0x10191314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191314;
    case 0x1019132au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019132a;
    case 0x10191339u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191339;
    case 0x1019134du: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019134d;
    case 0x1019135bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019135b;
    case 0x10191363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191363;
    case 0x10191379u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191379;
    case 0x10191382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191382;
    case 0x10191388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191388;
    case 0x1019139au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019139a;
    case 0x101913a2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913a2;
    case 0x101913abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913ab;
    case 0x101913b0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913b0;
    case 0x101913b9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913b9;
    case 0x101913beu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913be;
    case 0x101913c7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913c7;
    case 0x101913ccu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913cc;
    case 0x101913d3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913d3;
    case 0x101913ffu: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101913ff;
    case 0x1019140cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019140c;
    default: break;
    }
E_101911f0:
    if (xi_ld32(self + (24)) == 0u) goto L_1019140c;
    ecx = xi_ld32(self + (24));
E_10191201:
    if (arg1 - 1u > 0xcu) goto L_101913ff;
E_1019120f:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10191414u + arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10191216u: goto L_10191216;
    case 0x10191256u: goto L_10191256;
    case 0x10191280u: goto L_10191280;
    case 0x101912afu: eax = arg1 - 1u; edx = in_edx; goto L_101912af;
    case 0x101912b9u: goto L_101912b9;
    case 0x101912ceu: goto L_101912ce;
    case 0x101912f1u: goto L_101912f1;
    case 0x10191300u: goto L_10191300;
    case 0x1019132au: goto L_1019132a;
    case 0x10191339u: goto L_10191339;
    case 0x1019134du: goto L_1019134d;
    case 0x10191379u: goto L_10191379;
    case 0x1019139au: goto L_1019139a;
    default: XI_TRAP(0x1019120fu, "switch");
    }
    return;
L_10191216: ;
E_10191216:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = arg1 - 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = in_edx;
        goto L_101912af;
    }
E_10191225:
    if ((XI_GLOBAL(uint32_t, 0x10662788u)) == 0u)
    {
        eax = arg1 - 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x10662788u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662788u));
E_1019122f:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_10191236:
            t50 = xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfffffffeu;
            xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(t50));
            ecx = (XI_GLOBAL(uint32_t, 0x10662788u));
        }
    }
E_10191245:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), ecx, ecx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191256: ;
E_10191256:
    t41 = xi_ld32(XI_PTR(unsigned char *, ecx) + (61708));
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t42 = (uint32_t)(uintptr_t)((FsCSKLogic__changeKeyboard((uint32_t)(uintptr_t)(self), 0xeu, t41, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if ((int32_t)t42 < 0)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        goto L_101912af;
    }
    eax = t42;
E_1019126a:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
    t45 = xi_ld32(self + (24));
    t46 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t47 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t45), 2u, 0u, 0u);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t48), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191280: ;
E_10191280:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = in_edx;
    t33 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if ((uint8_t)t34 == 0u)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        goto L_101912af;
    }
    eax = t34;
    edx = t36;
E_10191289:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (61708)) != 0u)
    {
        ecx = xi_ld32(self + (24));
        goto L_101912af;
    }
    ecx = xi_ld32(self + (24));
E_10191294:
    xi_st32(self + (8), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0x79u, 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t39), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912af: ;
E_101912af:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912b9: ;
E_101912b9:
    t24 = xi_ld32(XI_PTR(unsigned char *, ecx) + (61708));
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t25 = (uint32_t)(uintptr_t)((FsCSKLogic__changeKeyboard((uint32_t)(uintptr_t)(self), 0xfu, t24, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
L_1019135b: ;
E_1019135b:
    if ((int32_t)eax < 0) goto L_101912af;
E_10191363:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
    *out_edx = edx;
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
    t29 = xi_ld32(self + (24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t29), 2u, 0u, 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t31), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912ce: ;
E_101912ce:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (61708)) != 0u)
    {
        eax = arg1 - 1u;
        edx = in_edx;
        goto L_101912af;
    }
E_101912d6:
    xi_st32(self + (8), (uint32_t)(3u));
    *out_eax = arg1 - 1u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t20 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0xfu, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t22), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912f1: ;
E_101912f1:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 1u, 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191300: ;
E_10191300:
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (61708));
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (uint32_t)(uintptr_t)((FsCSKLogic__changeKeyboard((uint32_t)(uintptr_t)(self), 0x10u, t11, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)t12 < 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_101912af;
    }
    eax = t12;
E_10191314:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
    t15 = xi_ld32(self + (24));
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t15), 2u, 0u, 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t18), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019132a: ;
E_1019132a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 3u, 0xeu, 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191339: ;
E_10191339:
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 8u, 0u, 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019134d: ;
E_1019134d:
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (61708));
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = (uint32_t)(uintptr_t)((FsCSKLogic__shift((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t7, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_1019135b;
L_10191379: ;
E_10191379:
    *out_eax = arg1 - 1u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        edx = t6;
    }
    else
    {
        edx = t6;
E_10191382:
        xi_st32(self + (8), (uint32_t)(0u));
        xi_st32(self + (32), (uint32_t)(0u));
    }
E_10191388:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (24)))), 3u, 0x1cu, 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019139a: ;
E_1019139a:
    if (xi_ld32(self + (36)) != 3u)
    {
        eax = xi_ld32(self + (36));
E_101913ab:
        if (eax != 6u)
        {
E_101913b9:
            if (eax != 9u)
            {
E_101913c7:
                if (eax == 0xcu)
                {
E_101913cc:
                    xi_st32(self + (20), (uint32_t)(0xau));
                }
            }
            else
            {
E_101913be:
                xi_st32(self + (20), (uint32_t)(7u));
            }
        }
        else
        {
E_101913b0:
            xi_st32(self + (20), (uint32_t)(4u));
        }
    }
    else
    {
        eax = xi_ld32(self + (36));
E_101913a2:
        xi_st32(self + (20), (uint32_t)(1u));
    }
E_101913d3:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10379908u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103798f4u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103798f4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101913ff: ;
E_101913ff:
    pnx_esp = pnx_sp0_src - 0xcu;
    (TextInputFiles_Nop(), 0u);
L_1019140c: ;
E_1019140c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
