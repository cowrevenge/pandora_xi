/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dbed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMyroomBankCtrlMove_OnKey_101dbed0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KmItem_fn_1021cac0_1021cac0.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "YkWndBank_GetIdxData_101dc230.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndItem_fn_101f1160_101f1160.h"
#include "container_icon_by_id_101dc110.h"
#include "gcItemMovSet_100eb710.h"

uint32_t YkWndMyroomBankCtrlMove_OnKey(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101dbee1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbee1;
    case 0x101dbee8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbee8;
    case 0x101dbeefu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbeef;
    case 0x101dbf11u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbf11;
    case 0x101dbf18u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbf18;
    case 0x101dbf30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbf30;
    case 0x101dbf4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbf4c;
    case 0x101dbf8du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbf8d;
    case 0x101dbf98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbf98;
    case 0x101dbfb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbfb6;
    case 0x101dbfe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbfe3;
    case 0x101dc00du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc00d;
    case 0x101dc012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc012;
    case 0x101dc016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc016;
    case 0x101dc01au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc01a;
    case 0x101dc022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc022;
    case 0x101dc03cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc03c;
    case 0x101dc050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc050;
    case 0x101dc05cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc05c;
    case 0x101dc071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc071;
    case 0x101dc07bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc07b;
    case 0x101dc085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc085;
    case 0x101dc09cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc09c;
    case 0x101dc0a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc0a3;
    case 0x101dc0cdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc0cd;
    case 0x101dc101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc101;
    default: break;
    }
E_101dbed0:
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 5u;
        goto L_101dbf8d;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
E_101dbee1:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101dc101;
    }
    eax = eax - 1u;
E_101dbee8:
    if (xi_ld8(self + (4)) == 0u) goto L_101dbf11;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
