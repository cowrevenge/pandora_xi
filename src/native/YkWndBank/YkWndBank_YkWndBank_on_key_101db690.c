/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101db690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_YkWndBank_on_key_101db690.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KmItem_SearchFree_1021cc60.h"
#include "YkWndBank_Close_101dca30.h"
#include "YkWndBank_on_key_inner_step_101dbba0.h"
#include "YkWndBank_on_key_inner_step_a_101dbb20.h"
#include "YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl_101dba30.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t YkWndBank_YkWndBank_on_key(uint32_t pnx_entry, struct YkWndBank *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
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
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101db6a5u: self = XI_CAST(struct YkWndBank *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6a5;
    case 0x101db6acu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6ac;
    case 0x101db6b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6b8;
    case 0x101db6c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6c3;
    case 0x101db6ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6cc;
    case 0x101db6d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6d5;
    case 0x101db6dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6df;
    case 0x101db6f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db6f6;
    case 0x101db709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db709;
    case 0x101db721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db721;
    case 0x101db73fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db73f;
    case 0x101db75bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db75b;
    case 0x101db77fu: self = XI_CAST(struct YkWndBank *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db77f;
    case 0x101db796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db796;
    case 0x101db7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db7ac;
    case 0x101db7c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db7c0;
    case 0x101db7d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db7d0;
    case 0x101db7ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db7eb;
    case 0x101db7fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db7fc;
    case 0x101db814u: self = XI_CAST(struct YkWndBank *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db814;
    case 0x101db82bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db82b;
    case 0x101db841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db841;
    case 0x101db850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db850;
    case 0x101db859u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db859;
    case 0x101db866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db866;
    case 0x101db875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db875;
    case 0x101db890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db890;
    case 0x101db8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db8a1;
    case 0x101db8b9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db8b9;
    case 0x101db8c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db8c9;
    case 0x101db8e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db8e0;
    case 0x101db8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndBank *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db8f5;
    case 0x101db939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db939;
    case 0x101db953u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db953;
    case 0x101db95eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101db95e;
    default: break;
    }
E_101db690:
    if ((uint32_t)(int16_t)arg1 - 3u > 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_101db95e;
    }
E_101db6a5:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101db964u + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t1 - XI_RD)
    {
    case 0x101db6acu: goto L_101db6ac;
    case 0x101db77fu: goto L_101db77f;
    case 0x101db814u: goto L_101db814;
    case 0x101db8b9u: goto L_101db8b9;
    case 0x101db953u: goto L_101db953;
    case 0x101db95eu: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_101db95e;
    default: XI_TRAP(0x101db6a5u, "switch");
    }
    return 0;
L_101db6ac: ;
E_101db6ac:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t58 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t59 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t60 = (*out_edx);
    if (t59 != 1u)
    {
        eax = t59;
E_101db6c3:
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96));
        edx = (XI_GLOBAL(uint32_t, 0x10663740u));
    }
    else
    {
        eax = t59;
        edx = t60;
E_101db6b8:
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (92));
    }
E_101db6cc:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t61 = (KmItem_SearchFree(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if ((int8_t)t61 >= 0)
    {
        eax = t61;
        edx = t63;
        goto L_101db6df;
    }
    eax = t61;
    ecx = t62;
    edx = t63;
E_101db6d5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t64 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t65;
    return t64;
L_101db6df: ;
E_101db6df:
    self->field_0x4 = (uint8_t)(1u);
;
    self->field_0x5 = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg4) + (2)));
;
    if (xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) <= 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
E_101db6f6:
        pnx_esp = pnx_sp0_src - 0xcu;
        t66 = CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 1u, 0u, 0u, in_ebx, edi, 0u, in_zf, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t66;
    }
E_101db709:
    t67 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st32(XI_PTR(unsigned char *, t67) + (100), (uint32_t)(arg4));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t68 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    if (t68 != 1u)
    {
        eax = t68;
        edi = t67 + 0x64u;
E_101db73f:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t72 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0))) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t72));
        t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100));
        t74 = (XI_GLOBAL(uint32_t, 0x10663740u));
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t73));
        eax = t74;
    }
    else
    {
        edi = t67 + 0x64u;
E_101db721:
        t69 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t69));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
        t70 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t71 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))));
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t71));
        eax = t71;
    }
E_101db75b:
    t75 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    *out_eax = eax;
    *out_edx = t75;
    t76 = (XI_GLOBAL(uint32_t, 0x10578200u));
    pnx_esp = pnx_sp0_src - 0xcu;
    t77 = (CTkItemCtrl_Open(0u, XI_CAST(unsigned char *, t76), edi, 0u, 1u, t75, 0x101db980u, in_ebx, edi, in_esi, in_zf, in_ebx, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t78 = (*out_ecx);
    t79 = (*out_edx);
    *out_edx = t79;
    t80 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t78), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t81;
    return t80;
L_101db77f: ;
E_101db77f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t33 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)((uint32_t)(int16_t)arg1 - 3u), 4u, (*out_edx), (pnx_esp - 0x14u), 0xb6u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        goto L_101db7c0;
    }
