/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101f6c70_101f6c70.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

void menu_roomlist_fn_101f6c70(struct menu_roomlist *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    t1 = (uint32_t)(int16_t)arg_0x4;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    if (t1 - 1u > 0x1au)
    {
        eax = t1 - 1u;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        ebp = t2;
        goto L_101f6f2d;
    }
    eax = t1 - 1u;
    ebp = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x101f6fccu + xi_ld8(XI_PTR(unsigned char *, 0x101f6ff8u + eax)) * 4u));
    switch (t3 - XI_RD)
    {
    case 0x101f6c9bu: goto L_101f6c9b;
    case 0x101f6cd8u: goto L_101f6cd8;
    case 0x101f6d06u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101f6ff8u + eax)); goto L_101f6d06;
    case 0x101f6d27u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101f6ff8u + eax)); goto L_101f6d27;
    case 0x101f6d5eu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101f6ff8u + eax)); edx = in_edx; goto L_101f6d5e;
    case 0x101f6d9bu: goto L_101f6d9b;
    case 0x101f6e2cu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101f6ff8u + eax)); goto L_101f6e2c;
    case 0x101f6e5eu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101f6ff8u + eax)); goto L_101f6e5e;
    case 0x101f6e95u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101f6ff8u + eax)); edx = in_edx; goto L_101f6e95;
    case 0x101f6ef7u: goto L_101f6ef7;
    case 0x101f6f2du: edx = in_edx; ebx = in_ebx & 0xffffff00u; goto L_101f6f2d;
    default: XI_TRAP(0x101f6c94u, "switch");
    }
    return;
L_101f6c9b: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82)) <= 0)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_101f6ccf;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if ((int16_t)eax > (int16_t)(uintptr_t)(self->field_0x20)) goto L_101f6ccf;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (78)) == 0u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (78));
        goto L_101f6f2b;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (78));
    if ((self->field_0x24) == (uint16_t)eax) goto L_101f6f2b;
L_101f6cc5: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t61 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t61;
L_101f6f20: ;
    t62 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
    t63 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x24 = (uint16_t)((uint16_t)t62);
;
    eax = (eax & 0xffff0000u) | t62;
    edx = t63;
L_101f6f2b: ;
    ebx = (in_ebx & 0xffffff00u) | 1u;
