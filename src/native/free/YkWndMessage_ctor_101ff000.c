/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ff000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMessage_ctor_101ff000.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndMessageList_ctor_10200b60.h"

uintptr_t YkWndMessage_ctor(uint32_t pnx_entry, struct o_101ff000_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101ff000_7 *machine_edi, struct o_101ff000_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101ff000_7 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_101ff000_v125 *t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101ff000_10 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff04a;
        case 2:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff058;
        case 3:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff066;
        case 4:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff06c;
        case 5:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff074;
        case 6:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff084;
        case 7:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff0a5;
        case 8:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff0ab;
        case 9:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff0b3;
        case 10:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff0c3;
        case 11:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff0e9;
        case 12:
            eax = (uintptr_t)((struct o_101ff000_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ff0ef;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    self->a_0[0].f_8_4 = 0u;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033abe0;
    *(struct o_101a5af0_v740 **)((unsigned char *)self + XI_BY(0x1c, 0x38)) = 0;
    self->a_0[0].f_53_1 = (uint8_t)0u;
    self->f_200 = 0u;
    self->f_204 = 0u;
    self->f_208 = 0xffffffffu;
    self->f_20c = 0u;
    if (g_10663abc != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101ff04a:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t4 = ((struct o_101ff000_10 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x78u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = (uintptr_t)t4;
            ecx = t5;
            edx = t6;
        E_101ff066:;
            g_10663abc = 0u;
        }
        else
        {
            eax = (uintptr_t)t4;
            edx = t6;
        E_101ff058:;
            *out_eax = (uintptr_t)((struct o_101ff000_10 *)eax);
            *out_edx = edx;
            t7 = (YkWndMessageList_ctor((struct o_10200b60_0 *)((struct o_101ff000_10 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t8 = (*out_ecx);
            t9 = (uint32_t)(*out_edx);
            g_10663abc = t7;
            eax = t7;
            ecx = t8;
            edx = t9;
        }
    }
E_101ff06c:;
    if (g_10663ac0 == 0)
    {
    E_101ff074:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t10 = ((struct o_101ff000_7 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        if (t10 == 0)
        {
            eax = (uintptr_t)t10;
            ecx = t11;
            edx = t12;
        E_101ff0a5:;
            g_10663ac0 = 0u;
        }
        else
        {
            eax = (uintptr_t)t10;
            edx = t12;
            edi = (uintptr_t)t10;
        E_101ff084:;
            *out_eax = eax;
            *out_edx = edx;
            t13 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101ff000_v108 *)edi)->p_4));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            ((struct o_101ff000_v108 *)edi)->f_e = (uint16_t)0xffffu;
            ((struct o_101ff000_v108 *)edi)->f_8 = 0;
            ((struct o_101ff000_v108 *)edi)->f_c = (uint8_t)1u;
            ((struct o_101ff000_v108 *)edi)->f_0 = (struct o_1002dc10_v2383 *)c_1033ab90;
            g_10663ac0 = (uintptr_t)((struct o_101ff000_v108 *)edi);
            eax = t13;
            ecx = t14;
            edx = t15;
        }
    }
E_101ff0ab:;
    if (g_10663ac4 != 0)
    {
        goto L_101ff0ef;
    }
E_101ff0b3:;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t16 = ((struct o_101ff000_v125 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t17 = (*out_edx);
    if (t16 == 0)
    {
        goto L_101ff0e9;
    }
    eax = (uintptr_t)t16;
    edx = t17;
    edi = (uintptr_t)t16;
E_101ff0c3:;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101ff000_v129 *)edi)->p_4));
    ((struct o_101ff000_v129 *)edi)->f_e = (uint16_t)0xffffu;
    ((struct o_101ff000_v129 *)edi)->f_8 = 0u;
    ((struct o_101ff000_v129 *)edi)->f_c = (uint8_t)1u;
    ((struct o_101ff000_v129 *)edi)->f_0 = (struct o_1002dc10_v2383 *)c_1033ab40;
    g_10663ac4 = (uintptr_t)((struct o_101ff000_v129 *)edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_101ff0e9:;
E_101ff0e9:;
    g_10663ac4 = 0u;
L_101ff0ef:;
E_101ff0ef:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndMessage_ctor(((a0) == 0x101ff04au ? 1u : (a0) == 0x101ff058u ? 2u : (a0) == 0x101ff066u ? 3u : (a0) == 0x101ff06cu ? 4u : (a0) == 0x101ff074u ? 5u : (a0) == 0x101ff084u ? 6u : (a0) == 0x101ff0a5u ? 7u : (a0) == 0x101ff0abu ? 8u : (a0) == 0x101ff0b3u ? 9u : (a0) == 0x101ff0c3u ? 10u : (a0) == 0x101ff0e9u ? 11u : (a0) == 0x101ff0efu ? 12u : 0u), (struct o_101ff000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101ff000_7 *)(uintptr_t)(a7), (struct o_101ff000_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
