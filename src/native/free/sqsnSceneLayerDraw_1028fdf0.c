/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028fdf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqsnSceneLayerDraw_1028fdf0.h"
#include "SqShadowVolumeDraw_CopyBounds_102a2150.h"
#include "SqsnScene_DrawFadeSprite_1028ffa0.h"
#include "SqsnScene_DrawMatrixShape_1028f4e0.h"
#include "SqsnScene_SetupLayerLights_1028f700.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqrdCamera_Apply_10291200.h"

void sqsnSceneLayerDraw(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    float l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    struct o_1028fdf0_v148 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1028fdf0_v237 *t16;
    struct o_1028fdf0_10 *t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1028fdf0_v237 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe4a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe62;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe69;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe78;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe85;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe8e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe96;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fe9f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028feb0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028febf;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fed5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028feed;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028fefa;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff11;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff19;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff2c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff30;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff4d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff55;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff5c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff62;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff7a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff85;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = *(uint32_t *)&l_14;
            *out_esi = l_10.f_0;
            goto E_1028ff8e;
        default:
            break;
    }
    t1 = *(struct o_1028fdf0_v148 **)((unsigned char *)(((struct o_1028fdf0_10 *)arg_0x4)->f_18) + ((int32_t)(*(uint32_t *)((unsigned char *)(((struct o_1028fdf0_10 *)arg_0x4)->f_48) + 8 + ((int32_t)arg2) * 44))) * XI_BY(12, 20));
    t2 = ((struct o_1028fdf0_10 *)arg_0x4);
    (sqrdCamera_Apply((struct o_10291200_0 *)t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t3 = *(uintptr_t *)((unsigned char *)(t2->f_18) + XI_BY(0x4, 0x8) + ((int32_t)(*(uint32_t *)((unsigned char *)(t2->f_48) + 8 + ((int32_t)arg2) * 44))) * XI_BY(12, 20));
    ((XI_AT(-32) sqgxMatrixCamera(t3, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if (((int32_t)(*(uint32_t *)((unsigned char *)(t2->f_48) + 4 + ((int32_t)arg2) * 44))) <= 0)
    {
        edi = (uintptr_t)t2;
        goto L_1028febf;
    }
    eax = (uintptr_t)(((unsigned char *)(t2->f_48) + ((int32_t)arg2) * 44));
    ebx = 0u;
    edi = (uintptr_t)t2;
L_1028fe4a:;
E_1028fe4a:;
    if ((*(uint8_t *)((unsigned char *)(((struct o_1028fdf0_v166 *)eax)->f_28) + 28 + ((int32_t)(((uint32_t *)((struct o_1028fdf0_v166 *)eax)->f_24)[(int32_t)ebx])) * 144)) != 0u)
    {
        edx = ((struct o_1028fdf0_v166 *)eax)->f_24;
        esi = (uintptr_t)(((unsigned char *)(((struct o_1028fdf0_v166 *)eax)->f_28) + ((int32_t)(((uint32_t *)((struct o_1028fdf0_v166 *)eax)->f_24)[(int32_t)ebx])) * 144));
    E_1028fe62:;
        if (((struct o_100083d0_v160 *)esi)->f_10 != 0u)
        {
        E_1028fe69:;
            t4 = ((struct o_1028fdf0_v174 *)esi)->f_c;
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_1028fdf0_v176 *)(*out_eax));
                (SqShadowVolumeDraw_CopyBounds(((struct o_1028fdf0_v174 *)esi)->f_0, t4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t5 = (*out_edx);
            edx = t5;
        }
    E_1028fe78:;
        if (((struct o_1028fdf0_v185 *)esi)->f_18->f_0 != 0xf0001u)
        {
            eax = (uintptr_t)((struct o_1028fdf0_v185 *)esi)->f_18;
            ecx = ((struct o_1028fdf0_v185 *)esi)->f_18->f_0;
            goto L_1028fe8e;
        }
        eax = (uintptr_t)((struct o_1028fdf0_v185 *)esi)->f_18;
        ecx = ((struct o_1028fdf0_v185 *)esi)->f_18->f_0;
    E_1028fe85:;
        if ((((struct o_10140ee0_v52 *)eax)->f_84 & 2u) != 0u)
        {
            goto L_1028fe9f;
        }
    L_1028fe8e:;
    E_1028fe8e:;
        if (ecx != 0xf0002u)
        {
            goto L_1028feb0;
        }
    E_1028fe96:;
        if ((((struct o_1028fdf0_v192 *)eax)->f_164 & 4u) == 0u)
        {
            goto L_1028feb0;
        }
    L_1028fe9f:;
    E_1028fe9f:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = ((XI_AT(-32) SqsnScene_SetupLayerLights(0u, (uintptr_t)((void *)(*out_ecx)), (struct o_1028f700_2 *)((struct o_1028fdf0_v198 *)esi), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)(*out_ebp), (struct o_1028f700_8 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_1028fdf0_v207 *)edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        {
            l_1c.f_0 = (uintptr_t)((struct o_1028fdf0_v207 *)edi);
            l_18.f_0 = (uintptr_t)((struct o_1028fdf0_v198 *)esi);
            ((XI_AT(-40) SqsnScene_DrawMatrixShape((struct o_1028f4e0_0 *)((struct o_1028fdf0_v207 *)edi), (struct o_1028f4e0_1 *)((struct o_1028fdf0_v198 *)esi), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
L_1028feb0:;
E_1028feb0:;
    if (((int32_t)(ebx + 1u)) < ((int32_t)(*(uint32_t *)((unsigned char *)(((struct o_1028fdf0_v207 *)edi)->f_48) + 4 + ((int32_t)arg2) * 44))))
    {
        eax = (uintptr_t)(((unsigned char *)(((struct o_1028fdf0_v207 *)edi)->f_48) + ((int32_t)arg2) * 44));
        ebx = ebx + 1u;
        goto L_1028fe4a;
    }
L_1028febf:;
E_1028febf:;
    t9 = ((struct o_1028fdf0_v235 *)edi)->f_48;
    arg_0x4 = 0u;
    if (((int32_t)(*(uint32_t *)((unsigned char *)t9 + 4 + ((int32_t)arg2) * 44))) <= 0)
    {
        edx = *(uint32_t *)((unsigned char *)t9 + 4 + ((int32_t)arg2) * 44);
        loc_4 = 0u;
        goto L_1028ff7a;
    }
    eax = (uintptr_t)(((unsigned char *)t9 + ((int32_t)arg2) * 44));
    ecx = 0u;
    loc_4 = 0u;
L_1028fed5:;
E_1028fed5:;
    if ((*(uint8_t *)((unsigned char *)(((struct o_1028fdf0_v166 *)eax)->f_28) + 28 + ((int32_t)(((uint32_t *)((struct o_1028fdf0_v166 *)eax)->f_24)[(int32_t)((uint32_t)ecx)])) * 144)) != 0u)
    {
        edx = ((struct o_1028fdf0_v166 *)eax)->f_24;
        esi = (uintptr_t)(((unsigned char *)(((struct o_1028fdf0_v166 *)eax)->f_28) + ((int32_t)(((uint32_t *)((struct o_1028fdf0_v166 *)eax)->f_24)[(int32_t)((uint32_t)ecx)])) * 144));
    E_1028feed:;
        if (((struct o_1028fdf0_v185 *)esi)->f_18->f_0 != 0xf0001u)
        {
            eax = (uintptr_t)((struct o_1028fdf0_v185 *)esi)->f_18;
            ecx = ((struct o_1028fdf0_v185 *)esi)->f_18->f_0;
        E_1028ff11:;
            if (ecx == 0xf0002u)
            {
            E_1028ff19:;
                t11 = ((struct o_1013b280_v2545 *)eax)->f_164;
                ((struct o_1013b280_v2545 *)eax)->f_164 = (uint32_t)(t11 & 0xfffffffbu);
                ecx = t11 & 0xfffffffbu;
                loc_4 = t11;
            }
        E_1028ff2c:;
            ebx = loc_4;
        }
        else
        {
            eax = (uintptr_t)((struct o_1028fdf0_v185 *)esi)->f_18;
        E_1028fefa:;
            t10 = ((struct o_10083390_0 *)eax)->f_84;
            ((struct o_10083390_0 *)eax)->f_84 = (uint32_t)(t10 & 0xfffffffdu);
            ecx = t10 & 0xfffffffdu;
            ebx = t10;
            loc_4 = t10;
        }
    E_1028ff30:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = ((XI_AT(-32) SqsnScene_SetupLayerLights(0u, (uintptr_t)((void *)(*out_ecx)), (struct o_1028f700_2 *)((struct o_1028fdf0_v271 *)esi), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)(*out_ebp), (struct o_1028f700_8 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_1028fdf0_v207 *)edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        {
            l_1c.f_0 = (uintptr_t)((struct o_1028fdf0_v207 *)edi);
            l_18.f_0 = (uintptr_t)((struct o_1028fdf0_v271 *)esi);
            ((XI_AT(-40) SqsnScene_DrawMatrixShape((struct o_1028f4e0_0 *)((struct o_1028fdf0_v207 *)edi), (struct o_1028f4e0_1 *)((struct o_1028fdf0_v271 *)esi), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        if (((struct o_1028fdf0_v271 *)esi)->f_18->f_0 != 0xf0001u)
        {
            eax = ((struct o_1028fdf0_v271 *)esi)->f_18->f_0;
            esi = (uintptr_t)((struct o_1028fdf0_v271 *)esi)->f_18;
        E_1028ff55:;
            if (eax == 0xf0002u)
            {
            E_1028ff5c:;
                ((struct o_100538e0_v156 *)esi)->f_164 = ebx;
            }
        }
        else
        {
            esi = (uintptr_t)((struct o_1028fdf0_v271 *)esi)->f_18;
        E_1028ff4d:;
            ((struct o_100574a0_v130 *)esi)->f_84 = ebx;
        }
    }
E_1028ff62:;
    t15 = (uint32_t)arg_0x4 + 1u;
    t16 = ((struct o_1028fdf0_v207 *)edi)->f_48;
    arg_0x4 = t15;
    if (((int32_t)t15) < ((int32_t)(*(uint32_t *)((unsigned char *)t16 + 4 + ((int32_t)arg2) * 44))))
    {
        eax = (uintptr_t)(((unsigned char *)t16 + ((int32_t)arg2) * 44));
        ecx = t15;
        goto L_1028fed5;
    }
    edx = (uintptr_t)t16;
L_1028ff7a:;
E_1028ff7a:;
    if (((struct o_1028fdf0_v322 *)edi)->f_48->a_c[(int32_t)arg2].f_0 != 0u)
    {
        eax = (uintptr_t)((struct o_1028fdf0_v322 *)edi)->f_48;
        ecx = ((struct o_1028fdf0_v322 *)edi)->f_48->a_c[(int32_t)arg2].f_0;
    E_1028ff85:;
        *out_ebp = arg2 * 0x2cu;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-28) SqsnScene_DrawFadeSprite(0u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_esi), (uintptr_t)((struct o_1028fdf0_v333 *)edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
E_1028ff8e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneLayerDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) sqsnSceneLayerDraw(((a0) == 0x1028fe4au ? 1u : (a0) == 0x1028fe62u ? 2u : (a0) == 0x1028fe69u ? 3u : (a0) == 0x1028fe78u ? 4u : (a0) == 0x1028fe85u ? 5u : (a0) == 0x1028fe8eu ? 6u : (a0) == 0x1028fe96u ? 7u : (a0) == 0x1028fe9fu ? 8u : (a0) == 0x1028feb0u ? 9u : (a0) == 0x1028febfu ? 10u : (a0) == 0x1028fed5u ? 11u : (a0) == 0x1028feedu ? 12u : (a0) == 0x1028fefau ? 13u : (a0) == 0x1028ff11u ? 14u : (a0) == 0x1028ff19u ? 15u : (a0) == 0x1028ff2cu ? 16u : (a0) == 0x1028ff30u ? 17u : (a0) == 0x1028ff4du ? 18u : (a0) == 0x1028ff55u ? 19u : (a0) == 0x1028ff5cu ? 20u : (a0) == 0x1028ff62u ? 21u : (a0) == 0x1028ff7au ? 22u : (a0) == 0x1028ff85u ? 23u : (a0) == 0x1028ff8eu ? 24u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
