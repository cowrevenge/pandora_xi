/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dbba0 */
#define XI_TYPED
#include "YkWndBank_on_key_inner_step_101dbba0.h"

/* not converted yet: YkWndBank_do_item_satchel_unlocked */
#ifdef XI_JUDGE32
#include "YkWndBank_do_item_satchel_unlocked_101dbc20.h"
#ifdef XI_STACK
#define YkWndBank_do_item_satchel_unlocked(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(YkWndBank_do_item_satchel_unlocked)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define YkWndBank_do_item_satchel_unlocked(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(YkWndBank_do_item_satchel_unlocked)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t YkWndBank_do_item_satchel_unlocked(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBank_do_item_satchel_unlocked(sp, ...) (YkWndBank_do_item_satchel_unlocked)(__VA_ARGS__)
#endif
uintptr_t YkWndBank_on_key_inner_step(uint32_t pnx_entry, struct o_101dbb20_v58 **self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_101dbb20_v58 **machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101dbb20_v58 *t1;
    struct o_101dbb20_11 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c;
            goto E_101dbbaf;
        case 2:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c;
            goto E_101dbbbf;
        case 3:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c;
            goto E_101dbbc5;
        case 4:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c;
            goto E_101dbbd0;
        case 5:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c;
            goto E_101dbbd5;
        case 6:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c;
            goto E_101dbbe0;
        case 7:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101dbbe4;
        case 8:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101dbbe8;
        case 9:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101dbbed;
        case 10:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101dbc00;
        case 11:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101dbc07;
        case 12:
            eax = (uintptr_t)((struct o_101dbb20_11 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101dbc12;
        default:
            break;
    }
E_101dbba0:;
    edx = in_edx;
    esi = 0u;
L_101dbbaf:;
E_101dbbaf:;
    *out_eax = (uintptr_t)(*self);
    *out_edx = (uint32_t)edx;
    t1 = *self;
    t2 = (struct o_101dbb20_11 *)((struct o_101dbb20_11 *)(XI_CALL_AT(-12, (uintptr_t)t1->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self)));
    t3 = (uint32_t)(*out_edx);
    if (g_1037efd8[(int32_t)((uint32_t)esi)] == (uintptr_t)t2)
    {
        eax = (uintptr_t)t2;
        edx = t3;
        goto L_101dbbd0;
    }
    edx = t3;
E_101dbbbf:;
    if (((int32_t)((uint32_t)esi + 1u)) < 16)
    {
        esi = (uint32_t)esi + 1u;
        goto L_101dbbaf;
    }
E_101dbbc5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x12u;
L_101dbbd0:;
E_101dbbd0:;
    if (esi != 0xffffffffu)
    {
        goto L_101dbbe0;
    }
E_101dbbd5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x12u;
L_101dbbe0:;
E_101dbbe0:;
    esi = (uint32_t)esi - 1u;
    edi = 0u;
L_101dbbe4:;
E_101dbbe4:;
    if (((int32_t)esi) < 0)
    {
    E_101dbbe8:;
        esi = 0xfu;
    }
E_101dbbed:;
    t4 = g_1037efd8[(int32_t)((uint32_t)esi)];
    *out_eax = (uintptr_t)((struct o_101dbb20_11 *)eax);
    t5 = YkWndBank_do_item_satchel_unlocked(-24, 0x0u, (uintptr_t)self, t4, edi, esi, in_zf, esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        goto L_101dbc12;
    }
    eax = t5;
    edx = t6;
E_101dbc00:;
    if (((int32_t)(edi + 1u)) < 16)
    {
        esi = (uint32_t)esi - 1u;
        edi = edi + 1u;
        goto L_101dbbe4;
    }
E_101dbc07:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x12u;
L_101dbc12:;
E_101dbc12:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return g_1037efd8[(int32_t)((uint32_t)esi)];
    return eax;
}

#undef YkWndBank_do_item_satchel_unlocked
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_on_key_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndBank_on_key_inner_step(((a0) == 0x101dbbafu ? 1u : (a0) == 0x101dbbbfu ? 2u : (a0) == 0x101dbbc5u ? 3u : (a0) == 0x101dbbd0u ? 4u : (a0) == 0x101dbbd5u ? 5u : (a0) == 0x101dbbe0u ? 6u : (a0) == 0x101dbbe4u ? 7u : (a0) == 0x101dbbe8u ? 8u : (a0) == 0x101dbbedu ? 9u : (a0) == 0x101dbc00u ? 10u : (a0) == 0x101dbc07u ? 11u : (a0) == 0x101dbc12u ? 12u : 0u), (struct o_101dbb20_v58 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_101dbb20_v58 **)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
