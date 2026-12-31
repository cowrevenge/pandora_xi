/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10278810 */
#define XI_TYPED
#include "SqmdModel_LinkShape_10278810.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "SqmdModel_LookupKind2_10279d70.h"

/* not converted yet: sqMemRealloc */
#ifdef XI_JUDGE32
#include "sqMemRealloc_10275eb0.h"
#ifdef XI_STACK
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t sqMemRealloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemRealloc(sp, ...) (sqMemRealloc)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: SqsnScene_LayerAddItem */
#ifdef XI_JUDGE32
#include "SqsnScene_LayerAddItem_1028ee00.h"
#ifdef XI_STACK
#define SqsnScene_LayerAddItem(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(SqsnScene_LayerAddItem)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define SqsnScene_LayerAddItem(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(SqsnScene_LayerAddItem)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t SqsnScene_LayerAddItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqsnScene_LayerAddItem(sp, ...) (SqsnScene_LayerAddItem)(__VA_ARGS__)
#endif
/* not converted yet: SqsnScene_ShadowAddMember */
#ifdef XI_JUDGE32
#include "SqsnScene_ShadowAddMember_1028f3e0.h"
#ifdef XI_STACK
#define SqsnScene_ShadowAddMember(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (SqsnScene_ShadowAddMember)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define SqsnScene_ShadowAddMember(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (SqsnScene_ShadowAddMember)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void SqsnScene_ShadowAddMember(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqsnScene_ShadowAddMember(sp, ...) (SqsnScene_ShadowAddMember)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void SqmdModel_LinkShape(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg5, struct o_10278810_4 *arg1, uintptr_t arg2, struct o_10278810_6 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(uintptr_t *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(uintptr_t *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(uintptr_t *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(uintptr_t *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(uintptr_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(uintptr_t *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_1026ea20_v331 **)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(uintptr_t *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uintptr_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(uintptr_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uintptr_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uintptr_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_n18610 *)(uintptr_t)(xi_my + (-264)))
#else
    uintptr_t l_138;
    uintptr_t l_134;
    uintptr_t l_130;
    uintptr_t l_12c;
    uintptr_t l_128;
    uintptr_t l_124;
    struct o_1026ea20_v331 *l_120;
    uintptr_t l_11c;
    uintptr_t l_118;
    uintptr_t l_114;
    uintptr_t l_110;
    uintptr_t l_10c;
    struct o_n18610 l_108;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1026ea20_v331 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    struct o_10278810_v241 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10c;
            *out_esi = l_10c;
            goto E_10278827;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10c;
            *out_esi = l_10c;
            goto E_10278855;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_118;
            in_ebp = l_114;
            in_ebx = l_110;
            in_esi = l_10c;
            loc_104 = *(&l_108.f_4);
            *out_ebp = l_114;
            *out_ebx = l_110;
            *out_edi = l_118;
            *out_esi = l_10c;
            goto E_10278869;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_118;
            in_ebp = l_114;
            in_ebx = l_110;
            in_esi = l_10c;
            loc_104 = *(&l_108.f_4);
            *out_ebp = l_114;
            *out_ebx = l_110;
            *out_edi = l_118;
            *out_esi = l_10c;
            goto E_102788ad;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_102788ff;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_10278908;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_108 = l_108.f_0;
            goto E_10278915;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_108 = l_108.f_0;
            goto E_10278930;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_108 = l_108.f_0;
            goto E_1027893b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_108 = l_108.f_0;
            goto E_10278968;
        default:
            break;
    }
E_10278810:;
    l_10c = in_esi;
    if (arg1->f_a8_1 & 1u)
    {
        goto L_10278855;
    }
E_10278827:;
    l_110 = 0x2bfu;
    l_114 = (uintptr_t)(&g_103b37ec);
    l_118 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-284, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_11c = (uintptr_t)(((struct o_103b3b44 *)&g_103b3b14.a_0[3]));
    l_120 = (struct o_1026ea20_v331 *)(&g_103b3b14);
    sq_debug_printf(-292, (uintptr_t)(&g_103b3b14), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3b14));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10278855:;