E_101dbeef:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 5u, 0u, pnx_esp, 0xeu, 5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t1, t1, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    xi_st8(self + (4), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3;
L_101dbf11: ;
E_101dbf11:
    if (xi_ld32(self + (16)) != 0u)
    {
        eax = xi_ld32(self + (16));
E_101dbf30:
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (145), (uint8_t)(1u));
        t10 = xi_ld32(self + (8));
        *out_eax = eax;
        *out_edx = t10;
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t10, in_df, ebp, in_ebx, edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    else
    {
E_101dbf18:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
        *out_edx = in_edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (8)))));
        t7 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = (Open_9YkWndBankFP13YkWndItemCtrl_native((XI_GLOBAL(uint32_t, 0x10663468u)), t6, 0u, 0u, edi, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_101dbf4c:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = (uint32_t)(uintptr_t)((container_icon_by_id((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (20), (uint32_t)(t13));
    t14 = (XI_GLOBAL(uint32_t, 0x10663748u));
    xi_st32(XI_PTR(unsigned char *, t14) + (24), (uint32_t)(uintptr_t)(self));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663748u));
    t16 = (XI_GLOBAL(uint32_t, 0x10663748u));
    t17 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t15, 0u, t14, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t20;
    return t19;
L_101dbf8d: ;
E_101dbf8d:
    if (xi_ld8(self + (4)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
        goto L_101dc0cd;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
E_101dbf98:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t21 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x10u;
    t22 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (uint32_t)(uintptr_t)((container_icon_by_id((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t25 = (*out_edx);
    arg_0x4 = (uint32_t)(t24);
    if (xi_ld32(self + (16)) != 0u)
    {
        eax = xi_ld32(self + (16));
        ebp = t22;
E_101dbfe3:
        t33 = xi_ld8(self + (5));
        *out_edx = t33;
        pnx_esp = pnx_sp0_src - 0x10u;
        t34 = YkWndItem_fn_101f1160(XI_CAST(struct YkWndItem *, (XI_GLOBAL(uint32_t, 0x10663740u))), t33, eax);
        t35 = (*out_edx);
        *out_edx = t35;
        t36 = (XI_GLOBAL(uint32_t, 0x10663740u));
        t37 = YkWndItem_fn_101f1160(XI_CAST(struct YkWndItem *, t36), (uint8_t)arg3, (uint8_t)arg3);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
        edi = t34;
    }
    else
    {
        edx = t25;
        ebp = t22;
E_101dbfb6:
        t26 = xi_ld8(self + (5));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t27 = YkWndBank_GetIdxData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))), t26, t26);
        t28 = (*out_edx);
        *out_edx = t28;
        t29 = (XI_GLOBAL(uint32_t, 0x10663468u));
        t30 = YkWndBank_GetIdxData(XI_CAST(unsigned char *, t29), (uint8_t)arg3, t27);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
        edi = t27;
    }
E_101dc00d:
    if ((uint8_t)arg3 == xi_ld8(self + (5)))
    {
E_101dc050:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) <= 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
E_101dc05c:
            *out_eax = eax;
            *out_edx = edx;
            t51 = (XI_GLOBAL(uint32_t, 0x10621808u));
            pnx_esp = pnx_sp0_src - 0x10u;
            t52 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t51), xi_ld16(XI_PTR(unsigned char *, edi) + (0)), eax, ebp, in_ebx, edi, edx, in_esi, ebp, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t53 = (*out_ecx);
            t54 = (*out_edx);
            if (t52 == 0u)
            {
                eax = t52;
                ecx = t53;
                edx = t54;
            }
            else
            {
                eax = t52;
                ecx = t53;
                edx = t54;
E_101dc071:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (5312)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5312));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5312));
E_101dc07b:
                    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) <= 1u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0)) > 1u;
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0)) > 1u;
E_101dc085:
                        t55 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = t55;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t56 = gcItemMovSet(XI_CAST(unsigned char *, (*out_ecx)), 0x52u, 1u, ebp, t55, ebp, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t57 = (*out_ecx);
                        t58 = (*out_edx);
                        if (ebp != 0u)
                        {
                            eax = t56;
                            ecx = t57;
                            edx = t58;
                        }
                        else
                        {
                            ecx = t57;
                            edx = t58;
E_101dc09c:
                            t59 = arg_0x4;
                            xi_st8(XI_PTR(unsigned char *, t59) + (6), (uint8_t)(1u));
                            eax = t59;
                        }
                    }
                }
            }
        }
    }
    else
    {
E_101dc012:
        if (edi != 0u)
        {
E_101dc016:
            if (eax != 0u)
            {
E_101dc01a:
                if (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) == xi_ld16(XI_PTR(unsigned char *, eax) + (0)))
                {
E_101dc022:
                    t40 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    t41 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                    t42 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                    *out_eax = eax;
                    *out_edx = t42;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t43 = gcItemMovSet(XI_CAST(unsigned char *, (*out_ecx)), t41, t40, ebp, t42, ebp, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t44 = (*out_edx);
                    eax = t43;
                    edx = t44;
                }
            }
        }
E_101dc03c:
        t45 = (arg3 & 0xffffff00u) | (uint8_t)((uint8_t)arg3 + 1u);
        t46 = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(self + (5)) + 1u);
        *out_ebx = t45;
        *out_eax = t46;
        *out_edx = edx;
        t47 = arg_0x4;
        pnx_esp = pnx_sp0_src - 0x10u;
        t48 = KmItem_fn_1021cac0(XI_CAST(struct KmItem *, t47), t46, t45, 0u, 0u);
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    }
E_101dc0a3:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t60 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 5u, 0u, pnx_esp, 0xeu, 5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t63 = (CTkHelp_SetHelpString(t62, t60, t60, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    xi_st8(self + (4), (uint8_t)(0u));
    *out_edx = t65;
    pnx_esp = pnx_sp0_src - 0x4u;
    t66 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t64), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t67;
    return t66;
L_101dc0cd: ;
E_101dc0cd:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t68 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 6u, 0u, pnx_esp, 0xeu, 6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t69 = (*out_edx);
    t70 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t71 = (CTkHelp_SetHelpString(t70, t68, t68, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t72 = (*out_ecx);
    xi_st8(self + (4), (uint8_t)(1u));
    xi_st8(self + (5), (uint8_t)((uint8_t)arg3));
    t73 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
    xi_st8(self + (6), (uint8_t)((uint8_t)t73));
    *out_eax = (t71 & 0xffffff00u) | t73;
    *out_edx = arg4;
    t74 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (t72 & 0xffffff00u) | (uint8_t)arg3), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
L_101dc101: ;
E_101dc101:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
