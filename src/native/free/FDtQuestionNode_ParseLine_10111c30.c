/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FDtQuestionNode_ParseLine_10111c30.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtNode_ParseLine_101110d0.h"
#include "FDtNode_addSlot_101114d0.h"
#include "FDtNode_parse_slot_line_10111450.h"
#include "GNString_GetAt_10109570.h"
#include "GNString__shareData_10109260.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10315210_10315210.h"

uintptr_t FDtQuestionNode_ParseLine(struct o_10111c30_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    struct o_10111c30_v36 *ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10111c30_v36 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_10111c30_v197 **t24;
    struct o_10111c30_v197 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t4;
    struct o_10111c30_v36 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((uint16_t)arg3) < 5u)
    {
        edx = in_edx;
        goto L_10111d0b;
    }
    *out_ebx = arg2;
    *out_edx = in_edx;
    t1 = GNString_GetAt(arg2, (uint8_t *)(&g_1036bf8c), (*out_ebx));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        goto L_10111d0b;
    }
    if (((int32_t)((uint16_t)arg3)) >= ((int32_t)(((uint8_t)arg1) + 5u)))
    {
        ecx = (uintptr_t)(((unsigned char *)arg2 + XI_BY(0x20, 0x38) + ((uint8_t)arg1) * 8));
    }
    else
    {
        ecx = arg2 + 0x20u;
    }
    if (((struct o_10111c30_3 *)arg2)->f_c == 0)
    {
        edx = (uint16_t)arg3;
        goto L_10111c8d;
    }
    eax = (uintptr_t)((struct o_10111c30_3 *)arg2)->f_c;
    if (((struct o_101118b0_v22 *)eax)->f_4 == 0)
    {
        edx = ((struct o_101118b0_v22 *)eax)->f_4;
        goto L_10111c8d;
    }
    edx = ((struct o_101118b0_v22 *)eax)->f_4;
    eax = edx;
