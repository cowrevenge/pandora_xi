/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed450 */
#define XI_TYPED
#include "YkWndGuildMain_ctor_101ed450.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t YkWndGuildMain_ctor(struct o_101ed450_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101ed450_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_101ed450_v28 *t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_101de6b0_0 *t9;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0u;
    self->f_c = (uint8_t)1u;
    self->f_0 = (struct o_100013c0_v172 *)c_10339fa0;
    if (g_106636b0 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t3 = ((struct o_101ed450_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_106636b0 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            ecx = t4;
            edx = t5;
            ((struct o_101ed450_t3 *)eax)->f_d = (uint8_t)0u;
            ((struct o_101ed450_t3 *)eax)->f_c = (uint8_t)0u;
            ((struct o_101ed450_t3 *)eax)->f_0 = (struct o_101ec920_v2 *)c_10339f70;
            ((struct o_101ed450_t3 *)eax)->f_8 = 0;
            g_106636b0 = (struct o_101ecc70_v10 *)((struct o_101ed450_t3 *)eax);
        }
    }
    if (g_106636b4 == 0)
    {
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t6 = ((struct o_101ed450_v28 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0)
        {
            ecx = t7;
            edx = t8;
            g_106636b4 = 0;
        }
        else
        {
            eax = (uintptr_t)t6;
            ecx = t7;
            edx = t8;
            ((struct o_101ed450_v28 *)eax)->f_d = (uint8_t)0u;
            ((struct o_101ed450_v28 *)eax)->f_c = (uint8_t)0u;
            ((struct o_101ed450_v28 *)eax)->f_0 = (struct o_101ec920_v2 *)c_10339f44;
            ((struct o_101ed450_v28 *)eax)->f_8 = 0;
            ((struct o_101ed450_v28 *)eax)->f_10 = (uint8_t)0u;
            g_106636b4 = (struct o_101ed430_v4 *)((struct o_101ed450_v28 *)eax);
        }
    }
    if (g_106636b8 != 0)
    {
        goto L_101ed50e;
    }
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t9 = ((struct o_101de6b0_0 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t9 == 0)
    {
        goto L_101ed508;
    }
    eax = (uintptr_t)t9;
    ((struct o_101de6b0_0 *)eax)->f_d = (uint8_t)0u;
    ((struct o_101de6b0_0 *)eax)->f_c = (uint8_t)0u;
    ((struct o_101de6b0_0 *)eax)->f_0 = (struct o_101ec920_v2 *)c_10339f18;
    ((struct o_101de6b0_0 *)eax)->f_8 = 0;
    g_106636b8 = (struct o_101ecf60_v10 *)((struct o_101de6b0_0 *)eax);
    return (uintptr_t)self;
L_101ed508:;
    g_106636b8 = 0;
L_101ed50e:;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildMain_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndGuildMain_ctor((struct o_101ed450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
