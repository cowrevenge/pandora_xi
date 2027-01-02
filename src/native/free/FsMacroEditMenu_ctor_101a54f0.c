/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a54f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditMenu_ctor_101a54f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "XiTextInputContext_ctor_101c5be0.h"

uintptr_t FsMacroEditMenu_ctor(struct o_101a54f0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_1012d4d0_9 **ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_101a54f0_v8 *t1;
    struct o_101a54f0_v8 *t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_101a54f0_v8 *t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_101a54f0_v8 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t3;
    struct o_101a54f0_v8 *t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_101a54f0_v8 *t7;
    uintptr_t t8;
    uint32_t t9;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    self->a_0[0].f_8_4 = 0u;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_10337460;
    self->a_0[0].f_14_4 = arg1;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = arg2;
    self->a_0[0].f_1c_1 = (uint8_t)0u;
    self->a_0[0].f_20_4 = 1u;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = arg2;
        t1 = ((struct o_101a54f0_v8 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        *out_edx = edx;
        t4 = ((struct o_101a54f0_v8 *)(XI_AT(-48) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_101a54f0_v8 *)eax), (uintptr_t)c_101a5450, (uintptr_t)(&g_103d3c84), 0x14au, 0xfu, 0x114u, 8u, 8u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx)));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
    *(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x44, 0x88)) = ((struct o_1012d4d0_9 *)eax);
    ebp = (struct o_1012d4d0_9 **)(&self->a_0[0].f_2c_4);
    edi = 0x92u;
L_101a556f:;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t7 = ((struct o_101a54f0_v8 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        ecx = t8;
        edx = t9;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
        *out_edx = edx;
        t10 = ((struct o_101a54f0_v8 *)(XI_AT(-48) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_101a54f0_v8 *)eax), (uintptr_t)c_101a5450, (uintptr_t)(&g_103d3c84), 0x145u, 0x29u, edi, 9u, 0x3cu, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx)));
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
    }
    *ebp = ((struct o_1012d4d0_9 *)eax);
    if (((int32_t)((uint32_t)edi + 0x1eu)) < 236)
    {
        ebp = ebp + (1);
        edi = (uint32_t)edi + 0x1eu;
        goto L_101a556f;
    }
    ebp = (struct o_1012d4d0_9 **)(&self->a_0[0].f_38_4);
    edi = 0x44u;
L_101a55bb:;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t13 = ((struct o_101a54f0_v8 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    if (t13 == 0)
    {
        ecx = t14;
        edx = t15;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t13;
        edx = t15;
        *out_edx = edx;
        t16 = ((struct o_101a54f0_v8 *)(XI_AT(-48) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_101a54f0_v8 *)eax), (uintptr_t)c_101a5450, (uintptr_t)(&g_103d3c84), 0x145u, 0x29u, edi, 9u, 0x3cu, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx)));
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
    }
    *ebp = ((struct o_1012d4d0_9 *)eax);
    if (((int32_t)((uint32_t)edi + 0x1eu)) < 158)
    {
        ebp = ebp + (1);
        edi = (uint32_t)edi + 0x1eu;
        goto L_101a55bb;
    }
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FsMacroEditMenu_ctor((struct o_101a54f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
