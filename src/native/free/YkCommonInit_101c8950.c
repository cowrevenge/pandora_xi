/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8950 */
#define XI_TYPED
#include "YkCommonInit_101c8950.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"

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
/* not converted yet: YkCommon_LoadMenuShapeFile */
#ifdef XI_JUDGE32
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#ifdef XI_STACK
#define YkCommon_LoadMenuShapeFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, ...) ((uintptr_t)(uint32_t)(YkCommon_LoadMenuShapeFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define YkCommon_LoadMenuShapeFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, ...) ((uintptr_t)(uint32_t)(YkCommon_LoadMenuShapeFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t YkCommon_LoadMenuShapeFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define YkCommon_LoadMenuShapeFile(sp, ...) (YkCommon_LoadMenuShapeFile)(__VA_ARGS__)
#endif
uintptr_t YkCommonInit(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    struct o_10038720_v131 *t1;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_10018a50_v5 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8973;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8978;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c897d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8982;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8984;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8989;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c8995;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c89a1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c89ab;
        default:
            break;
    }
E_101c8950:;
    *out_edx = in_edx;
    t1 = ((struct o_10038720_v131 *)StringPageDestroyAll(0, 0u, 0x5bu, 0u, 0xcu, 0x5bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = (uint32_t)(*out_edx);
    t3 = g_10456a28;
    ((struct o_10662f64 *)&g_10662e98.f_cc)->f_0_1 = (uint8_t)t1->f_0_1;
    if (((int8_t)((struct o_10001240_v326 *)t3)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)t3)->f_8_4;
        edx = (t2 & 0xffffff00u) | ((struct o_10001240_v326 *)t3)->f_18_1;
        goto L_101c897d;
    }
    eax = ((struct o_10001240_v326 *)t3)->f_8_4;
    edx = (t2 & 0xffffff00u) | ((struct o_10001240_v326 *)t3)->f_18_1;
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
    ((struct o_10662f60 *)&g_10662e98.f_c8)->f_0 = (uintptr_t)c_101c8bc0;
L_101c89ab:;
E_101c89ab:;
    edi = (uintptr_t)(&g_10662e50);
    eax = 0u;
    ecx = 0x12u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1036cf1c), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    g_10662e50.f_0 = t4;
    *out_edx = t5;
    t6 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(((struct o_1036ffb4 *)&g_1036fdc4.f_1f0)), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    g_10662e54 = t6;
    *out_edx = t7;
    t8 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(((struct o_1036ffc8 *)&g_1036fdc4.f_204)), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    g_10662e58 = t8;
    *out_edx = t9;
    t10 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d4a8), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    g_10662e5c = t10;
    *out_edx = t12;
    t13 = YkMyroom_SetJobChange(0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), t13, eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t16 = (*out_edx);
    g_10662e60 = t15;
    *out_edx = t16;
    t17 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d494), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    g_10662e64 = t17;
    *out_edx = t18;
    t19 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d480), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t20 = (*out_edx);
    g_10662e68 = t19;
    *out_edx = t20;
    t21 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d46c), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t22 = (*out_edx);
    g_10662e6c = t21;
    *out_edx = t22;
    t23 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d458), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t24 = (*out_edx);
    g_10662e74 = t23;
    *out_edx = t24;
    t25 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d444), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t26 = (*out_edx);
    g_10662e78 = t25;
    *out_edx = t26;
    t27 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d430), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t28 = (*out_edx);
    g_10662e7c = t27;
    *out_edx = t28;
    t29 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d41c), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t30 = (*out_edx);
    g_10662e80 = t29;
    *out_edx = t30;
    t31 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d408), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t32 = (*out_edx);
    g_10662e84 = t31;
    *out_edx = t32;
    t33 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d3f4), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t34 = (*out_edx);
    g_10662e70 = t33;
    *out_edx = t34;
    t35 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1036c98c), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t36 = (*out_edx);
    g_10662e88 = t35;
    *out_edx = t36;
    t37 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_10377cbc), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t38 = (*out_edx);
    g_10662e8c = t37;
    *out_edx = t38;
    t39 = ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d3e0), eax, 0u, 0u, edi, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t40 = ((struct o_10018a50_v5 *)(*out_ecx));
    t41 = (*out_edx);
    g_10662e90 = t39;
    t42 = YkCommon_LoadMenuShapeFile(-16, (uintptr_t)t40, 0x5cu, (uintptr_t)(((struct o_10662f18 *)&g_10662e98.f_80)), 0u, 0u, edi, edx, 0u, 0u, out_eax, out_edx, 0x5cu, (uintptr_t)(((struct o_10662f18 *)&g_10662e98.f_80)));
    g_10662e94 = t42;
    *out_edi = in_edi;
    return t42;
L_101c8995:;
E_101c8995:;
    ((struct o_10662f60 *)&g_10662e98.f_c8)->f_0 = (uintptr_t)c_101c8b30;
    goto L_101c89ab;
L_101c89a1:;
E_101c89a1:;
    ((struct o_10662f60 *)&g_10662e98.f_c8)->f_0 = (uintptr_t)c_101c8b80;
    goto L_101c89ab;
}

#undef ShapeMng_FindShape
#undef StringPageDestroyAll
#undef YkCommon_LoadMenuShapeFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommonInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YkCommonInit(((a0) == 0x101c8973u ? 1u : (a0) == 0x101c8978u ? 2u : (a0) == 0x101c897du ? 3u : (a0) == 0x101c8982u ? 4u : (a0) == 0x101c8984u ? 5u : (a0) == 0x101c8989u ? 6u : (a0) == 0x101c8995u ? 7u : (a0) == 0x101c89a1u ? 8u : (a0) == 0x101c89abu ? 9u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