L_101f6f2d: ;
    *out_eax = eax;
    *out_edx = edx;
    t64 = (self->field_0x20);
    pnx_esp = pnx_sp0_src - 0xcu;
    t65 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx));
    t66 = (*out_edx);
    if ((int32_t)t65 >= (int16_t)t64)
    {
        eax = t65;
        edx = t66;
        edi = (in_edi & 0xffff0000u) | t64;
        t67 = (edi & 0xffff0000u) | (uint16_t)((uint16_t)edi - (self->field_0x1e));
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t68 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), t67, 0u, in_df, eax, ebp, ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), t67, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        self->field_0x24 = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76)));
;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    *out_eax = arg2;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t69 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x10u;
    t70 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(arg2));
    t71 = (*out_edx);
    if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
    {
        eax = t70;
        edx = t71;
        if (arg_0x4 == 5u)
        {
            if ((uint8_t)eax == 0u)
            {
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t72 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx));
                t73 = (*out_edx);
                if ((self->field_0x38) == 0u)
                {
                    eax = t72;
                    edx = t73;
                }
                else
                {
                    eax = t72;
                    ecx = (self->field_0x38);
                    edx = t73;
                    if ((self->field_0x20) != 0u)
                    {
                        ecx = (ecx & 0xffff0000u) | (self->field_0x20);
                        if ((int32_t)eax >= 0)
                        {
                            if ((int32_t)eax < (int16_t)ecx)
                            {
                                *out_eax = eax;
                                *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
                                t74 = ((uint32_t)(uintptr_t)self->field_0x0);
                                pnx_esp = pnx_sp0_src - 0xcu;
                                t75 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax));
                                t76 = (*out_ecx);
                                t77 = (*out_edx);
                                if ((uint8_t)t75 == 0u)
                                {
                                    eax = t75;
                                    ecx = t76;
                                    edx = t77;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    pnx_esp = pnx_sp0_src - 0xcu;
                                    t80 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                    t81 = (*out_edx);
                                    eax = t80;
                                    edx = t81;
                                }
                                else
                                {
                                    eax = t75;
                                    ecx = t76;
                                    edx = t77;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    pnx_esp = pnx_sp0_src - 0xcu;
                                    t78 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                    t79 = (*out_edx);
                                    eax = t78;
                                    edx = t79;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)ebx != 0u)
        {
            pnx_esp = pnx_sp0_src - 0xcu;
            (YkWndList_YkWndList_PrintHelp(0u, XI_PTRP(struct YkWndList *, self), 0u, edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
    *out_ebx = in_ebx;
    return;
L_101f6ccf: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (76), (uint8_t)(0u));
    edx = in_edx;
    goto L_101f6f2b;
L_101f6cd8: ;
    if (xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76)) != 1u)
    {
        eax = 1u;
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        edx = in_edx;
        goto L_101f6cc5;
    }
    ecx = ((uint32_t)(uintptr_t)self->field_0x8);
    if ((self->field_0x24) != 1u)
    {
        eax = 1u;
        edx = in_edx;
        goto L_101f6cc5;
    }
    self->field_0x1e = (uint16_t)((uint16_t)((self->field_0x1e) - 1u));
;
    if ((int16_t)(uintptr_t)(self->field_0x1e) >= 0)
    {
        eax = 1u;
        goto L_101f6f14;
    }
    self->field_0x1e = (uint16_t)(0u);
;
    eax = 1u;
    edx = in_edx;
L_101f6f19: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    t60 = (menu_roomlist_fn_101f66b0(XI_PTRP(struct menu_roomlist *, self), eax, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t60;
    goto L_101f6f20;
L_101f6d06: ;
    self->field_0x1e = (uint16_t)((uint16_t)((self->field_0x1e) - 1u));
;
    if ((int16_t)(uintptr_t)(self->field_0x1e) >= 0) goto L_101f6e4d;
    self->field_0x1e = (uint16_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0xcu;
    t52 = (menu_roomlist_fn_101f66b0(XI_PTRP(struct menu_roomlist *, self), eax, edi, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
    goto L_101f6f2b;
L_101f6d27: ;
    if ((self->field_0x47) != 0u) goto L_101f6d49;
    eax = (eax & 0xffffff00u) | (self->field_0x47);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t39 = CTkInputCtrl_fn_10123a70(0x3eu, 0xa8u, 4u, (*out_edx), (pnx_esp - 0x20u), 0xa8u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    if ((uint8_t)t39 == 0u)
    {
        eax = t39;
        edx = t40;
        ebx = in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
L_101f6d49: ;
    *out_eax = arg2;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t41 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t42 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (108))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(arg2));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if ((uint8_t)t42 != 0u)
    {
        eax = t42;
        edx = t44;
        ebx = in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
L_101f6d5e: ;
    if ((self->field_0x1e) != 0u) goto L_101f6d78;
    if ((self->field_0x24) == 1u) goto L_101f6d7d;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    t45 = ((uint32_t)(uintptr_t)self->field_0x8);
    pnx_esp = pnx_sp0_src - 0xcu;
    t46 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t45), 1u, 0u, in_df, eax, ebp, ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
L_101f6d78: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t49 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
L_101f6d7d: ;
    self->field_0x1e = (uint16_t)((uint16_t)((self->field_0x1e) - (self->field_0x18)));
;
    if ((int16_t)(uintptr_t)(self->field_0x1e) < 0)
    {
        self->field_0x1e = (uint16_t)(0u);
;
    }
    goto L_101f6f19;
L_101f6d9b: ;
    if (xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76)) != (self->field_0x18))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        goto L_101f6df6;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
    ecx = ((uint32_t)(uintptr_t)self->field_0x8);
    if ((self->field_0x24) != (uint16_t)eax) goto L_101f6df6;
    self->field_0x1e = (uint16_t)((uint16_t)((self->field_0x1e) + 1u));
;
    if ((int16_t)(uintptr_t)(self->field_0x1e) <= (int16_t)(uintptr_t)(self->field_0x22))
    {
        eax = (eax & 0xffff0000u) | (self->field_0x22);
        ecx = (ecx & 0xffff0000u) | (self->field_0x1e);
        *out_eax = eax;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t28 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t29 = (*out_edx);
        t30 = (menu_roomlist_fn_101f66b0(XI_PTRP(struct menu_roomlist *, self), t28, edi, t29, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t31 = (*out_edx);
        t32 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
        self->field_0x24 = (uint16_t)((uint16_t)t32);
;
        eax = t30;
        edx = (t31 & 0xffff0000u) | t32;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (self->field_0x22);
        self->field_0x1e = (uint16_t)((uint16_t)eax);
;
        pnx_esp = pnx_sp0_src - 0xcu;
        t25 = (menu_roomlist_fn_101f66b0(XI_PTRP(struct menu_roomlist *, self), eax, edi, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_edx);
        t27 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
        self->field_0x24 = (uint16_t)((uint16_t)t27);
;
        eax = t25;
        edx = (t26 & 0xffff0000u) | t27;
    }
    goto L_101f6f2b;
L_101f6df6: ;
    if ((int16_t)eax <= (int16_t)(uintptr_t)(self->field_0x20))
    {
        edx = (in_edx & 0xffff0000u) | (self->field_0x20);
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t36 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t37 = (*out_edx);
        t38 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
        self->field_0x24 = (uint16_t)((uint16_t)t38);
;
        eax = t36;
        edx = (t37 & 0xffff0000u) | t38;
    }
    else
    {
        edx = (in_edx & 0xffff0000u) | (self->field_0x20);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t33 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), edx, 0u, in_df, eax, ebp, ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t34 = (*out_edx);
        t35 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
        self->field_0x24 = (uint16_t)((uint16_t)t35);
;
        eax = t33;
        edx = (t34 & 0xffff0000u) | t35;
    }
    goto L_101f6f2b;
L_101f6e2c: ;
    self->field_0x1e = (uint16_t)((uint16_t)((self->field_0x1e) + 1u));
;
    if ((int16_t)(uintptr_t)(self->field_0x1e) <= (int16_t)(uintptr_t)(self->field_0x22))
    {
        eax = (eax & 0xffff0000u) | (self->field_0x22);
        ecx = (ecx & 0xffff0000u) | (self->field_0x1e);
        goto L_101f6e4d;
    }
    eax = (eax & 0xffff0000u) | (self->field_0x22);
    self->field_0x1e = (uint16_t)((uint16_t)eax);
;
    pnx_esp = pnx_sp0_src - 0xcu;
    t23 = (menu_roomlist_fn_101f66b0(XI_PTRP(struct menu_roomlist *, self), eax, edi, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    goto L_101f6f2b;
L_101f6e4d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t54 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_edx);
    t56 = (menu_roomlist_fn_101f66b0(XI_PTRP(struct menu_roomlist *, self), t54, edi, t55, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
    goto L_101f6f2b;
L_101f6e5e: ;
    if ((self->field_0x47) != 0u)
    {
        edx = in_edx;
        goto L_101f6e80;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x47);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = CTkInputCtrl_fn_10123a70(0x3eu, 0xa8u, 4u, (*out_edx), (pnx_esp - 0x20u), 0xa8u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        ebx = in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
    edx = t7;
L_101f6e80: ;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = edx;
    t8 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (108))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(arg2));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        edx = t11;
        ebx = in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
L_101f6e95: ;
    if ((self->field_0x1e) != (self->field_0x22))
    {
        edx = (edx & 0xffff0000u) | (self->field_0x1e);
        goto L_101f6ec5;
    }
    edx = (edx & 0xffff0000u) | (self->field_0x1e);
    if ((int16_t)(uintptr_t)(self->field_0x20) <= 0)
    {
        eax = (eax & 0xffff0000u) | (self->field_0x20);
        goto L_101f6eca;
    }
    eax = (eax & 0xffff0000u) | (self->field_0x20);
    if ((self->field_0x24) == (uint16_t)eax)
    {
        ecx = (ecx & 0xffff0000u) | (self->field_0x24);
        goto L_101f6eca;
    }
    ecx = (ecx & 0xffff0000u) | (self->field_0x24);
    if ((uint16_t)ecx == (self->field_0x18))
    {
        eax = (eax & 0xffff0000u) | (self->field_0x18);
        goto L_101f6eca;
    }
    eax = (eax & 0xffff0000u) | (self->field_0x18);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    t12 = ((uint32_t)(uintptr_t)self->field_0x8);
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t12), eax, 0u, in_df, eax, ebp, ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
L_101f6ec5: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
L_101f6eca: ;
    t19 = (self->field_0x18);
    self->field_0x1e = (uint16_t)((uint16_t)(t19 + (self->field_0x1e)));
;
    if ((int16_t)(uintptr_t)(self->field_0x1e) <= (int16_t)(uintptr_t)(self->field_0x22))
    {
        eax = ((eax | t19) & 0xffff0000u) | (self->field_0x22);
    }
    else
    {
        eax = ((eax | t19) & 0xffff0000u) | (self->field_0x22);
        self->field_0x1e = (uint16_t)((uint16_t)eax);
;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    t20 = (menu_roomlist_fn_101f66b0(XI_PTRP(struct menu_roomlist *, self), eax, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    t22 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
    self->field_0x24 = (uint16_t)((uint16_t)t22);
;
    eax = t20;
    edx = (t21 & 0xffff0000u) | t22;
    goto L_101f6f2b;
L_101f6ef7: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136))) + (20));
    t5 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136));
    self->field_0x1e = (uint16_t)((uint16_t)t4);
;
    if ((int16_t)t4 >= 0)
    {
        eax = t4;
        ecx = t5;
        goto L_101f6f14;
    }
    eax = t4;
    self->field_0x1e = (uint16_t)(0u);
;
    edx = in_edx;
    goto L_101f6f19;
L_101f6f14: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t58 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
    goto L_101f6f19;
}
