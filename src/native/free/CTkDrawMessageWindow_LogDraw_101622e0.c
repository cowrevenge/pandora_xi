/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101622e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_LogDraw_101622e0.h"
#include "CTkDrawMessageWindow_draw_row_101620f0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "Viewport_SetClipped_10162010.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "menu_query_fn_101620d0_101620d0.h"
#include "menu_restore_full_viewport_101620b0.h"

void CTkDrawMessageWindow_LogDraw(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x10, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x101622fbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101622fb;
    case 0x10162309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10162309;
    case 0x1016231cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1016231c;
    case 0x10162331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10162331;
    case 0x10162339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10162339;
    case 0x1016234au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1016234a;
    case 0x1016234du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1016234d;
    case 0x10162367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162367;
    case 0x10162380u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162380;
    case 0x1016239eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1016239e;
    case 0x101623a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101623a6;
    case 0x101623a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101623a8;
    case 0x101623b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101623b0;
    case 0x101623eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101623ea;
    case 0x101623f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101623f6;
    case 0x10162412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162412;
    case 0x1016242fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1016242f;
    case 0x10162433u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10162433;
    case 0x10162440u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10162440;
    case 0x10162446u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10162446;
    case 0x10162482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10162482;
    case 0x10162491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162491;
    case 0x10162499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162499;
    case 0x1016249eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1016249e;
    default: break;
    }
E_101622e0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)) == 0u)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)));
E_101622fb:
    if ((int16_t)arg_0x10 <= 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    edx = (in_edx & 0xffff0000u) | arg_0x10;
E_10162309:
    if (arg1 >> 0x10u == arg2 >> 0x10u)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    eax = (eax & 0xffff0000u) | arg1 >> 0x10u;
    ecx = (ecx & 0xffff0000u) | arg2 >> 0x10u;
E_1016231c:
    if ((int32_t)((uint32_t)(int16_t)arg5 + (uint32_t)(int16_t)ecx) < (int16_t)eax)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    eax = (uint32_t)(int16_t)eax;
    ecx = (uint32_t)(int16_t)arg5 + (uint32_t)(int16_t)ecx;
E_10162331:
    if (arg_0x18 == 0u)
    {
        ebx = in_ebx;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        esi = arg_0x18;
E_10162339:
        arg_0x18 = (uint32_t)(arg3);
        if ((int16_t)edx <= 0)
        {
            ecx = arg3;
            ebx = (uint32_t)(int16_t)edx;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            ebx = (uint32_t)(int16_t)edx;
E_1016234a:
            ebp = 0u;
            edi = (uint32_t)(int16_t)arg5 - 0x10u;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
L_1016234d: ;
E_1016234d:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            t1 = xi_ld32(XI_PTR(unsigned char *, loc_c) + (24));
            xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-28)));
            t2 = (CTkMsgWinData_CTkMsgWinData_GetPrevString(t1, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if (t2 == 0u)
            {
                ecx = t3;
                edx = t4;
                goto L_101623a8;
            }
E_10162367:
            if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (21)) & 0x40u) == 0u)
            {
                eax = edi + (uint32_t)(int16_t)(arg2 >> 0x10u);
                ecx = (uint32_t)(int16_t)arg1 + 4u;
                edx = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
                eax = edi + (uint32_t)(int16_t)(arg2 >> 0x10u);
E_10162380:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
                t5 = (uint32_t)(int16_t)arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) + 4u;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
                *out_eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34));
                *out_edx = t5;
                t6 = xi_ld16(XI_PTR(unsigned char *, esi) + (34));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t7 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), t5, eax, 0x80808080u, 0u, 0u, ebp, ebx, esi, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t8 = (*out_ecx);
                t9 = (*out_edx);
                eax = t7;
                ecx = t8;
                edx = t9;
            }
E_1016239e:
            if ((int32_t)(ebp + 1u) < (int32_t)ebx)
            {
                ebp = ebp + 1u;
                edi = edi - 0x10u;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                goto L_1016234d;
            }
E_101623a6:
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
L_101623b0: ;
E_101623b0:
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t10 = (menu_query_fn_101620d0((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = arg2;
    *out_edx = arg1;
    (Viewport_SetClipped(0u, arg1, arg2, in_df, eax, edi, esi, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    arg_0x18 = (uint32_t)(arg3);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t13 = (uint32_t)(int16_t)arg_0x10;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t13));
    if ((int16_t)arg_0x10 <= 0)
    {
        eax = t13;
        ecx = t11;
        edx = t12;
        goto L_10162499;
    }
    ebx = ebx & 0xffffff00u;
    loc_4 = t13;
E_101623ea:
    t14 = (uint32_t)(int16_t)arg5 - 0x10u;
    arg_0x10 = (uint32_t)(t14);
    loc_8 = 0u;
L_101623f6: ;
E_101623f6:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));
    t15 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t16 = (CTkMsgWinData_CTkMsgWinData_GetPrevString(xi_ld32(XI_PTR(unsigned char *, t15) + (24)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10162491;
    }
    eax = t16;
    ebp = t16;
E_10162412:
    if (xi_ld8(XI_PTR(unsigned char *, arg5) + (18)) != 1u)
    {
        ecx = arg_0x10 + (uint32_t)(int16_t)(arg2 >> 0x10u);
        goto L_10162440;
    }
    ecx = arg_0x10 + (uint32_t)(int16_t)(arg2 >> 0x10u);
E_1016242f:
    if ((uint8_t)ebx != 0u) goto L_10162440;
E_10162433:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    ebx = (ebx & 0xffffff00u) | 1u;
    loc_24 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    loc_28 = 1u;
L_10162446: ;
E_10162446:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
    t18 = (uint32_t)(int16_t)arg1 + 4u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebp));
    esi = arg5;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
    (CTkDrawMessageWindow_draw_row(ebp, xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t19 = xi_ld32(pnx_sp0 + (-8)) + 1u;
    t20 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    t21 = arg_0x10 - 0x10u;
    t22 = xi_ld32(pnx_sp0 + (-4));
    arg_0x10 = (uint32_t)(t21);
    if ((int32_t)(t20 + 1u) < (int32_t)t22)
    {
        loc_8 = t19;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_101623f6;
    }
    eax = t19;
    ecx = t22;
    edx = t21;
E_10162482:
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    (menu_restore_full_viewport(eax, ecx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_101623a8: ;
E_101623a8:
    arg_0x18 = (uint32_t)(arg3);
    eax = arg3;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_101623b0;
L_10162440: ;
E_10162440:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    loc_24 = 0u;
    loc_28 = 0u;
    goto L_10162446;
L_10162491: ;
E_10162491:
    arg_0x18 = (uint32_t)(arg3);
    ecx = arg3;
L_10162499: ;
E_10162499:
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    (menu_restore_full_viewport(eax, ecx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1016249e: ;
E_1016249e:
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
}
