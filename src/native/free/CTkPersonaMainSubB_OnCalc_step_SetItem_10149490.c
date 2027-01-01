/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149490 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_10149490.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit */
#ifdef XI_JUDGE32
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_101491a0.h"
#ifdef XI_STACK
#define CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25) (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25) (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(sp, ...) (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit)(__VA_ARGS__)
#endif
void CTkPersonaMainSubB_OnCalc_step_SetItem(struct o_10149490_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_esi = (uintptr_t)self;
    *out_edi = 0u;
    (XI_AT(-24) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = self->f_5c;
    self->f_3c = 0u;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    if (t3 == 0)
    {
        eax = t3;
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = t3;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        t4 = (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        self->f_5c = 0u;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (self->f_5c != 0)
    {
        edi = 0u;
    }
    else
    {
        {
            l_c.f_0 = in_ebx;
            l_8.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = (XI_AT(-20) Allocator_Generic(XI_ROOM(0x1f80u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (*out_edx);
        if (t7 == 0)
        {
            edx = t8;
            eax = 0u;
            edi = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
            ebx = t7;
            ebp = 0x60u;
            edi = ebx;
        L_101494de:;
            *out_eax = eax;
            *out_edx = edx;
            t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
            t10 = (*out_edx);
            if (ebp != 1u)
            {
                eax = t9;
                edx = t10;
                ebp = ebp - 1u;
                edi = (uint32_t)edi + 0x54u;
                goto L_101494de;
            }
            edx = t10;
            edi = (uint32_t)edi + 0x54u;
            eax = ebx;
        }
        self->f_5c = eax;
    }
    t11 = self->f_50;
    self->f_51 = (uint8_t)0u;
    if (((int8_t)t11) < 6)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t11;
        goto L_10149531;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t11;
    if (((uint8_t)eax) == 0x1au)
    {
        goto L_10149531;
    }
    if ((((uint32_t)((int8_t)eax)) + 0x1au) == 0u)
    {
        edi = ((uint32_t)((int8_t)eax)) + 0x1au;
        goto L_10149531;
    }
    ecx = (uint32_t)((int8_t)eax);
    edi = ((uint32_t)((int8_t)eax)) + 0x1au;
    *out_edx = edx;
    t12 = (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(-24, 0x0u, (uintptr_t)self, (uint32_t)ecx, 0u, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(-24, 0x0u, (uintptr_t)self, (uint32_t)edi, 1u, t12, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    loc_c = 1u;
    loc_10 = 2u;
    loc_14 = ((uint32_t)edi) + 0x20u;
    edi = ((uint32_t)edi) + 0x20u;
L_10149539:;
    *out_edx = edx;
    t16 = (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(-24, 0x0u, (uintptr_t)self, loc_14, loc_10, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), loc_c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (self->f_51 == 0u)
    {
        eax = ((uint32_t)t16 & 0xffffff00u) | self->f_51;
        edx = t18;
    }
    else
    {
        eax = ((uint32_t)t16 & 0xffffff00u) | self->f_51;
        ecx = t17;
        t19 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((uint32_t)eax))));
        t20 = self->f_5c;
        *out_esi = (uintptr_t)self;
        *out_edi = (uint32_t)edi;
        *out_eax = (uint32_t)eax;
        t21 = (XI_AT(-24) YkWndList_SetItem((struct o_101f7020_0 *)self, t20, t19, 1u, t20, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    if (((int8_t)self->f_53) > 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_53;
        t23 = ((uint32_t)((int8_t)((uint32_t)eax))) - 1u;
        (XI_AT(-20) YkWndList_SetCurPos((uintptr_t)self, t23, 0u, 0u, t23, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), 0u, 0u, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    self->f_53 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10149531:;
    loc_c = 0u;
    loc_10 = 0u;
    loc_14 = (uint32_t)((int8_t)eax);
    eax = (uint32_t)((int8_t)eax);
    goto L_10149539;
    return;
}

#undef CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc_step_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CTkPersonaMainSubB_OnCalc_step_SetItem((struct o_10149490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
