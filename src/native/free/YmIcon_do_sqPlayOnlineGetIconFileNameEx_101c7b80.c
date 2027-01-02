/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_101c7b80.h"
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step_101c7b40.h"
#include "sqPlayOnlineGetIconFileNameEx_10310997.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: icon_buffer_alloc_10253870 */
#ifdef XI_JUDGE32
#include "icon_buffer_alloc_10253870.h"
#ifdef XI_STACK
#define icon_buffer_alloc_10253870(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(icon_buffer_alloc_10253870)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define icon_buffer_alloc_10253870(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(icon_buffer_alloc_10253870)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t icon_buffer_alloc_10253870(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define icon_buffer_alloc_10253870(sp, ...) (icon_buffer_alloc_10253870)(__VA_ARGS__)
#endif
struct x_XiPng *YmIcon_do_sqPlayOnlineGetIconFileNameEx(uint32_t pnx_entry, struct o_101c7b80_1 *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10002760_0 *machine_ebx, uintptr_t machine_edi, struct o_101c7b80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_21c;
    struct o_100013c0_t3 l_218;
    struct o_100013c0_t3 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    struct o_10005a40_v6732 l_208;
    struct o_100013c0_t3 l_204;
    struct x_menu_conf1 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_204;
    uintptr_t loc_208;
    uintptr_t loc_20c;
    struct x_XiPng *t1;
    struct o_101c7b80_v148 *t10;
    uintptr_t t2;
    struct o_100013c0_v172 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101c7b80_v148 *t8;
    struct o_101c7b80_v148 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7ba0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7ba2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7ba8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bae;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bb0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bb4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_210.f_0;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_ebx = l_210.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bc2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_210.f_0;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_ebx = l_210.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bc8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_210.f_0;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_ebx = l_210.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bcc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_210.f_0;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_ebx = l_210.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bd5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7bdd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_204.f_0;
            *out_ebp = l_204.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_101c7beb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_101c7c04;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101c7c12;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101c7c3e;
        default:
            break;
    }
    l_204.f_0 = in_ebp;
    l_208.f_0 = in_esi;
    l_20c.f_0 = in_edi;
    l_210.f_0 = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step((struct o_101c7b40_0 *)self, arg1, &pnx_callee_eax), ((struct x_XiPng *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        loc_204 = in_ebp;
        loc_208 = in_esi;
        loc_20c = in_edi;
        goto L_101c7c3e;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_101c7ba0:;
    edi = 0u;
L_101c7ba2:;
E_101c7ba2:;
    if (self->a_0[(int32_t)((uint32_t)edi)] == 0)
    {
        goto L_101c7bb0;
    }
E_101c7ba8:;
    if (((int32_t)((uint32_t)edi + 1u)) < 4)
    {
        edi = (uint32_t)edi + 1u;
        goto L_101c7ba2;
    }
E_101c7bae:;
L_101c7bb4:;
E_101c7bb4:;
    l_210.f_0 = in_ebx;
    eax = 1u;
    edx = self->f_18;
    ebx = (uintptr_t)(&self->p_1c);
    edi = 0u;
L_101c7bc2:;
E_101c7bc2:;
    if ((uint32_t)(*((uintptr_t *)ebx)) < (uint32_t)edx)
    {
        ecx = *((uintptr_t *)ebx);
    E_101c7bc8:;
        edx = ecx;
        edi = eax;
    }
E_101c7bcc:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        ebx = (uint32_t)ebx + 4u;
        goto L_101c7bc2;
    }
    eax = (uint32_t)eax + 1u;
E_101c7bd5:;
    if (self->a_0[(int32_t)((uint32_t)edi)] != 0)
    {
        ecx = (uintptr_t)self->a_0[(int32_t)((uint32_t)edi)];
    E_101c7bdd:;
        l_210.f_0 = 1u;
        *out_eax = (uintptr_t)((struct o_100108b0_v262 *)ecx)->f_0;
        *out_edx = edx;
        t3 = ((struct o_100108b0_v262 *)ecx)->f_0;
        t4 = XI_CALL_AT(-524, (uintptr_t)(*(uint32_t *)((unsigned char *)t3 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v262 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (*out_edx);
        self->a_0[(int32_t)((uint32_t)edi)] = 0;
        eax = t4;
        edx = t5;
    }
L_101c7beb:;
E_101c7beb:;
    l_210.f_0 = arg1;
    l_214.f_0 = 2u;
    l_218.f_0 = 0x1ffu;
    l_21c.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_200);
    t6 = sqPlayOnlineGetIconFileNameEx((void *)(*out_ecx), (*out_edx));
    t7 = (*out_ecx);
    if (((int32_t)t6) >= 0)
    {
        eax = t6;
        ecx = t7;
        goto L_101c7c12;
    }
E_101c7c04:;
    *out_ebx = in_ebx;
    *out_esi = l_208.f_0;
    *out_edi = l_20c.f_0;
    *out_ebp = l_204.f_0;
    return 0;
L_101c7bb0:;
E_101c7bb0:;
    if (((int32_t)edi) >= 0)
    {
        goto L_101c7beb;
    }
    goto L_101c7bb4;
L_101c7c12:;
E_101c7c12:;
    l_210.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    t8 = ((struct o_101c7b80_v148 *)icon_buffer_alloc_10253870(-532, ecx, (*out_ebx), (*out_esi), (*out_edi), (uintptr_t)(&l_200), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t9 = ((struct o_101c7b80_v148 *)(*out_ecx));
    self->a_0[(int32_t)((uint32_t)edi)] = t8;
    self->a_10[(int32_t)((uint32_t)edi)] = (uint16_t)((uint16_t)((uint32_t)(((int32_t)((uint32_t)arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 3u))) >> 2u)));
    *out_eax = (uint32_t)(((int32_t)((uint32_t)arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 3u))) >> 2u);
    t10 = ((struct o_101c7b80_v148 *)(XI_AT(-528) xiGetTime(0u, (void *)t9, (*out_edx), out_ecx, out_edx)));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x28) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)) = (uintptr_t)t10;
    eax = (uintptr_t)self->a_0[(int32_t)((uint32_t)edi)];
    loc_204 = l_204.f_0;
    loc_208 = l_208.f_0;
    loc_20c = l_20c.f_0;
L_101c7c3e:;
E_101c7c3e:;
    *out_ebx = in_ebx;
    *out_esi = loc_208;
    *out_edi = loc_20c;
    *out_ebp = loc_204;
    return ((struct x_XiPng *)eax);
}

#undef icon_buffer_alloc_10253870
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmIcon_do_sqPlayOnlineGetIconFileNameEx(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) YmIcon_do_sqPlayOnlineGetIconFileNameEx(((a0) == 0x101c7ba0u ? 1u : (a0) == 0x101c7ba2u ? 2u : (a0) == 0x101c7ba8u ? 3u : (a0) == 0x101c7baeu ? 4u : (a0) == 0x101c7bb0u ? 5u : (a0) == 0x101c7bb4u ? 6u : (a0) == 0x101c7bc2u ? 7u : (a0) == 0x101c7bc8u ? 8u : (a0) == 0x101c7bccu ? 9u : (a0) == 0x101c7bd5u ? 10u : (a0) == 0x101c7bddu ? 11u : (a0) == 0x101c7bebu ? 12u : (a0) == 0x101c7c04u ? 13u : (a0) == 0x101c7c12u ? 14u : (a0) == 0x101c7c3eu ? 15u : 0u), (struct o_101c7b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10002760_0 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101c7b80_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