E_101db796:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663468u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
    t34 = (XI_GLOBAL(uint32_t, 0x10663468u));
    t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (88))));
    t37 = (*out_edx);
    if (t36 == 0x11u)
    {
        eax = t36;
        edx = t37;
        goto L_101db95e;
    }
    edx = t37;
E_101db7ac:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = edx;
    t38 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t40 = (*out_edx);
    t41 = YkWndBank_on_key_inner_step((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, t39), in_ebx, edi, t40, 0u, in_zf, in_ebx, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
L_101db850: ;
E_101db850:
    if (eax == 0x12u) goto L_101db95e;
E_101db859:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = (YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl(0u, XI_PTRP(unsigned char *, self), eax, in_df, in_ebp, in_ebx, edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t44 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t44;
    return t43;
L_101db7c0: ;
E_101db7c0:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t45 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t46 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 != 1u)
    {
        eax = t46;
        edx = t48;
        goto L_101db95e;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
E_101db7d0:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t49 = CTkInputCtrl_fn_10123a70(4u, eax, 4u, (*out_edx), (pnx_esp - 0x14u), 0xa8u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    if ((uint8_t)t49 != 0u)
    {
        eax = t49;
        edx = t50;
        goto L_101db95e;
    }
    edx = t50;
E_101db7eb:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (8));
        goto L_101db95e;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663468u));
E_101db7fc:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t51 = YkWndList_SetCurPos(XI_CAST(unsigned char *, ecx), 0xffffffffu, (uint32_t)(int16_t)arg2, 0u, (uint32_t)(int16_t)arg2, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    eax = t51;
    ecx = (XI_GLOBAL(uint32_t, 0x10663468u));
L_101db939: ;
E_101db939:
    t52 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t53 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t52, 0u, t52, (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    *out_edx = t55;
    t56 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t54), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t57;
    return t56;
L_101db814: ;
E_101db814:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)((uint32_t)(int16_t)arg1 - 3u), 4u, (*out_edx), (pnx_esp - 0x14u), 0xb5u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        goto L_101db866;
    }
E_101db82b:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663468u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
    t17 = (XI_GLOBAL(uint32_t, 0x10663468u));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (88))));
    t20 = (*out_edx);
    if (t19 == 0x11u)
    {
        eax = t19;
        edx = t20;
        goto L_101db95e;
    }
    edx = t20;
E_101db841:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = edx;
    t21 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t23 = (*out_edx);
    t24 = YkWndBank_on_key_inner_step_a((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, t22), 0u, edi, t23, 0u, 0u, 0u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    goto L_101db850;
L_101db866: ;
E_101db866:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t26 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 != 0u)
    {
        eax = t27;
        edx = t29;
        goto L_101db95e;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_101db875:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t30 = CTkInputCtrl_fn_10123a70(4u, eax, 4u, (*out_edx), (pnx_esp - 0x14u), 0xa8u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    if ((uint8_t)t30 != 0u)
    {
        eax = t30;
        edx = t31;
        goto L_101db95e;
    }
    edx = t31;
E_101db890:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
        goto L_101db95e;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
E_101db8a1:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t32 = YkWndList_SetCurPos(XI_CAST(unsigned char *, ecx), 0xffffffffu, (uint32_t)(int16_t)arg2, 0u, (uint32_t)(int16_t)arg2, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    eax = t32;
    ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
    goto L_101db939;
L_101db8b9: ;
E_101db8b9:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t4 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    if (t5 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663748u));
E_101db8e0:
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t7));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (92));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663748u));
E_101db8c9:
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (92));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t6));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88));
    }
E_101db8f5:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663474u));
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t9 = (XI_GLOBAL(uint32_t, 0x10663474u));
    t10 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10663474u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t12 = (*out_edx);
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (88))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10663474u))), (uint32_t)(uintptr_t)(t11));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663474u))) + (8), (uint32_t)(uintptr_t)(self));
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663474u))) + (16), (uint32_t)(t14));
    t15 = (XI_GLOBAL(uint32_t, 0x10663474u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (24), (uint32_t)(t15));
    eax = t15;
    ecx = (XI_GLOBAL(uint32_t, 0x10663748u));
    goto L_101db939;
L_101db953: ;
E_101db953:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (YkWndBank_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))), in_edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_101db95e: ;
E_101db95e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
