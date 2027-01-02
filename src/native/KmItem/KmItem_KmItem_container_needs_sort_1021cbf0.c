/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021cbf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KmItem_KmItem_container_needs_sort_1021cbf0.h"
#include "KmItem_container_needs_sort_inner_step_1021bc90.h"

uintptr_t KmItem_KmItem_container_needs_sort(uint32_t pnx_entry, struct o_101334c0_v102 *self, uintptr_t in_esi, struct o_n22197 **machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101334c0_v102 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021cbfa;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101334c0_v102 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021cc1e;
        case 3:
            eax = (*out_eax);
            self = ((struct o_101334c0_v102 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021cc22;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101334c0_v102 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021cc3d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101334c0_v102 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021cc45;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101334c0_v102 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021cc50;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        goto L_1021cc50;
    }
E_1021cbfa:;
    t1 = self->f_c;
    t2 = arg_0x4;
    t3 = *(uint8_t *)((unsigned char *)self + XI_BY(0x80a, 0x976) + ((int32_t)((uint32_t)self->f_c)) * XI_BY(648, 756) + ((uint8_t)arg_0x4) * 8);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t3))) << 0);
    if (((uint8_t)t3) == 0u)
    {
        goto L_1021cc50;
    }
    eax = ((((uint32_t)t1 * 0x51u) + ((uint8_t)t2)) & 0xffffff00u) | t3;
E_1021cc1e:;
    if (((uint8_t)eax) >= 0x51u)
    {
        goto L_1021cc50;
    }
E_1021cc22:;
    if (self->a_1224[(uint8_t)arg_0x4] == 0)
    {
        goto L_1021cc50;
    }
    eax = (uint8_t)arg_0x4;
    ecx = (uintptr_t)self->a_1224[(uint8_t)arg_0x4];
    esi = (uintptr_t)(&self->a_1224[(uint8_t)arg_0x4]);
E_1021cc3d:;
    *out_eax = eax;
    *out_edx = ((struct o_1021cbf0_v35 *)ecx)->f_0;
    t4 = ((struct o_1021cbf0_v35 *)ecx)->f_0;
    t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t4)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021cbf0_v35 *)ecx), (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        goto L_1021cc50;
    }
    eax = t5;
    edx = t6;
E_1021cc45:;
    *out_eax = eax;
    t7 = (KmItem_container_needs_sort_inner_step((struct o_1021bc90_0 *)(*((struct o_n22197 **)esi)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    *out_esi = in_esi;
    return t7;
L_1021cc50:;
E_1021cc50:;
    *out_esi = in_esi;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_KmItem_container_needs_sort(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) KmItem_KmItem_container_needs_sort(((a0) == 0x1021cbfau ? 1u : (a0) == 0x1021cc1eu ? 2u : (a0) == 0x1021cc22u ? 3u : (a0) == 0x1021cc3du ? 4u : (a0) == 0x1021cc45u ? 5u : (a0) == 0x1021cc50u ? 6u : 0u), (struct o_101334c0_v102 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_n22197 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
