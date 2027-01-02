/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "BlueMagicSetListMenu_ctor_101fd000.h"
#include "Allocator_Generic_10311bfb.h"
#include "BlueMagicSetListMenu_init_fields_101fe430.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t BlueMagicSetListMenu_ctor(struct o_101fd000_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_101fd000_t3 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_101fd000_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_101fd000_v32 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_10131b70_v120 **)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_24_2 = (uint16_t)0u;
    self->a_0[0].f_26_2 = (uint16_t)0u;
    self->a_0[0].f_28_2 = (uint16_t)0u;
    self->a_0[0].f_2a_2 = (uint16_t)0u;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033aab0;
    if (g_10663ab0 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t3 = ((struct o_101fd000_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_10663ab0 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            edi = t3;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&edi->a_0[0].f_4_4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            edi->a_0[0].f_e_2 = (uint16_t)0xffffu;
            *(void **)((unsigned char *)edi + XI_BY(0x8, 0x10)) = 0;
            edi->a_0[0].f_c_1 = (uint8_t)1u;
            edi->a_0[0].f_0_4 = (uintptr_t)c_1033aa68;
            g_10663ab0 = (struct o_100013c0_v109 *)edi;
            ecx = t6;
            edx = t7;
        }
    }
    if (g_10663ab4 != 0)
    {
        goto L_101fd0a2;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t8 = ((struct o_101fd000_v32 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t9 = (*out_edx);
    if (t8 == 0)
    {
        goto L_101fd09c;
    }
    eax = (uintptr_t)t8;
    edx = t9;
    *out_eax = (uintptr_t)((struct o_101fd000_v32 *)eax);
    t10 = BlueMagicSetListMenu_init_fields((struct o_101fe430_0 *)((struct o_101fd000_v32 *)eax));
    g_10663ab4 = (struct o_101fd100_v10 *)t10;
    return (uintptr_t)self;
L_101fd09c:;
    g_10663ab4 = 0;
L_101fd0a2:;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) BlueMagicSetListMenu_ctor((struct o_101fd000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
