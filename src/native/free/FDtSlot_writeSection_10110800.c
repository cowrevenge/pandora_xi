/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110800 */
#define XI_TYPED
#include "FDtSlot_writeSection_10110800.h"
#include "FDtCondition_IsEmpty_1010a780.h"
#include "FDtCondition_MakeOpeString_1010acd0.h"
#include "NetCellFont_Release_101090a0.h"

/* not converted yet: FDtCondition_MakeAttrString */
#ifdef XI_JUDGE32
#include "FDtCondition_MakeAttrString_1010abb0.h"
#ifdef XI_STACK
#define FDtCondition_MakeAttrString(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(FDtCondition_MakeAttrString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define FDtCondition_MakeAttrString(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(FDtCondition_MakeAttrString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t FDtCondition_MakeAttrString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtCondition_MakeAttrString(sp, ...) (FDtCondition_MakeAttrString)(__VA_ARGS__)
#endif
/* not converted yet: FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900 */
#ifdef XI_JUDGE32
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900_10112900.h"
#ifdef XI_STACK
#define FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(sp, ...) (FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900)(__VA_ARGS__)
#endif
uint32_t FDtSlot_writeSection(struct o_10110800_0 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10109430_1 l_10;
    struct o_10109430_1 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    struct o_10110800_v28 *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_100057d0_v234 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (self->f_20 == 0)
    {
        eax = (uintptr_t)self->f_20;
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_20;
        edx = (uintptr_t)((struct o_10067b70_2 *)eax)->f_4;
    }
    if (eax == 0)
    {
        goto L_10110825;
    }
    if (((uint8_t *)edx) == 0)
    {
        goto L_10110825;
    }
    if ((*((uint8_t *)edx)) != 0u)
    {
        goto L_10110848;
    }
L_10110825:;
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&self->a_c[0]);
    t4 = self->f_4;
    l_24.f_0 = t4;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&g_1036bf8c);
    l_30.f_0 = 2u;
    l_34.f_0 = arg1;
    l_38.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)(&self->a_c[0]);
    *out_edx = (uintptr_t)((uint8_t *)edx);
    {
        l_38.f_0 = (uintptr_t)self;
        l_1c.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        reg_ecx = t4;
        t5 = FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(-60, 0x0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), arg1, 2u, (uintptr_t)(&g_1036bf8c), 0u, t4, (uintptr_t)(&self->a_c[0]), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, arg1, 2u, (uintptr_t)(&g_1036bf8c), 0u, t4, (uintptr_t)(&self->a_c[0]));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1011086e:;
    if (self->f_24 != 0)
    {
        ecx = self->f_24;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t7 = (FDtCondition_IsEmpty((struct o_1010a780_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
        }
        t8 = (*out_edx);
        if (((uint8_t)t7) != 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            eax = t7;
            l_1c.f_0 = (uintptr_t)(&l_8);
            *out_edx = (uintptr_t)(&l_8);
            FDtCondition_MakeAttrString(-32, (uintptr_t)self->f_24, (uintptr_t)(&l_8), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t9 = (*out_edx);
            l_1c.f_0 = (uintptr_t)(&l_10);
            (XI_AT(-32) FDtCondition_MakeOpeString((struct o_1010acd0_0 *)self->f_24, &l_10, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
            l_1c.f_0 = 0u;
            t10 = (uintptr_t)(&self->f_24->p_20);
            l_20.f_0 = t10;
            l_24.f_0 = (uintptr_t)(&l_10);
            l_28.f_0 = (uintptr_t)(&l_8);
            t11 = self->f_4;
            l_2c.f_0 = t11;
            l_30.f_0 = 0u;
            l_34.f_0 = (uintptr_t)(&g_1036bf84);
            l_38.f_0 = 2u;
            l_3c.f_0 = (uint32_t)arg1;
            l_40.f_0 = (uintptr_t)self;
            *out_eax = (uintptr_t)(&l_8);
            *out_edx = (uintptr_t)(&l_10);
            {
                l_40.f_0 = (uintptr_t)self;
                l_24.f_0 = (uintptr_t)(&l_10);
                l_20.f_0 = t10;
                l_1c.f_0 = 0u;
                pnx_callee_eax = (*out_eax);
                reg_ecx = t11;
                t12 = FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(-68, 0x0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), arg1, 2u, (uintptr_t)(&g_1036bf84), 0u, t11, (uintptr_t)(&l_8), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, arg1, 2u, (uintptr_t)(&g_1036bf84), 0u, t11, (uintptr_t)(&l_8));
            }
            t13 = (*out_edx);
            *out_edx = t13;
            t14 = (XI_AT(-28) NetCellFont_Release((struct o_101090a0_0 *)(&l_10), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
            t15 = (*out_edx);
            *out_edx = t15;
            t16 = (XI_AT(-28) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    if (self->f_28 != 0)
    {
        ecx = self->f_28;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t18 = (FDtCondition_IsEmpty((struct o_1010a780_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
        }
        t19 = (*out_edx);
        if (((uint8_t)t18) != 0u)
        {
            edx = t19;
        }
        else
        {
            eax = t18;
            l_1c.f_0 = (uintptr_t)(&l_10);
            *out_edx = (uintptr_t)(&l_10);
            FDtCondition_MakeAttrString(-32, (uintptr_t)self->f_28, (uintptr_t)(&l_10), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t20 = (*out_edx);
            l_1c.f_0 = (uintptr_t)(&l_8);
            (XI_AT(-32) FDtCondition_MakeOpeString((struct o_1010acd0_0 *)self->f_28, &l_8, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
            l_1c.f_0 = 0u;
            t21 = (uintptr_t)(&self->f_28->p_20);
            l_20.f_0 = t21;
            l_24.f_0 = (uintptr_t)(&l_8);
            l_28.f_0 = (uintptr_t)(&l_10);
            t22 = self->f_4;
            l_2c.f_0 = t22;
            l_30.f_0 = 0u;
            l_34.f_0 = (uintptr_t)(&g_1036bf7c);
            l_38.f_0 = 2u;
            l_3c.f_0 = (uint32_t)arg1;
            l_40.f_0 = (uintptr_t)self;
            *out_eax = (uintptr_t)(&l_10);
            *out_edx = (uintptr_t)(&l_8);
            {
                l_40.f_0 = (uintptr_t)self;
                l_24.f_0 = (uintptr_t)(&l_8);
                l_20.f_0 = t21;
                l_1c.f_0 = 0u;
                pnx_callee_eax = (*out_eax);
                reg_ecx = t22;
                t23 = FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(-68, 0x0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), arg1, 2u, (uintptr_t)(&g_1036bf7c), 0u, t22, (uintptr_t)(&l_10), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, arg1, 2u, (uintptr_t)(&g_1036bf7c), 0u, t22, (uintptr_t)(&l_10));
            }
            t24 = (*out_edx);
            *out_edx = t24;
            t25 = (XI_AT(-28) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
            t26 = (*out_edx);
            *out_edx = t26;
            (XI_AT(-28) NetCellFont_Release((struct o_101090a0_0 *)(&l_10), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
            t27 = (*out_edx);
            edx = t27;
        }
    }
    esi = (uintptr_t)self->f_40;
L_1011093d:;
    if (((struct o_10110800_v136 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10110800_v136 *)esi)->f_4;
        goto L_1011095e;
    }
    if (((struct o_10110800_v136 *)esi)->f_8 == 0)
    {
        eax = ((struct o_10110800_v136 *)esi)->f_8;
        goto L_1011095e;
    }
    eax = ((struct o_10110800_v136 *)esi)->f_8;
    l_1c.f_0 = arg1;
    *out_edx = (uintptr_t)((struct o_10110800_v136 *)esi)->f_0->f_0;
    t28 = ((struct o_10110800_v136 *)esi)->f_0->f_0;
    XI_CALL_AT(-24, (uintptr_t)t28->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10110800_v136 *)esi)->f_0, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t29 = (*out_edx);
    if (((struct o_10110800_v136 *)esi)->f_8 == 0)
    {
        edx = t29;
    }
    else
    {
        eax = ((struct o_10110800_v136 *)esi)->f_8;
        edx = t29;
        esi = eax;
    }
    goto L_1011093d;
L_10110848:;
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&self->a_c[0]);
    l_24.f_0 = (uintptr_t)(&self->a_c[4]);
    l_28.f_0 = (uintptr_t)(&self->a_c[2]);
    t1 = self->f_4;
    l_2c.f_0 = t1;
    l_30.f_0 = 0u;
    l_34.f_0 = (uintptr_t)(&g_1036bf8c);
    l_38.f_0 = 2u;
    l_3c.f_0 = (uint32_t)arg1;
    l_40.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)(&self->a_c[2]);
    *out_edx = (uintptr_t)(&self->a_c[0]);
    {
        l_40.f_0 = (uintptr_t)self;
        l_24.f_0 = (uintptr_t)(&self->a_c[4]);
        l_20.f_0 = (uintptr_t)(&self->a_c[0]);
        l_1c.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        reg_ecx = t1;
        t2 = FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(-68, 0x0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), arg1, 2u, (uintptr_t)(&g_1036bf8c), 0u, t1, (uintptr_t)(&self->a_c[2]), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, arg1, 2u, (uintptr_t)(&g_1036bf8c), 0u, t1, (uintptr_t)(&self->a_c[2]));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    goto L_1011086e;
L_1011095e:;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef FDtCondition_MakeAttrString
#undef FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSlot_writeSection(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FDtSlot_writeSection((struct o_10110800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
