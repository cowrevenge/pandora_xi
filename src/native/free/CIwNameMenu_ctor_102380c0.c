/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102380c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwNameMenu_ctor_102380c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "XiTextInputContext_ctor_101c5be0.h"

uintptr_t CIwNameMenu_ctor(struct o_102380c0_0 *self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_1012d550_v9 *t3;
    uint32_t t4;
    struct o_1012d550_v9 *t5;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4));
    t1 = (*out_ecx);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_c = (uint8_t)1u;
    self->f_0 = (struct o_100013c0_v172 *)c_1033c818;
    self->f_28 = 0u;
    self->f_24 = 0u;
    self->f_2c = 0u;
    eax = (uintptr_t)(&g_103d3c84);
    ecx = t1;
L_102380f4:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 20) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_102380f4;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uint32_t)(((uintptr_t)(&self->p_14) - (uintptr_t)(&g_103d3c84)) / XI_BY(1, 296) * XI_BY(1, 148));
        t3 = ((struct o_1012d550_v9 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        goto L_10238139;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    t5 = ((struct o_1012d550_v9 *)(XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_10238150, (uintptr_t)(&g_103d3c84), 0x14au, 0xfu, 0x114u, 2u, 0xfu, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx)));
    self->f_30 = (struct o_1012d8c0_v106 *)t5;
    return (uintptr_t)self;
L_10238139:;
    self->f_30 = 0;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwNameMenu_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CIwNameMenu_ctor((struct o_102380c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
