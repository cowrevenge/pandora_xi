/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5140 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_remove_all_furniture_101d5140.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkFurniture_DeletedAllChildren_101cea70.h"
#include "YkMyroom_Dislocate_101d5ea0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_actor_101d5cd0.h"
#include "YkMyroom_YkMyroom_remove_furniture_by_item_101d4be0.h"
#include "YkMyroom_fn_101d5e40_101d5e40.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkFurniture_dtor */
#ifdef XI_JUDGE32
#include "YkFurniture_dtor_101cd900.h"
#ifdef XI_STACK
#define YkFurniture_dtor(sp, a0, a1, a2, a3, a5, a6, a7, a8) (YkFurniture_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YkFurniture_dtor(sp, a0, a1, a2, a3, a5, a6, a7, a8) (YkFurniture_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YkFurniture_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_dtor(sp, ...) (YkFurniture_dtor)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_remove_furniture */
#ifdef XI_JUDGE32
#include "YkMyroom_remove_furniture_101ce7a0.h"
#ifdef XI_STACK
#define YkMyroom_remove_furniture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(YkMyroom_remove_furniture)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define YkMyroom_remove_furniture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(YkMyroom_remove_furniture)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t YkMyroom_remove_furniture(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_remove_furniture(sp, ...) (YkMyroom_remove_furniture)(__VA_ARGS__)
#endif
void YkMyroom_YkMyroom_remove_all_furniture(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    uintptr_t l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    struct o_10014390_v669 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10014390_v530 **t12;
    struct o_10014390_v530 *t13;
    uintptr_t *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10014390_v530 **t17;
    struct o_10014390_v530 *t18;
    struct o_100213e0_2 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10014390_v530 **t22;
    struct o_10014390_v530 *t23;
    struct o_10021680_v65 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10004f10_18 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            goto E_101d5167;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            goto E_101d5172;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d517f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_101d5195;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_101d519a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_101d51a0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_101d51a5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_101d51ab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_101d51b6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d51e8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d523e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d5247;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d5268;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d527f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            goto E_101d52ae;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            goto E_101d52c3;
        default:
            break;
    }
    l_1c = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28 = in_edi;
    l_18 = 0u;
    eax = (arg1 == 9u) * 0x51u;
    edx = in_edx;
    ebx = in_ebx;
    ebp = (uintptr_t)(&((struct o_101d5140_1 *)self)->a_4c[(int32_t)(arg1 == 9u)]);
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_18 = 0u;
L_101d5167:;
E_101d5167:;
    if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
    {
        ecx = ((struct o_100013c0_t3 *)ebp)->f_0;
    E_101d5172:;
        *out_ebx = ebx;
        *out_eax = (uintptr_t)((struct o_1002b390_4 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_1002b390_4 *)(*out_eax));
            t1 = ((uint32_t)YkMyroom_remove_furniture(-44, 0x0u, (uintptr_t)((struct o_101d5140_v129 *)ecx), in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            edx = t2;
            loc_1c = l_1c;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28;
            loc_18 = l_18;
        }
        else
        {
            eax = t1;
            edx = t2;
        E_101d517f:;
            l_2c.f_0 = ((struct o_10010020_4 *)ebp)->f_0;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = ((XI_AT(-48) YkMyroom_Dislocate((struct o_101d5ea0_0 *)self, (struct x_YkFurniture *)((struct o_10010020_4 *)ebp)->f_0, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t4 = (*out_edx);
            l_14 = 2u;
            eax = t3;
            edx = t4;
            edi = self + 0x4cu;
            loc_14 = 2u;
        L_101d5195:;
        E_101d5195:;
            ebx = 0x51u;
        L_101d519a:;
        E_101d519a:;
            if (((struct o_100013c0_t3 *)edi)->f_0 != 0u)
            {
                ecx = ((struct o_100013c0_t3 *)edi)->f_0;
            E_101d51a0:;
                *out_eax = eax;
                *out_edx = edx;
                t5 = YkFurniture_DeletedAllChildren((struct o_101cea70_0 *)((struct o_101d5140_v168 *)ecx), (*out_eax));
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
                loc_14 = l_14;
            }
        E_101d51a5:;
            if (ebx != 1u)
            {
                ebx = (uint32_t)ebx - 1u;
                edi = (uint32_t)edi + 4u;
                goto L_101d519a;
            }
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 4u;
        E_101d51ab:;
            l_14 = (uint32_t)(loc_14 - 1u);
            if (loc_14 != 1u)
            {
                eax = loc_14 - 1u;
                loc_14 = loc_14 - 1u;
                goto L_101d5195;
            }
            eax = loc_14 - 1u;
        E_101d51b6:;
            *out_edx = edx;
            {
                *out_ecx = self;
                t7 = (XI_AT(-44) YkMyroom_fn_101d5e40(eax, out_ecx, out_edx));
            }
            t8 = (*out_edx);
            l_10.f_0 = 0u;
            ((struct o_10002780_0 *)&l_10.a_4[0])->f_0 = 0u;
            ((struct o_10002780_0 *)&l_10.a_4[1])->f_0 = 0u;
            l_4.f_0 = 0x3f800000u;
            *out_edx = t8;
            {
                pnx_callee_eax = t7;
                t9 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (t9 == 0)
            {
                eax = t9;
            }
            else
            {
                eax = t9;
                ecx = t10;
                edx = t11;
            E_101d51e8:;
                {
                    pnx_callee_eax = eax;
                    t12 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)((struct o_101d5140_v200 *)ecx), &pnx_callee_eax), ((struct o_10014390_v530 **)pnx_callee_eax));
                }
                *out_edx = (uintptr_t)(*t12);
                t13 = *t12;
                t14 = (uintptr_t *)((uintptr_t *)(XI_CALL_AT(-40, (uintptr_t)t13->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 0u)));
                t15 = (*out_edx);
                l_10.f_0 = *t14;
                t16 = *t14;
                {
                    pnx_callee_eax = t16;
                    t17 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)self, &pnx_callee_eax), ((struct o_10014390_v530 **)pnx_callee_eax));
                }
                *out_edx = (uintptr_t)(*t17);
                t18 = *t17;
                t19 = (struct o_100213e0_2 *)((struct o_100213e0_2 *)(XI_CALL_AT(-40, (uintptr_t)t18->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 0u)));
                t20 = (*out_edx);
                t21 = t19->f_4;
                ((struct o_10002780_0 *)&l_10.a_4[0])->f_0 = t21;
                {
                    pnx_callee_eax = t21;
                    t22 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)self, &pnx_callee_eax), ((struct o_10014390_v530 **)pnx_callee_eax));
                }
                *out_edx = (uintptr_t)(*t22);
                t23 = *t22;
                t24 = (struct o_10021680_v65 *)((struct o_10021680_v65 *)(XI_CALL_AT(-40, (uintptr_t)t23->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 0u)));
                t25 = (*out_edx);
                t26 = t24->f_8;
                ((struct o_10002780_0 *)&l_10.a_4[1])->f_0 = t26;
                {
                    pnx_callee_eax = t26;
                    t27 = (PlantMenu_GetWord58((struct o_101190f0_0 *)((struct o_10010020_4 *)ebp)->f_0, &pnx_callee_eax), pnx_callee_eax);
                }
                if (((struct o_101d5140_1 *)self)->f_7e6 != ((uint16_t)t27))
                {
                    eax = t27;
                }
                else
                {
                    eax = t27;
                E_101d523e:;
                    ((struct o_101d5140_1 *)self)->f_7e6 = (uint16_t)0u;
                }
            }
        E_101d5247:;
            t28 = l_18;
            l_2c.f_0 = t28;
            l_30.f_0 = arg1;
            *out_eax = eax;
            *out_edx = arg1;
            t29 = ((struct o_10004f10_18 *)CTkInspect_fn_100eb490(arg1, t28, out_edx));
            t30 = (*out_edx);
            l_2c.f_0 = (uintptr_t)t29;
            *out_edx = t30;
            {
                pnx_callee_eax = (*out_eax);
                t31 = (YkMyroom_YkMyroom_remove_furniture_by_item((struct o_101d4be0_0 *)self, t29, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t32 = (*out_edx);
            if (((struct o_100013c0_t3 *)ebp)->f_0 == 0u)
            {
                edx = t32;
            }
            else
            {
                eax = t31;
                edx = t32;
                edi = ((struct o_100013c0_t3 *)ebp)->f_0;
            E_101d5268:;
                *out_edx = edx;
                t33 = (YkFurniture_dtor(-44, (uintptr_t)((struct o_101d3a70_v151 *)edi), eax, (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
                t34 = (*out_ecx);
                t35 = (*out_edx);
                l_2c.f_0 = (uintptr_t)((struct o_101d3a70_v151 *)edi);
                *out_edx = t35;
                Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_101d3a70_v151 *)edi), out_edx);
                t36 = (*out_edx);
                ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
                edx = t36;
            }
        E_101d527f:;
            l_2c.f_0 = (uintptr_t)(&l_10);
            ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
            *out_eax = (uintptr_t)(&l_10);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t37 = (XI_AT(-48) YkMyroom_YkMyroom_find_furniture_actor(0u, (struct o_101d5cd0_1 *)self, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t38 = (*out_ecx);
            t39 = (*out_edx);
            t40 = ((struct o_101d5140_1 *)self)->f_7e6;
            ((struct o_101d5140_1 *)self)->f_48 = (uint16_t)((uint16_t)(((struct o_101d5140_1 *)self)->f_48 - 1u));
            ((struct o_101d5140_1 *)self)->f_7e6 = (uint16_t)((uint16_t)((-(((uint16_t)(t40 - ((uint16_t)t37))) != 0u)) & t37));
            edx = t39;
            loc_1c = l_1c;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28;
            loc_18 = l_18;
        }
    }
E_101d52ae:;
    l_18 = (uint32_t)((uint32_t)loc_18 + 1u);
    if (((int32_t)((uint32_t)loc_18 + 1u)) < 81)
    {
        eax = (uint32_t)loc_18 + 1u;
        ebp = (uint32_t)ebp + 4u;
        loc_18 = (uint32_t)loc_18 + 1u;
        goto L_101d5167;
    }
E_101d52c3:;
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return;
}

#undef CTkInspect_fn_100eb490
#undef YkFurniture_dtor
#undef YkMyroom_remove_furniture
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_remove_all_furniture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) YkMyroom_YkMyroom_remove_all_furniture(((a0) == 0x101d5167u ? 1u : (a0) == 0x101d5172u ? 2u : (a0) == 0x101d517fu ? 3u : (a0) == 0x101d5195u ? 4u : (a0) == 0x101d519au ? 5u : (a0) == 0x101d51a0u ? 6u : (a0) == 0x101d51a5u ? 7u : (a0) == 0x101d51abu ? 8u : (a0) == 0x101d51b6u ? 9u : (a0) == 0x101d51e8u ? 10u : (a0) == 0x101d523eu ? 11u : (a0) == 0x101d5247u ? 12u : (a0) == 0x101d5268u ? 13u : (a0) == 0x101d527fu ? 14u : (a0) == 0x101d52aeu ? 15u : (a0) == 0x101d52c3u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
