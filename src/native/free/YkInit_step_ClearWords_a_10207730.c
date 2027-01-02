/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207730 */
#define XI_TYPED
#include "YkInit_step_ClearWords_a_10207730.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkInit_step_ClearWords_a_inner_step_10208500.h"

uintptr_t YkInit_step_ClearWords_a(struct o_10207730_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10207730_v59 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    struct o_10207730_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10146340_v267 *t8;
    uint32_t t9;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_c = (uint8_t)1u;
    self->f_0 = (struct o_100013c0_v172 *)c_1033b248;
    if (g_10664430 != 0)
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
            t3 = ((struct o_10207730_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_10664430 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            esi = (uintptr_t)t3;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10207730_t3 *)esi)->p_4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            ((struct o_10207730_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10207730_t3 *)esi)->f_8 = 0u;
            ((struct o_10207730_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10207730_t3 *)esi)->f_14 = (uint16_t)0u;
            ((struct o_10207730_t3 *)esi)->f_16 = (uint16_t)0u;
            ((struct o_10207730_t3 *)esi)->f_18 = (uint16_t)0u;
            ((struct o_10207730_t3 *)esi)->f_1a = (uint16_t)0u;
            ((struct o_10207730_t3 *)esi)->f_0 = (uintptr_t)c_1033b200;
            g_10664430 = (struct o_100013c0_v109 *)((struct o_10207730_t3 *)esi);
            ecx = t6;
            edx = t7;
        }
    }
    if (g_10664434 == 0)
    {
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t8 = ((struct o_10146340_v267 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            g_10664434 = 0;
        }
        else
        {
            eax = (uintptr_t)t8;
            edx = t10;
            esi = (uintptr_t)t8;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t11 = (uint32_t)(*out_ecx);
            t12 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_1033b1b8;
            g_10664434 = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            ecx = t11;
            edx = t12;
        }
    }
    if (g_10664438 != 0)
    {
        goto L_10207816;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t13 = ((struct o_10207730_v59 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (*out_edx);
    if (t13 == 0)
    {
        goto L_10207810;
    }
    eax = (uintptr_t)t13;
    edx = t14;
    *out_eax = (uintptr_t)((struct o_10207730_v59 *)eax);
    t15 = YkInit_step_ClearWords_a_inner_step((struct o_10208500_0 *)((struct o_10207730_v59 *)eax));
    g_10664438 = t15;
    self->f_18 = 0u;
    return (uintptr_t)self;
L_10207810:;
    g_10664438 = 0u;
L_10207816:;
    self->f_18 = 0u;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkInit_step_ClearWords_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkInit_step_ClearWords_a((struct o_10207730_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
