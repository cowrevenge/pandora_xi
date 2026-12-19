/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_update_mouse_hover_10203fe0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "menu_raid2_fn_10202c20_10202c20.h"

void YkWndPartyList_update_mouse_hover(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    int64_t q14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10203ff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-36))); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10203ff9;
    case 0x1020402fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-36))); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1020402f;
    case 0x1020403eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020403e;
    case 0x1020404fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020404f;
    case 0x1020405du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020405d;
    case 0x1020405fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020405f;
    case 0x10204067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10204067;
    case 0x1020406eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020406e;
    case 0x1020407cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020407c;
    case 0x10204092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10204092;
    case 0x10204098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10204098;
    case 0x102040b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102040b9;
    case 0x102040c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102040c8;
    case 0x102040cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102040cd;
    case 0x102040cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102040cf;
    case 0x102040d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102040d7;
    case 0x102040deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102040de;
    case 0x102040e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102040e4;
    case 0x10204101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10204101;
    case 0x10204116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10204116;
    case 0x10204122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10204122;
    case 0x1020412au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020412a;
    case 0x10204130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204130;
    default: break;
    }
E_10203fe0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    *out_edx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-52)));
    t1 = (menu_raid2_fn_10202c20((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        edx = t2;
E_10203ff9:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x106643acu))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
        t3 = (XI_GLOBAL(uint32_t, 0x106643fcu));
        t4 = (XI_GLOBAL(uint32_t, 0x106643b0u));
        xi_st8(pnx_sp0 + (-20), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
        xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-37), (uint8_t)(0u));
        if (t3 != 0u)
        {
            loc_2c = in_ebx;
            loc_30 = in_esi;
            loc_34 = in_edi;
        }
        else
        {
            eax = t3;
E_1020402f:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t5 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            if ((uint8_t)t5 == 0u)
            {
                edx = t6;
                goto L_10204098;
            }
            edx = t6;
E_1020403e:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_1020404f:
                t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
                t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
                eax = t8;
                edx = t7;
            }
E_1020405d:
            edi = 0u;
L_1020405f: ;
E_1020405f:
            if (xi_ld32(XI_PTR(unsigned char *, edi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) == 0u) goto L_10204092;
            esi = xi_ld32(XI_PTR(unsigned char *, edi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
E_10204067:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_10204092;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_1020406e:
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t9 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)));
            t10 = (*out_edx);
            if ((uint8_t)t9 == 0u)
            {
                eax = t9;
                edx = t10;
                goto L_10204092;
            }
            edx = t10;
E_1020407c:
            t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t12 = CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, 0x10621838u), t11, t11, (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_edx);
            if ((uint8_t)t12 == 0u)
            {
                edx = t13;
                goto L_10204116;
            }
            eax = t12;
            edx = t13;
L_10204092: ;
E_10204092:
            if ((int32_t)(edi + 1u) < 3)
            {
                edi = edi + 1u;
                goto L_1020405f;
            }
L_10204098: ;
E_10204098:
            q14 = (int64_t)cow_muls(0x2aaaaaabu, (XI_GLOBAL(uint32_t, 0x106643e0u)));
            t15 = cow_qhi(q14) + (cow_qhi(q14) >> 0x1fu);
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t15 * 8u - 0x18u))) + (8)) == 0u)
            {
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                goto L_10204130;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t15 * 8u - 0x18u))) + (8));
            edx = t15;
            esi = t15;
E_102040b9:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t16 = CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, 0x10621838u), eax, eax, (uint32_t *)(uintptr_t)(out_edx));
            t17 = (*out_edx);
            if ((uint8_t)t16 != 0u)
            {
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                goto L_10204130;
            }
            edx = t17;
E_102040c8:
            xi_st8(XI_PTR(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint8_t)(1u));
L_102040cd: ;
E_102040cd:
            edi = 0u;
L_102040cf: ;
E_102040cf:
            if (xi_ld32(XI_PTR(unsigned char *, edi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
E_102040d7:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_102040de:
                    if (xi_ld8(XI_PTR(unsigned char *, edi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))) == 0u)
                    {
E_10204122:
                        t25 = (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (52)) | 1u);
                        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t25));
                    }
                    else
                    {
E_102040e4:
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
                        *out_eax = eax;
                        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                        t18 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), esi, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t19 = (*out_edx);
                        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0xfffffffeu;
                        t21 = xi_ld8(pnx_sp0 + (-37));
                        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t20));
                        if ((uint8_t)t21 == 0u)
                        {
                            edx = t19;
                        }
                        else
                        {
E_10204101:
                            t22 = edi * 6u + 1u;
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(t22));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (0));
                            t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (0));
                            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), 9u, (uint32_t)(uintptr_t)(t22));
                            t24 = (*out_edx);
                            edx = t24;
                        }
                    }
                }
            }
E_1020412a:
            if ((int32_t)(edi + 1u) < 3)
            {
                edi = edi + 1u;
                goto L_102040cf;
            }
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
    }
L_10204130: ;
E_10204130:
    *out_ebx = loc_2c;
    *out_esi = loc_30;
    *out_edi = loc_34;
    return;
L_10204116: ;
E_10204116:
    xi_st8(XI_PTR(unsigned char *, edi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-37), (uint8_t)(1u));
    goto L_102040cd;
}