L_10111c92:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)(XI_AT(-28) fn_103128b2(eax, out_ecx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((struct o_10111c30_v36 *)(XI_AT(-28) FDtNode_addSlot((struct o_101114d0_0 *)self, t3, ecx, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        goto L_10111dfc;
    }
    ecx = t6;
    edx = t7;
    ebp = t5;
    if (((struct o_10111c30_3 *)arg2)->f_14 == 0)
    {
        goto L_10111cc0;
    }
    eax = (uintptr_t)((struct o_10111c30_3 *)arg2)->f_14;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        ecx = ((struct o_1000d400_0 *)eax)->f_4;
        goto L_10111cc0;
    }
    ecx = ((struct o_1000d400_0 *)eax)->f_4;
    eax = ecx;
L_10111cc5:;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        t8 = (uint32_t)(XI_AT(-28) fn_10315210(0u, ecx, eax, 0x3au, (*out_eax), (*out_ebx), reg_esi, (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
        esi = (uint32_t)eax;
        edi = (uintptr_t)(&g_1036bfd4);
        ecx = 6u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = *((uint8_t *)esi);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (!zf)
            {
                break;
            }
        }
        if (!zf)
        {
            ebp->f_8 = (uint8_t)1u;
        }
    }
    *out_edx = edx;
    (XI_AT(-24) GNString__shareData((uintptr_t)(&ebp->p_14), arg2 + 0x10u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    (XI_AT(-24) GNString__shareData((uintptr_t)(&ebp->p_1c), arg2 + 0x18u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t11;
    return 0u;
L_10111c8d:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_10111c92;
L_10111cc0:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_10111cc5;
L_10111d0b:;
    if (((uint16_t)arg3) < 4u)
    {
        goto L_10111da0;
    }
    if (((int32_t)((uint16_t)arg3)) >= ((int32_t)(((uint8_t)arg1) + 4u)))
    {
        eax = (uintptr_t)(&((struct o_10111c30_3 *)arg2)->a_18[(uint8_t)arg1]);
    }
    else
    {
        eax = arg2 + 0x18u;
    }
    *out_edx = (uint16_t)arg3;
    t12 = ((struct o_10111c30_v36 *)(XI_AT(-28) FDtNode_parse_slot_line((struct o_10111450_0 *)self, (struct o_10109570_0 *)arg2, eax, (*out_edx), &pnx_callee_eax, out_edx)));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        edx = t14;
        goto L_10111da0;
    }
    ecx = t13;
    edx = t14;
    ebp = t12;
    if (((struct o_10111c30_3 *)arg2)->f_c == 0)
    {
        goto L_10111d55;
    }
    eax = (uintptr_t)((struct o_10111c30_3 *)arg2)->f_c;
    if (((struct o_101118b0_v22 *)eax)->f_4 == 0)
    {
        ecx = ((struct o_101118b0_v22 *)eax)->f_4;
        goto L_10111d55;
    }
    ecx = ((struct o_101118b0_v22 *)eax)->f_4;
    eax = ecx;
L_10111d5a:;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        t15 = (uint32_t)(XI_AT(-28) fn_10315210(0u, ecx, eax, 0x3au, (*out_eax), (*out_ebx), reg_esi, (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    if (t15 == 0u)
    {
        edx = t16;
    }
    else
    {
        eax = t15;
        edx = t16;
        esi = (uint32_t)eax;
        edi = (uintptr_t)(&g_1036bfd4);
        ecx = 6u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = *((uint8_t *)esi);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (!zf)
            {
                break;
            }
        }
        if (!zf)
        {
            ebp->f_8 = (uint8_t)1u;
        }
    }
    *out_edx = edx;
    (XI_AT(-24) GNString__shareData((uintptr_t)(&ebp->p_14), arg2 + 8u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    (XI_AT(-24) GNString__shareData((uintptr_t)(&ebp->p_1c), arg2 + 0x10u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t18;
    return 0u;
L_10111d55:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_10111d5a;
L_10111da0:;
    if (((uint16_t)arg3) < 5u)
    {
        goto L_10111dfc;
    }
    *out_ebx = arg2;
    *out_edx = edx;
    t19 = GNString_GetAt(arg2, (uint8_t *)(&g_1036bf9c), (*out_ebx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 != 0)
    {
        goto L_10111dfc;
    }
    ecx = t20;
    edx = t21;
    if (((struct o_10111c30_3 *)arg2)->f_c == 0)
    {
        goto L_10111dc8;
    }
    eax = (uintptr_t)((struct o_10111c30_3 *)arg2)->f_c;
    if (((struct o_101118b0_v22 *)eax)->f_4 == 0)
    {
        ecx = ((struct o_101118b0_v22 *)eax)->f_4;
        goto L_10111dc8;
    }
    ecx = ((struct o_101118b0_v22 *)eax)->f_4;
    eax = ecx;
L_10111dcd:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (uint32_t)(XI_AT(-24) fn_103128b2(eax, out_ecx));
    t23 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t24 = (FDtHist_wraps_LinkedText_shared_step((struct o_101115b0_0 *)self, t22, &pnx_callee_eax), ((struct o_10111c30_v197 **)pnx_callee_eax));
    }
    if (t24 == 0)
    {
        goto L_10111dfc;
    }
    eax = (uintptr_t)t24;
    *out_eax = (uintptr_t)((struct o_10111c30_v197 **)eax);
    *out_edx = (uintptr_t)(*((struct o_10111c30_v197 **)eax));
    t25 = *((struct o_10111c30_v197 **)eax);
    t26 = XI_CALL_AT(-16, (uintptr_t)t25->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10111c30_v197 **)eax), (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4);
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return t26;
L_10111dc8:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_10111dcd;
L_10111dfc:;
    *out_ebx = arg2;
    *out_edx = arg4;
    {
        l_14.f_0 = arg4;
        pnx_callee_eax = (*out_eax);
        t28 = (XI_AT(-36) FDtNode_ParseLine(0u, (uintptr_t)self, arg1, (struct o_101110d0_3 *)arg2, arg3, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t29;
    return t28;
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtQuestionNode_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtQuestionNode_ParseLine((struct o_10111c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
