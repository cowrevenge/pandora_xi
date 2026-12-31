/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132670 */
#define XI_TYPED
#include "CTkEquip_SetPlace_10132670.h"

/* not converted yet: CTkEquip_do_MapChar */
#ifdef XI_JUDGE32
#include "CTkEquip_do_MapChar_101c8730.h"
#ifdef XI_STACK
#define CTkEquip_do_MapChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkEquip_do_MapChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CTkEquip_do_MapChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkEquip_do_MapChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CTkEquip_do_MapChar(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkEquip_do_MapChar(sp, ...) (CTkEquip_do_MapChar)(__VA_ARGS__)
#endif
uint32_t CTkEquip_SetPlace(uint32_t pnx_entry, struct o_10004f10_18 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_edi, struct o_10024a70_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    struct o_10004f10_18 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1013267b;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10132686;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1013268b;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101326ac;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101326b7;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101326c0;
        default:
            break;
    }
E_10132670:;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101326b7;
    }
E_1013267b:;
    if (((int8_t)((struct o_1036f7aa *)&g_1036f7a8.p_2)->a_0[0].f_0) < 0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1036f7aa *)&g_1036f7a8.p_2)->a_0[0].f_0;
        goto L_101326b7;
    }
E_10132686:;
    edx = in_edx;
    esi = (uintptr_t)(&g_1036f7a8);
    edi = 0u;
L_1013268b:;
E_1013268b:;
    t1 = (uint32_t)((int8_t)((struct o_100eb1b0_v3 *)esi)->f_1);
    *out_eax = t1;
    *out_ecx = (uint32_t)((int8_t)((struct o_100eb1b0_v3 *)esi)->f_0);
    *out_edx = edx;
    t2 = ((struct o_100eb1b0_v3 *)esi)->f_0;
    t3 = (struct o_10004f10_18 *)((struct o_10004f10_18 *)(XI_CALL_AT(-16, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)((int8_t)t2)))), (uintptr_t)t1)));
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    t6 = CTkEquip_do_MapChar(-28, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, (uintptr_t)t3, 0u, edi, t5, (uintptr_t)((struct o_100eb1b0_v3 *)esi), in_ebx, edi, (uintptr_t)((struct o_100eb1b0_v3 *)esi), (uintptr_t)t3, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)t3, 0u);
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        goto L_101326c0;
    }
    eax = t6;
    edx = t7;
E_101326ac:;
    if (((int8_t)((struct o_10132670_v53 *)esi)[1].f_2) >= 0)
    {
        esi = (uintptr_t)((((struct o_10132670_v53 *)esi) + (1)));
        edi = (uint32_t)edi + 1u;
        goto L_1013268b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10132670_v53 *)esi)[1].f_2;
L_101326b7:;
E_101326b7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101326c0:;
E_101326c0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)((uint32_t)((uint32_t)((int8_t)((struct o_1036f7aa *)&g_1036f7a8.p_2)->a_0[(int32_t)((uint32_t)edi)].f_0)));
    return (uint32_t)eax;
}

#undef CTkEquip_do_MapChar
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_SetPlace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) CTkEquip_SetPlace(((a0) == 0x1013267bu ? 1u : (a0) == 0x10132686u ? 2u : (a0) == 0x1013268bu ? 3u : (a0) == 0x101326acu ? 4u : (a0) == 0x101326b7u ? 5u : (a0) == 0x101326c0u ? 6u : 0u), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10024a70_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
