/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3a70 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_delete_furniture_slot_101d3a70.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"
#include "YkMyroom_YkMyroom_place_furniture_by_item_101d4ba0.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkFurniture_ctor */
#ifdef XI_JUDGE32
#include "YkFurniture_ctor_101cd3b0.h"
#ifdef XI_STACK
#define YkFurniture_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(YkFurniture_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define YkFurniture_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(YkFurniture_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t YkFurniture_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YkFurniture_ctor(sp, ...) (YkFurniture_ctor)(__VA_ARGS__)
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
/* not converted yet: YkFurniture_ChangeMode */
#ifdef XI_JUDGE32
#include "YkFurniture_ChangeMode_101ce1e0.h"
#ifdef XI_STACK
#define YkFurniture_ChangeMode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(YkFurniture_ChangeMode)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define YkFurniture_ChangeMode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(YkFurniture_ChangeMode)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t YkFurniture_ChangeMode(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_ChangeMode(sp, ...) (YkFurniture_ChangeMode)(__VA_ARGS__)
#endif
uint32_t YkMyroom_YkMyroom_delete_furniture_slot(uint32_t pnx_entry, struct o_101d30f0_0 *self, struct o_10023290_1 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101d30f0_0 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    uintptr_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_101d2b10_v217 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3aae;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3ab8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3ac8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3ad6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3ae4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3afa;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3aff;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b10;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b29;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b2b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b2d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b43;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b4d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b5d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b6b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b73;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101d3b7d;
        default:
            break;
    }
    t1 = arg_0xc;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (((struct o_n18461 *)&self->a_4c[(int32_t)(t1 == 9u)])->a_0[(uint8_t)arg2].f_0 == 0)
    {
        eax = ((uint8_t)arg2) + ((t1 == 9u) * 0x51u);
        ecx = (uint8_t)arg2;
        edx = in_edx;
        ebx = t1;
        edi = (uintptr_t)(&((struct o_n18461 *)&self->a_4c[(int32_t)(t1 == 9u)])->a_0[(uint8_t)arg2]);
        loc_4 = 0u;
    }
    else
    {
        eax = ((uint8_t)arg2) + ((t1 == 9u) * 0x51u);
        ebx = t1;
        esi = (uintptr_t)((struct o_n18461 *)&self->a_4c[(int32_t)(t1 == 9u)])->a_0[(uint8_t)arg2].f_0;
        edi = (uintptr_t)(&((struct o_n18461 *)&self->a_4c[(int32_t)(t1 == 9u)])->a_0[(uint8_t)arg2]);
    E_101d3aae:;
        if (self->f_7e6 == 0u)
        {
            ecx = (uint8_t)arg2;
        }
        else
        {
        E_101d3ab8:;
            {
                pnx_callee_eax = eax;
                t2 = (PlantMenu_GetWord58((struct o_101190f0_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
            }
            t3 = (*out_ecx);
            if (self->f_7e6 != ((uint16_t)t2))
            {
                eax = t2;
                ecx = t3;
            }
            else
            {
                eax = t2;
                ecx = t3;
            E_101d3ac8:;
                self->f_7e6 = (uint16_t)0u;
                arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
            }
        }
    E_101d3ad6:;
        t4 = (uint32_t)((int8_t)(*((struct o_1005e2b0_0 **)edi))->f_4);
        if ((*((struct o_1005e2b0_0 **)edi)) == 0)
        {
            edx = t4;
            loc_4 = t4;
        }
        else
        {
            edx = t4;
            esi = (uintptr_t)(*((struct o_1005e2b0_0 **)edi));
            loc_4 = t4;
        E_101d3ae4:;
            *out_edx = edx;
            t5 = (YkFurniture_dtor(-24, (uintptr_t)((struct o_101d3a70_v151 *)esi), eax, (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            *out_ecx = t6;
            *out_edx = t7;
            t8 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_101d3a70_v151 *)esi), out_edx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
            eax = t8;
            ecx = t9;
            edx = t10;
        }
    }
E_101d3afa:;
    if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
    {
    E_101d3aff:;
        *out_eax = eax;
        *out_ecx = ecx;
        t11 = (uint32_t)(XI_AT(-28) Mem_AllocDefault(0xf4u, (*out_edx), out_ecx, out_edx));
        t12 = (*out_ecx);
        if (t11 == 0u)
        {
            ecx = t12;
        E_101d3b29:;
            eax = 0u;
        }
        else
        {
            eax = t11;
        E_101d3b10:;
            t13 = YkFurniture_ctor(-40, (uintptr_t)((struct o_101d3a70_v181 *)eax), ebx, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, arg1, arg2, (uintptr_t)arg4, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1, arg2, ebx, (uintptr_t)arg4);
            t14 = (*out_ecx);
            eax = t13;
            ecx = t14;
        }
    E_101d3b2b:;
        ((struct o_10010020_4 *)edi)->f_0 = eax;
    }
E_101d3b2d:;
    *out_eax = eax;
    *out_edx = arg2;
    t15 = CTkInspect_fn_100eb490(ebx, arg2, out_edx);
    t16 = (*out_edx);
    if ((((struct o_101ce7a0_v328 *)t15)->f_11 & 0x40u) == 0u)
    {
        eax = t15;
        edx = t16;
        esi = t15;
    }
    else
    {
        edx = t16;
        esi = t15;
    E_101d3b43:;
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(*((struct o_101d2b10_v217 **)edi));
        *out_edx = edx;
        t17 = *((struct o_101d2b10_v217 **)edi);
        t18 = ((XI_AT(-28) YkMyroom_YkMyroom_Locate((struct o_101d5e50_0 *)self, (struct o_101d5e50_1 *)t17, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_101d3b4d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (YkMyroom_YkMyroom_place_furniture_by_item((struct o_101d4ba0_0 *)self, ((struct o_10004f10_18 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (((uint8_t)arg_0xc) == 0u)
    {
        edx = t21;
    }
    else
    {
        eax = ((uint32_t)t20 & 0xffffff00u) | ((uint8_t)arg_0xc);
        edx = t21;
    E_101d3b5d:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t22 = (PlantMenu_GetWord58((struct o_101190f0_0 *)((struct o_10010020_4 *)edi)->f_0, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t23 = (*out_edx);
        self->f_7e6 = (uint16_t)((uint16_t)t22);
        edx = t23;
    }
E_101d3b6b:;
    if (loc_4 != 0)
    {
        eax = loc_4;
    E_101d3b73:;
        {
            l_18.f_0 = 0u;
            YkFurniture_ChangeMode(-32, ((struct o_10010020_4 *)edi)->f_0, eax, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
        }
    }
E_101d3b7d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((struct o_100013c0_t3 *)edi)->f_0;
}

#undef CTkInspect_fn_100eb490
#undef YkFurniture_ctor
#undef YkFurniture_dtor
#undef YkFurniture_ChangeMode
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_delete_furniture_slot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) YkMyroom_YkMyroom_delete_furniture_slot(((a0) == 0x101d3aaeu ? 1u : (a0) == 0x101d3ab8u ? 2u : (a0) == 0x101d3ac8u ? 3u : (a0) == 0x101d3ad6u ? 4u : (a0) == 0x101d3ae4u ? 5u : (a0) == 0x101d3afau ? 6u : (a0) == 0x101d3affu ? 7u : (a0) == 0x101d3b10u ? 8u : (a0) == 0x101d3b29u ? 9u : (a0) == 0x101d3b2bu ? 10u : (a0) == 0x101d3b2du ? 11u : (a0) == 0x101d3b43u ? 12u : (a0) == 0x101d3b4du ? 13u : (a0) == 0x101d3b5du ? 14u : (a0) == 0x101d3b6bu ? 15u : (a0) == 0x101d3b73u ? 16u : (a0) == 0x101d3b7du ? 17u : 0u), (struct o_101d30f0_0 *)(uintptr_t)(a1), (struct o_10023290_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101d30f0_0 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
