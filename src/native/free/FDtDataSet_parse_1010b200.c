/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b200 */
#define XI_TYPED
#include "FDtDataSet_parse_1010b200.h"
#include "FDtDataSet_FDtDataSet_do_GetNode_1010b6d0.h"
#include "FDtDataSet_close_file_1010c520.h"
#include "FDtDataSet_do_Empty_1010c590.h"
#include "FDtDataSet_open_file_1010c550.h"
#include "FDtDataSet_wraps__copyData_10109c60.h"
#include "FDtObject_ctor_10112550.h"
#include "GNString_GetAt_10109570.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_103128b2_103128b2.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: GNString_ctor_PCUc */
#ifdef XI_JUDGE32
#include "GNString_ctor_PCUc_10109120.h"
#ifdef XI_STACK
#define GNString_ctor_PCUc(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_PCUc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define GNString_ctor_PCUc(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_PCUc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void GNString_ctor_PCUc(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_ctor_PCUc(sp, ...) (GNString_ctor_PCUc)(__VA_ARGS__)
#endif
/* not converted yet: NetCellFont_RefStringCtor */
#ifdef XI_JUDGE32
#include "NetCellFont_RefStringCtor_10109140.h"
#ifdef XI_STACK
#define NetCellFont_RefStringCtor(sp, a0, a1, a3, a4, a5, a6) (NetCellFont_RefStringCtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define NetCellFont_RefStringCtor(sp, a0, a1, a3, a4, a5, a6) (NetCellFont_RefStringCtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void NetCellFont_RefStringCtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define NetCellFont_RefStringCtor(sp, ...) (NetCellFont_RefStringCtor)(__VA_ARGS__)
#endif
/* not converted yet: FDtDataSet_do_text_ctor */
#ifdef XI_JUDGE32
#include "FDtDataSet_do_text_ctor_101125b0.h"
#ifdef XI_STACK
#define FDtDataSet_do_text_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(FDtDataSet_do_text_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define FDtDataSet_do_text_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(FDtDataSet_do_text_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t FDtDataSet_do_text_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FDtDataSet_do_text_ctor(sp, ...) (FDtDataSet_do_text_ctor)(__VA_ARGS__)
#endif
uintptr_t FDtDataSet_parse(uint32_t pnx_entry, struct o_1010b200_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1010b200_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10cc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4300)))
#define l_10c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4296)))
#define l_10c4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4292)))
#define l_10c0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4288)))
#define l_10bc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4284)))
#define l_10b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4280)))
#define l_10b1 (*(uint8_t *)(uintptr_t)(xi_my + (-4273)))
#define l_10b0 (*(struct o_1010b200_v95 *)(uintptr_t)(xi_my + (-4272)))
#define l_10a8 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-4264)))
#define l_10a0 (*(struct o_1010b200_v95 *)(uintptr_t)(xi_my + (-4256)))
#define l_1098 ((uintptr_t *)(uintptr_t)(xi_my + (-4248)))
#define l_1094 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4244)))
#define l_1090 (*(uintptr_t *)(uintptr_t)(xi_my + (-4240)))
#define l_1018 (*(struct o_1010b200_v183 *)(uintptr_t)(xi_my + (-4120)))
#else
    struct o_10010020_4 l_10cc;
    struct o_100013c0_t3 l_10c8;
    struct o_10010020_4 l_10c4;
    struct o_10010020_4 l_10c0;
    struct o_10010020_4 l_10bc;
    struct o_100013c0_t3 l_10b8;
    uint8_t l_10b1;
    struct o_1010b200_v95 l_10b0;
    struct o_10109430_1 l_10a8;
    struct o_1010b200_v95 l_10a0;
    uintptr_t l_1098[1];
    struct o_100013c0_t3 l_1094;
    uintptr_t l_1090;
    struct o_1010b200_v183 l_1018;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10b8;
    uintptr_t loc_10bc;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1010b200_v95 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1010b200_v95 *t18;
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
    struct o_1010b200_v95 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10109c60_0 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10109c60_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10bc = l_10bc.f_0;
            loc_10b8 = l_10b8.f_0;
            goto E_1010b2cd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1010b2e7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1010b317;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1010b347;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1010b35b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1010b35d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10bc = l_10bc.f_0;
            loc_10b8 = l_10b8.f_0;
            goto E_1010b3a3;
        default:
            break;
    }
    l_10b8.f_0 = in_ebx;
    l_10bc.f_0 = in_esi;
    l_10c0.f_0 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (FDtObject_ctor((struct o_10112550_0 *)self, 0u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    self->f_10 = 0;
    self->f_18 = 0;
    self->f_14 = 0u;
    self->f_1c = 0;
    self->f_24 = 0;
    self->f_20 = 0;
    self->f_20 = (struct o_1010afc0_v1 *)(&self->f_10);
    self->f_18 = (struct o_n18139 *)(&self->f_1c);
    self->f_8 = (uintptr_t)c_10332e50;
    self->f_c_1 = (uint8_t)1u;
    self->f_e_2 = (uint16_t)0u;
    self->f_34 = 0;
    self->f_3c = 0;
    self->f_38 = 0u;
    self->f_40 = 0;
    self->f_48 = 0;
    self->f_44 = 0;
    self->f_44 = (struct o_1010afc0_v1 *)(&self->f_34);
    self->f_3c = (struct o_n18132 *)(&self->f_40);
    self->f_2c = (uintptr_t)c_10332e54;
    self->f_30 = (uint8_t)1u;
    self->f_32 = (uint16_t)0u;
    self->f_58 = 0;
    self->f_60 = 0;
    self->f_5c = 0u;
    self->f_64 = 0;
    self->f_6c = 0;
    self->f_68 = 0;
    self->f_68 = (struct o_1010afc0_v1 *)(&self->f_58);
    self->f_60 = (struct o_1010b6d0_v36 *)(&self->f_64);
    self->f_50 = (uintptr_t)c_10332e58;
    self->f_54 = (uint8_t)1u;
    self->f_56 = (uint16_t)0u;
    l_10c0.f_0 = arg1;
    self->f_0 = (uintptr_t)c_10332e5c;
    *out_eax = arg1;
    *out_edx = ((uint32_t)t1 & 0xffffff00u) | 1u;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t2 = ((XI_AT(-4292) FDtDataSet_open_file((struct o_1010c550_0 *)(&l_1018), arg1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (GNString_fn_10109110((uintptr_t)(&l_10a8), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = ((struct o_10109c60_0 *)(XI_AT(-4288) FDtDataSet_do_Empty((struct o_1010c590_0 *)(&l_1018), t4, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t7 = (*out_edx);
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        edx = t7;
        loc_10b8 = in_ebx;
        loc_10bc = in_esi;
        goto L_1010b3a3;
    }
    eax = (uintptr_t)t6;
    loc_10b8 = in_ebx;
    loc_10bc = in_esi;
L_1010b2cd:;
E_1010b2cd:;
    l_10c0.f_0 = 0u;
    l_10c4.f_0 = (uintptr_t)(&l_10a8);
    l_10c8.f_0 = 0x20u;
    l_10cc.f_0 = (uintptr_t)(l_1098);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(l_1098);
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-4304) FDtDataSet_wraps__copyData((struct o_10109c60_0 *)eax, l_1098, 0x20u, (uintptr_t)(&l_10a8), 0u, (*out_ebx), reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (((uint16_t)t8) <= 2u)
    {
        eax = t8;
        edx = t9;
        goto L_1010b347;
    }
    edx = t9;
E_1010b2e7:;
    t10 = l_1098[0];
    l_10c0.f_0 = t10;
    *out_eax = t10;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t11 = (GNString_ctor_PCUc(-4292, (uintptr_t)(&l_10a0), t10, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_1010b200_v95 *)pnx_callee_eax));
    }
    t12 = (*out_edx);
    l_10c0.f_0 = (uintptr_t)(&g_1036bf24);
    *out_ebx = 0u;
    *out_edx = t12;
    t13 = GNString_GetAt((uintptr_t)t11, (uint8_t *)(&g_1036bf24), (*out_ebx));
    t14 = (*out_edx);
    l_10b1 = (uint8_t)(t13 == 0);
    *out_edx = t14;
    t15 = (XI_AT(-4288) NetCellFont_Release((struct o_101090a0_0 *)(&l_10a0), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t16 = (*out_edx);
    if (l_10b1 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_1010b347;
    }
    eax = t15;
    edx = t16;
E_1010b317:;
    t17 = l_1094.f_0;
    l_10c0.f_0 = t17;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t18 = (GNString_ctor_PCUc(-4292, (uintptr_t)(&l_10b0), t17, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_1010b200_v95 *)pnx_callee_eax));
    }
    t19 = (*out_edx);
    l_10c0.f_0 = (uintptr_t)(&g_1036bf1c);
    *out_ebx = 0u;
    *out_edx = t19;
    t20 = GNString_GetAt((uintptr_t)t18, (uint8_t *)(&g_1036bf1c), (*out_ebx));
    t21 = (*out_edx);
    l_10b1 = (uint8_t)(t20 == 0);
    *out_edx = t21;
    t22 = (XI_AT(-4288) NetCellFont_Release((struct o_101090a0_0 *)(&l_10b0), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (l_10b1 != 0u)
    {
        eax = t22;
        ecx = t23;
        goto L_1010b35d;
    }
    eax = t22;
    edx = t24;
L_1010b347:;
E_1010b347:;
    *out_edx = edx;
    t36 = ((struct o_10109c60_0 *)(XI_AT(-4288) FDtDataSet_do_Empty((struct o_1010c590_0 *)(&l_1018), eax, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t37 = (*out_edx);
    if (t36 != 0)
    {
        eax = (uintptr_t)t36;
        loc_10b8 = l_10b8.f_0;
        loc_10bc = l_10bc.f_0;
        goto L_1010b2cd;
    }
    eax = (uintptr_t)t36;
    edx = t37;
E_1010b35b:;
    loc_10b8 = l_10b8.f_0;
    loc_10bc = l_10bc.f_0;
L_1010b3a3:;
E_1010b3a3:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = (XI_AT(-4288) NetCellFont_Release((struct o_101090a0_0 *)(&l_10a8), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t39 = (*out_edx);
    ((XI_AT(-4288) FDtDataSet_close_file((struct o_1010c520_0 *)(&l_1018), t39, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = l_10b8.f_0;
    *out_esi = l_10bc.f_0;
    return (uintptr_t)self;
L_1010b35d:;
E_1010b35d:;
    t25 = l_1090;
    l_10c0.f_0 = t25;
    *out_eax = eax;
    *out_edx = t25;
    {
        *out_ecx = ecx;
        t26 = (XI_AT(-4292) fn_103128b2(t25, out_ecx));
    }
    t27 = (*out_edx);
    self->f_4 = t26;
    l_10c0.f_0 = (uintptr_t)(&g_1036bf1c);
    *out_edx = t27;
    {
        pnx_callee_esi = (*out_esi);
        t28 = (NetCellFont_RefStringCtor(-4292, (uintptr_t)(&l_10b0), (uintptr_t)(&g_1036bf1c), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_1010b200_v95 *)pnx_callee_eax));
    }
    t29 = (*out_edx);
    l_10c0.f_0 = (uintptr_t)t28;
    l_10c4.f_0 = (uintptr_t)(&l_1018);
    l_10c8.f_0 = arg2;
    *out_eax = (uintptr_t)(&l_1018);
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((uint32_t)FDtDataSet_do_text_ctor(-4300, 0x0u, (uintptr_t)self, arg2, (uintptr_t)(&l_1018), (uintptr_t)t28, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg2, (uintptr_t)(&l_1018), (uintptr_t)t28));
    }
    t31 = (uint32_t)(*out_edx);
    *out_edx = t31;
    t32 = (XI_AT(-4288) NetCellFont_Release((struct o_101090a0_0 *)(&l_10b0), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t33 = (uint32_t)(*out_edx);
    *out_edx = t33;
    t34 = (FDtDataSet_FDtDataSet_do_GetNode((struct o_1010b6d0_0 *)self, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    loc_10b8 = l_10b8.f_0;
    loc_10bc = l_10bc.f_0;
    goto L_1010b3a3;
    return 0u;
}

#undef GNString_fn_10109110
#undef GNString_ctor_PCUc
#undef NetCellFont_RefStringCtor
#undef FDtDataSet_do_text_ctor
#undef l_1018
#undef l_1090
#undef l_1094
#undef l_1098
#undef l_10a0
#undef l_10a8
#undef l_10b0
#undef l_10b1
#undef l_10b8
#undef l_10bc
#undef l_10c0
#undef l_10c4
#undef l_10c8
#undef l_10cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_parse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) FDtDataSet_parse(((a0) == 0x1010b2cdu ? 1u : (a0) == 0x1010b2e7u ? 2u : (a0) == 0x1010b317u ? 3u : (a0) == 0x1010b347u ? 4u : (a0) == 0x1010b35bu ? 5u : (a0) == 0x1010b35du ? 6u : (a0) == 0x1010b3a3u ? 7u : 0u), (struct o_1010b200_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1010b200_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
