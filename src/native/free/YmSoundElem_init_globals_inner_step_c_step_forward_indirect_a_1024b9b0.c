/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b9b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_1024b9b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step_10246970.h"
#include "operator_delete_10311bf0.h"

uintptr_t YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a(struct o_1024b9b0_0 *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    struct o_1024b9b0_t3 *t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1024b9b0_v135 *t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1024b9b0_v32 *t9;
    self->f_0 = 1u;
    self->f_8 = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_494) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_448) = 0u;
    self->f_4 = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_43c) = 0u;
    *out_edx = in_edx;
    XI_CALL_AT(-20, (uintptr_t)g_10329184, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *(uint32_t *)&(*((float *)&g_10668c78.a_0[0].p_474)) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_46c) = 0xffffffffu;
    *((uintptr_t *)&g_10668c78.a_0[0].p_480) = 0u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t2;
        t3 = ((struct o_1024b9b0_t3 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x1314u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        ecx = t4;
        edx = t5;
        *((uintptr_t *)&g_10668c78.a_0[0].p_450) = 0u;
    }
    else
    {
        eax = (uintptr_t)t3;
        ((struct o_1024b9b0_t3 *)eax)->f_0 = 0x14u;
        edx = (uintptr_t)(&((struct o_1024b9b0_t3 *)eax)->p_8c);
        esi = 0x14u;
        edi = (uintptr_t)(&((struct o_1024b9b0_t3 *)eax)->p_4);
    L_1024ba21:;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101b4710_v2 *)edx);
        t6 = YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step((struct o_10246970_0 *)((struct o_101b4710_v2 *)edx));
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        if (((uint32_t)esi) != 1u)
        {
            eax = t6;
            edx = (uint32_t)t8 + 0xf4u;
            esi = ((uint32_t)esi) - 1u;
            goto L_1024ba21;
        }
        ecx = t7;
        edx = (uint32_t)t8 + 0xf4u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_450) = edi;
    }
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t9 = ((struct o_1024b9b0_v32 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x544u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (t9 == 0)
    {
        ecx = t10;
        edx = t11;
        *((uintptr_t *)&g_10668c78.a_0[0].p_440) = 0u;
    }
    else
    {
        eax = (uintptr_t)t9;
        ((struct o_1024b9b0_v32 *)eax)->f_0 = 3u;
        edx = (uintptr_t)(&((struct o_1024b9b0_v32 *)eax)->p_5c);
        esi = 3u;
        edi = (uintptr_t)(&((struct o_1024b9b0_v32 *)eax)->p_4);
    L_1024ba61:;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101b4710_v2 *)edx);
        t12 = YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step((struct o_10246970_0 *)((struct o_101b4710_v2 *)edx));
        t13 = (uint32_t)(*out_ecx);
        t14 = (*out_edx);
        if (((uint32_t)esi) != 1u)
        {
            eax = t12;
            edx = (uint32_t)t14 + 0x1c0u;
            esi = ((uint32_t)esi) - 1u;
            goto L_1024ba61;
        }
        ecx = t13;
        edx = (uint32_t)t14 + 0x1c0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_440) = edi;
    }
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t15 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x2000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    *((uintptr_t *)&g_10668c78.a_0[0].p_470) = t15;
    {
        l_18.f_0 = 0x2000u;
        l_14.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t17;
        t18 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x1000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    *((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444) = (struct o_1024afe0_v1111 *)t18;
    {
        l_1c.f_0 = 0x1000u;
        l_18.f_0 = 0x2000u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t20;
        t21 = (XI_AT(-36) Allocator_Generic(XI_ROOM(0x108u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (uint32_t)(*out_ecx);
    t23 = (uint32_t)(*out_edx);
    *((uintptr_t *)&g_10668c78.a_0[0].p_484) = t21;
    {
        l_20.f_0 = 0x108u;
        l_1c.f_0 = 0x1000u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t23;
        t24 = (XI_AT(-40) Allocator_Generic(XI_ROOM(0x1080u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    *((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488) = (struct o_10245f70_v3 *)t24;
    {
        l_24.f_0 = 0x1080u;
        l_20.f_0 = 0x108u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t26;
        t27 = (XI_AT(-44) Allocator_Generic(XI_ROOM(0x1080u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (uint32_t)(*out_edx);
    *((uintptr_t *)&g_10668c78.a_0[0].p_490) = t27;
    {
        l_28.f_0 = 0x1080u;
        l_24.f_0 = 0x1080u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t29;
        t30 = (XI_AT(-48) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)(*out_edx);
    t33 = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    *((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c) = (struct o_1024b9b0_v135 *)t30;
    if (t33 == 0)
    {
        ecx = t31;
        goto L_1024bbd3;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    edi = t33;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_440)) == 0)
    {
        goto L_1024bbd3;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_470)) == 0)
    {
        goto L_1024bbd3;
    }
    if ((*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444)) == 0)
    {
        goto L_1024bbd3;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_484)) == 0)
    {
        goto L_1024bbd3;
    }
    if ((*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488)) == 0)
    {
        goto L_1024bbd3;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_490)) == 0)
    {
        goto L_1024bbd3;
    }
    if (eax == 0)
    {
        goto L_1024bbd3;
    }
    eax = 0u;
    ecx = 0x4c4u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    ecx = 0x150u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->a_0[0].f_94 = 0xffffffffu;
    ((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->f_254 = 0xffffffffu;
    edi = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
    eax = 0u;
    ecx = 0x800u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t34 = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
    t35 = (uintptr_t)(*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444));
    *((uintptr_t *)&g_10668c78.a_0[0].p_44c) = t34;
    *((uintptr_t *)&g_10668c78.a_0[0].p_478) = t34;
    edi = t35;
    eax = 0u;
    ecx = 0x400u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
    ecx = 0x42u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = *((uintptr_t *)&g_10668c78.a_0[0].p_490);
    ecx = 0x420u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488));
    ecx = 0x420u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t36 = *((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c);
    t36->f_0 = (struct o_10164b80_v7 *)(intptr_t)(int32_t)0xffffffffu;
    t36->f_4 = (struct o_100395b0_v5 *)(intptr_t)(int32_t)0xffffffffu;
    t36->f_8 = (struct o_100395b0_v5 *)(intptr_t)(int32_t)0xffffffffu;
    t36->f_c = 0xffffffffu;
    return (uintptr_t)self;
L_1024bbd3:;
    self->f_0 = 0u;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) != 0)
    {
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
        if (((int32_t)((*(uint32_t *)((unsigned char *)edx - 4)) - 1u)) < 0)
        {
            eax = (*(uint32_t *)((unsigned char *)edx - 4)) - 1u;
            ecx = (uintptr_t)(((unsigned char *)edx + ((int32_t)(*(uint32_t *)((unsigned char *)edx - 4))) * XI_BY(244, 428)));
            ebx = edx - 4u;
        }
        else
        {
            eax = (*(uint32_t *)((unsigned char *)edx - 4)) - 1u;
            ecx = (uintptr_t)(((unsigned char *)edx + ((int32_t)(*(uint32_t *)((unsigned char *)edx - 4))) * XI_BY(244, 428)));
            ebx = edx - 4u;
            esi = (uint32_t)ecx + 0x88u;
            edi = ((uint32_t)eax) + 1u;
        L_1024bbfd:;
            *out_eax = (uint32_t)eax;
            {
                *out_edx = edx;
                t37 = (XI_AT(-24) LobbyThread_forward_indirect_a((struct o_102469b0_0 *)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(244, 248)))), (*out_eax), out_ecx, out_edx));
            }
            t38 = (uint32_t)(*out_ecx);
            t39 = (*out_edx);
            if (((uint32_t)edi) != 1u)
            {
                eax = t37;
                edx = t39;
                esi = (uintptr_t)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(244, 248))));
                edi = ((uint32_t)edi) - 1u;
                goto L_1024bbfd;
            }
            eax = t37;
            ecx = t38;
            edx = t39;
        }
        (XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        t40 = (uint32_t)(*out_ecx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_450) = 0u;
        ecx = t40;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_440)) == 0)
    {
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    }
    else
    {
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        if (((int32_t)(((struct o_n23291 *)((unsigned char *)((struct o_10246710_v3 *)edx) - 4))->f_0 - 1u)) < 0)
        {
            eax = (uintptr_t)(&((struct o_10246710_v3 *)edx)->a_0[(int32_t)(((struct o_n23291 *)((unsigned char *)((struct o_10246710_v3 *)edx) - 4))->f_0)]);
            ecx = ((struct o_n23291 *)((unsigned char *)((struct o_10246710_v3 *)edx) - 4))->f_0 - 1u;
            ebx = edx - 4u;
        }
        else
        {
            eax = (uintptr_t)(&((struct o_10246710_v3 *)edx)->a_0[(int32_t)(((struct o_n23291 *)((unsigned char *)((struct o_10246710_v3 *)edx) - 4))->f_0)]);
            ecx = ((struct o_n23291 *)((unsigned char *)((struct o_10246710_v3 *)edx) - 4))->f_0 - 1u;
            ebx = edx - 4u;
            esi = (uint32_t)eax + 0x58u;
            edi = ((uint32_t)ecx) + 1u;
        L_1024bc47:;
            *out_eax = eax;
            {
                *out_edx = edx;
                t41 = (XI_AT(-24) LobbyThread_forward_indirect_a((struct o_102469b0_0 *)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(448, 452)))), (*out_eax), out_ecx, out_edx));
            }
            t42 = (uint32_t)(*out_ecx);
            t43 = (*out_edx);
            if (((uint32_t)edi) != 1u)
            {
                eax = t41;
                edx = t43;
                esi = (uintptr_t)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(448, 452))));
                edi = ((uint32_t)edi) - 1u;
                goto L_1024bc47;
            }
            eax = t41;
            ecx = t42;
            edx = t43;
        }
        (XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        t44 = (uint32_t)(*out_ecx);
        t45 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_440) = 0u;
        ecx = t44;
        edx = t45;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_470)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t46 = (uint32_t)(*out_ecx);
        t47 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_470) = 0u;
        ecx = t46;
        edx = t47;
    }
    if ((*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444)) != 0)
    {
        eax = (uintptr_t)(*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444));
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t48 = (uint32_t)(*out_ecx);
        t49 = (*out_edx);
        *((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444) = 0;
        ecx = t48;
        edx = t49;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_484)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t50 = (uint32_t)(*out_ecx);
        t51 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_484) = 0u;
        ecx = t50;
        edx = t51;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_490)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_490);
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t52 = (uint32_t)(*out_ecx);
        t53 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_490) = 0u;
        ecx = t52;
        edx = t53;
    }
    if ((*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488)) != 0)
    {
        eax = (uintptr_t)(*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488));
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t54 = (uint32_t)(*out_ecx);
        t55 = (*out_edx);
        *((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488) = 0;
        ecx = t54;
        edx = t55;
    }
    if ((*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c)) != 0)
    {
        eax = (uintptr_t)(*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c));
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        *((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c) = 0;
    }
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a((struct o_1024b9b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
