/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4a20 */
#define XI_TYPED
#include "YkWndClinkList_ctor_101e4a20.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndClinkList_ctor(struct o_101d11c0_v829 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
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
    struct o_101e4a20_t3 *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    struct o_10144d60_t3 *t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_101e4a20_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_101e4a20_t3 *t8;
    uint32_t t9;
    *out_edi = 0u;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (struct o_101f6c70_v76 *)c_10339698;
    if (g_10663544 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = (uint32_t)edx;
            t3 = ((struct o_101e4a20_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_10663544 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            esi = (uintptr_t)t3;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e4a20_t3 *)esi)->p_4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            ((struct o_101e4a20_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e4a20_t3 *)esi)->f_8 = 0u;
            ((struct o_101e4a20_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e4a20_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339650;
            g_10663544 = (struct o_101e4c30_v2 *)((struct o_101e4a20_t3 *)esi);
            ecx = t6;
            edx = t7;
        }
    }
    if (g_10663548 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t8 = ((struct o_101e4a20_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            g_10663548 = 0;
        }
        else
        {
            eax = (uintptr_t)t8;
            edx = t10;
            esi = (uintptr_t)t8;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e4a20_t3 *)esi)->p_4));
            t11 = (uint32_t)(*out_ecx);
            t12 = (*out_edx);
            ((struct o_101e4a20_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e4a20_t3 *)esi)->f_8 = 0u;
            ((struct o_101e4a20_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e4a20_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339608;
            g_10663548 = (struct o_101e4c30_v2 *)((struct o_101e4a20_t3 *)esi);
            ecx = t11;
            edx = t12;
        }
    }
    if (g_1066354c == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t13 = ((struct o_101e4a20_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0)
        {
            ecx = t14;
            edx = t15;
            g_1066354c = 0;
        }
        else
        {
            eax = (uintptr_t)t13;
            edx = t15;
            esi = (uintptr_t)t13;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e4a20_t3 *)esi)->p_4));
            t16 = (uint32_t)(*out_ecx);
            t17 = (*out_edx);
            ((struct o_101e4a20_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e4a20_t3 *)esi)->f_8 = 0u;
            ((struct o_101e4a20_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e4a20_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103395c0;
            g_1066354c = (struct o_101e4c30_v2 *)((struct o_101e4a20_t3 *)esi);
            ecx = t16;
            edx = t17;
        }
    }
    if (g_10663550 != 0)
    {
        goto L_101e4b3d;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t18 = ((struct o_10144d60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t19 = (*out_edx);
    if (t18 == 0)
    {
        goto L_101e4b37;
    }
    eax = (uintptr_t)t18;
    edx = t19;
    esi = (uintptr_t)t18;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
    ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
    ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
    ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
    ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339578;
    g_10663550 = (struct o_101450c0_v17 *)((struct o_10144d60_t3 *)esi);
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101e4b37:;
    g_10663550 = 0;
L_101e4b3d:;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndClinkList_ctor((struct o_101d11c0_v829 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