E_10278855:;
    l_110 = in_ebx;
    l_114 = in_ebp;
    l_118 = in_edi;
    t4 = arg1->f_a4;
    *(&l_108.f_4) = t4;
    if (((int32_t)arg1->f_a4) < ((int32_t)arg1->f_5c))
    {
        loc_104 = t4;
    }
    else
    {
        eax = t4;
        ecx = arg1->f_5c;
        loc_104 = t4;
    E_10278869:;
        l_11c = 0x2c8u;
        l_120 = (struct o_1026ea20_v331 *)(&g_103b37ec);
        t5 = ((uint32_t)eax * 4u) + 4u;
        l_124 = t5;
        t6 = arg1->f_9c;
        l_128 = t6;
        *out_eax = t6;
        *out_edx = in_edx;
        t7 = ((uintptr_t *)sqMemRealloc(-300, 0x0u, ecx, 0x2c8u, t5, (uintptr_t)(&g_103b37ec), 0x2c8u, in_edi, in_ebp, in_ebx, in_edi, edx, in_esi, ebp, in_ebx, in_edi, in_esi, t6, t5, (uintptr_t)(&g_103b37ec), 0x2c8u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_edx);
        l_12c = 0x2cau;
        l_130 = (uintptr_t)(&g_103b37ec);
        l_134 = t5;
        t9 = (uintptr_t)arg1->f_a0;
        l_138 = t9;
        arg1->f_9c = (uintptr_t)t7;
        t10 = ((uintptr_t *)sqMemRealloc(-316, 0x0u, t9, 0x2cau, t5, (uintptr_t)(&g_103b37ec), 0x2cau, l_128, ebp, (uintptr_t)(&g_103b37ec), in_edi, edx, in_esi, ebp, in_ebx, in_edi, in_esi, t9, t5, (uintptr_t)(&g_103b37ec), 0x2cau, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        arg1->f_a0 = t10;
        loc_104 = *(&l_108.f_4);
    }
E_102788ad:;
    l_11c = arg4;
    t11 = arg1->f_98[(int32_t)((uint32_t)arg2)];
    l_120 = (struct o_1026ea20_v331 *)t11;
    l_124 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1->f_98;
    *out_ecx = t11;
    t12 = (uintptr_t)arg1->f_98;
    t13 = ((XI_AT(-296) SqmdModel_GetItemKind1((struct o_10279850_0 *)arg1, t11, out_eax, out_ecx, out_edx)), ((struct o_1026ea20_v331 *)(*out_eax)));
    t14 = (*out_ecx);
    l_120 = t13;
    t15 = (uintptr_t)((struct o_1024f920_v104 **)arg1->f_50)[(int32_t)((uint32_t)arg2)];
    l_124 = t15;
    l_128 = arg2;
    l_12c = (uintptr_t)arg1;
    *out_eax = t15;
    *out_ecx = t14;
    *out_edx = arg1->f_50;
    t16 = arg1->f_50;
    t17 = ((XI_AT(-304) SqmdModel_GetItemKind3((struct o_10279850_0 *)arg1, arg2, out_eax, out_ecx, out_edx)), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_128 = t17;
    l_12c = (uintptr_t)arg3;
    *out_edx = t19;
    t20 = ((uint32_t)SqsnScene_LayerAddItem(-256, (uintptr_t)l_120, arg4, t17, l_124, (*out_ebp), (*out_edi), 0u, (*out_esi), (uintptr_t)arg3, &pnx_callee_ecx));
    t21 = (*out_edx);
    if (((uint8_t)arg5) == 0u)
    {
        ebp = t20;
    }
    else
    {
        edx = t21;
        ebp = t20;
    E_102788ff:;
        if ((arg1->f_54->a_0[(int32_t)((uint32_t)arg2)].f_0_1 & 0x40u) == 0u)
        {
            ecx = (uintptr_t)arg1->f_54;
        }
        else
        {
        E_10278908:;
            l_108.f_0 = 0u;
            if (((int32_t)arg3->f_34) <= 0)
            {
                ecx = arg3->f_34;
                goto L_10278930;
            }
            eax = 0u;
            ecx = arg3->f_34;
            loc_108 = 0u;
        L_10278915:;
        E_10278915:;
            l_11c = ebp;
            l_120 = (struct o_1026ea20_v331 *)eax;
            l_124 = (uintptr_t)arg3;
            *out_edx = edx;
            SqsnScene_ShadowAddMember(-264, 0x0u, (uintptr_t)arg3, eax, ebp, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi);
            t22 = (*out_edx);
            t23 = (uint32_t)l_108.f_0 + 1u;
            t24 = l_108.f_0;
            l_108.f_0 = t23;
            if (((int32_t)((uint32_t)t24 + 1u)) < ((int32_t)arg3->f_34))
            {
                eax = t23;
                ecx = arg3->f_34;
                edx = t22;
                loc_108 = t23;
                goto L_10278915;
            }
            ecx = arg3->f_34;
        }
    L_10278930:;
    E_10278930:;
        if (((arg1->f_54->a_0[(int32_t)((uint32_t)arg2)].f_0_4 >> 8u) & 0x40u) != 0u)
        {
            eax = arg1->f_54->a_0[(int32_t)((uint32_t)arg2)].f_0_4;
            edx = (uintptr_t)arg1->f_54;
        E_1027893b:;
            l_11c = arg2;
            l_120 = (struct o_1026ea20_v331 *)arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t25 = ((XI_AT(-292) SqmdModel_GetItemNameKind3((uintptr_t)arg1, arg2, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
            t26 = (*out_ecx);
            t27 = (*out_edx);
            l_124 = t25;
            l_128 = (uintptr_t)(((struct o_103b3b4c *)&g_103b3b14.a_0[3].f_8));
            l_12c = (uintptr_t)(((struct o_1024da30_v400 *)&l_108.f_8));
            *out_ebx = (uintptr_t)arg3;
            *out_eax = (uintptr_t)(((struct o_1024da30_v400 *)&l_108.f_8));
            t28 = ((uint32_t)fn_10312031(-304, 0x0u, (*out_ecx), (uintptr_t)(((struct o_1024da30_v400 *)&l_108.f_8)), (uintptr_t)(((struct o_103b3b4c *)&g_103b3b14.a_0[3].f_8)), ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_1024da30_v400 *)&l_108.f_8)), (uintptr_t)(((struct o_103b3b4c *)&g_103b3b14.a_0[3].f_8))));
            l_130 = (uintptr_t)(&l_108);
            l_134 = (uintptr_t)(((struct o_1024da30_v400 *)&l_108.f_8));
            l_138 = (uintptr_t)arg1;
            t29 = ((XI_AT(-316) SqmdModel_LookupKind2((struct o_10279d30_0 *)arg1, ((struct o_1024da30_v400 *)&l_108.f_8), (struct o_1024f920_v104 *)(&l_108), out_eax, out_ecx, out_edx)), ((struct o_10278810_v241 *)(*out_eax)));
            t29->f_2c = (uintptr_t)arg3;
        }
    }
E_10278968:;
    t30 = *(&l_108.f_4);
    ((uintptr_t *)arg1->f_9c)[(int32_t)((uint32_t)t30)] = ebp;
    arg1->f_a0[(int32_t)((uint32_t)t30)] = arg2;
    t31 = (uint32_t)arg1->f_a4 + 1u;
    t32 = arg1->f_a8_4;
    t33 = l_114;
    t34 = l_118;
    arg1->f_a4 = t31;
    t35 = ((uint32_t)t32 & 0xffffff00u) | ((uint8_t)((uint32_t)t32 | 2u));
    arg1->f_a8_4 = t35;
    *out_ebx = l_110;
    *out_esi = l_10c;
    *out_edi = t34;
    *out_ebp = t33;
    return;
}

#undef sqMemRealloc
#undef sq_debug_printf
#undef SqsnScene_LayerAddItem
#undef SqsnScene_ShadowAddMember
#undef fn_10312031
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_LinkShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) SqmdModel_LinkShape(((a0) == 0x10278827u ? 1u : (a0) == 0x10278855u ? 2u : (a0) == 0x10278869u ? 3u : (a0) == 0x102788adu ? 4u : (a0) == 0x102788ffu ? 5u : (a0) == 0x10278908u ? 6u : (a0) == 0x10278915u ? 7u : (a0) == 0x10278930u ? 8u : (a0) == 0x1027893bu ? 9u : (a0) == 0x10278968u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10278810_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10278810_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
