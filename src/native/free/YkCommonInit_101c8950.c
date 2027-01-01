/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8950 */
#define XI_TYPED
#include "YkCommonInit_101c8950.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"

/* not converted yet: ShapeMng_FindShape */
#ifdef XI_JUDGE32
#include "ShapeMng_FindShape_10120450.h"
#ifdef XI_STACK
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ShapeMng_FindShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FindShape(sp, ...) (ShapeMng_FindShape)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_SetJobChange */
#ifdef XI_JUDGE32
#include "YkMyroom_SetJobChange_1025b5c0.h"
#define YkMyroom_SetJobChange(a0) ((uintptr_t)(uint32_t)(YkMyroom_SetJobChange)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkMyroom_SetJobChange(uintptr_t);
#endif
uint32_t YkCommonInit(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uint8_t *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8973;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8978;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c897d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8982;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8984;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8989;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8995;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c89a1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c89ab;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((uint8_t *)StringPageDestroyAll(-12, (uintptr_t)((void *)(*out_ecx)), 0x5bu, (*out_edx), 0xcu, 0x5bu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    t3 = g_10456a28;
    g_10662f64 = (uint8_t)(*t1);
    if (((int8_t)((struct o_10001240_v326 *)t3)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)t3)->f_8_4;
        edx = ((uint32_t)t2 & 0xffffff00u) | ((struct o_10001240_v326 *)t3)->f_18_1;
        goto L_101c897d;
    }
    eax = ((struct o_10001240_v326 *)t3)->f_8_4;
    edx = ((uint32_t)t2 & 0xffffff00u) | ((struct o_10001240_v326 *)t3)->f_18_1;
E_101c8973:;
    if (eax == 2u)
    {
        goto L_101c89a1;
    }
E_101c8978:;
    if (eax == 3u)
    {
        goto L_101c89a1;
    }
L_101c897d:;
E_101c897d:;
    if (eax == 1u)
    {
        goto L_101c89a1;
    }
    zf = eax == 1u;
    sf = ((int32_t)((uint32_t)eax - 1u)) < 0;
    of = (((uint32_t)eax ^ 1u) & ((uint32_t)eax ^ ((uint32_t)eax - 1u))) >> 0x1fu;
E_101c8982:;
    if (zf || (sf != of))
    {
        goto L_101c8995;
    }
E_101c8984:;
    if (((int32_t)eax) > 3)
    {
        goto L_101c8995;
    }
E_101c8989:;
    g_10662f60 = (uintptr_t)c_101c8bc0;
L_101c89ab:;
E_101c89ab:;
    edi = (uintptr_t)(g_10662e50);
    eax = 0u;
    ecx = 0x12u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036cf1c), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    g_10662e50[0] = t4;
    *out_edx = t5;
    t6 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffb4), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    g_10662e54 = t6;
    *out_edx = t7;
    t8 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffc8), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    g_10662e58 = t8;
    *out_edx = t9;
    t10 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d4a8), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    g_10662e5c = t10;
    *out_edx = t12;
    t13 = YkMyroom_SetJobChange(0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t13, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_edx);
    g_10662e60 = t15;
    *out_edx = t16;
    t17 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d494), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    g_10662e64 = t17;
    *out_edx = t18;
    t19 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d480), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    g_10662e68 = t19;
    *out_edx = t20;
    t21 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d46c), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_edx);
    g_10662e6c = t21;
    *out_edx = t22;
    t23 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d458), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_edx);
    g_10662e74 = t23;
    *out_edx = t24;
    t25 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d444), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t26 = (*out_edx);
    g_10662e78 = t25;
    *out_edx = t26;
    t27 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d430), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_edx);
    g_10662e7c = t27;
    *out_edx = t28;
    t29 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d41c), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (*out_edx);
    g_10662e80 = t29;
    *out_edx = t30;
    t31 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d408), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_edx);
    g_10662e84 = t31;
    *out_edx = t32;
    t33 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d3f4), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    g_10662e70 = t33;
    *out_edx = t34;
    t35 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c98c), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = (*out_edx);
    g_10662e88 = t35;
    *out_edx = t36;
    t37 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_10377cbc), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t38 = (*out_edx);
    g_10662e8c = t37;
    *out_edx = t38;
    t39 = ((uint32_t)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d3e0), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    g_10662e90 = t39;
    t42 = (uint32_t)(XI_AT(-16) YkCommon_LoadMenuShapeFile((struct o_10004eb0_0 *)t40, 0x5cu, (uintptr_t)(&g_10662f18), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    g_10662e94 = t42;
    *out_edi = in_edi;
    return t42;
L_101c8995:;
E_101c8995:;
    g_10662f60 = (uintptr_t)c_101c8b30;
    goto L_101c89ab;
L_101c89a1:;
E_101c89a1:;
    g_10662f60 = (uintptr_t)c_101c8b80;
    goto L_101c89ab;
    return 0u;
}

#undef ShapeMng_FindShape
#undef StringPageDestroyAll
#undef YkMyroom_SetJobChange

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommonInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) YkCommonInit(((a0) == 0x101c8973u ? 1u : (a0) == 0x101c8978u ? 2u : (a0) == 0x101c897du ? 3u : (a0) == 0x101c8982u ? 4u : (a0) == 0x101c8984u ? 5u : (a0) == 0x101c8989u ? 6u : (a0) == 0x101c8995u ? 7u : (a0) == 0x101c89a1u ? 8u : (a0) == 0x101c89abu ? 9u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
