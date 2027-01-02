/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "JkJobChangeRoot_ctor_1024c230.h"
#include "Allocator_Generic_10311bfb.h"
#include "LobbyThread_ConstructQueue_1024c950.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t JkJobChangeRoot_ctor(struct o_1024c230_0 *self, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101e3f50_t3 *t2;
    uint32_t t3;
    struct o_101e3f50_t3 *t4;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4));
    t1 = (*out_edx);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_c = (uint8_t)1u;
    self->f_0 = (void *)c_1033cca8;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    self->f_20 = 0u;
    self->f_24 = 0u;
    self->f_28 = 0u;
    self->f_2c = 0u;
    self->f_30 = 0u;
    *(struct o_10004ed0_0 **)((unsigned char *)self + XI_BY(0x74, 0xe8)) = 0;
    edi = (uintptr_t)(&self->a_34[0]);
    eax = 0u;
    ecx = 0x10u;
    while (ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((*((struct o_101450c0_v17 **)&g_10668c78.a_0[0].p_4cc)) != 0)
    {
        goto L_1024c2a7;
    }
    edx = t1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t2 = ((struct o_101e3f50_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        goto L_1024c2a1;
    }
    eax = (uintptr_t)t2;
    edx = t3;
    t4 = (LobbyThread_ConstructQueue((struct o_1013a930_0 *)((struct o_101e3f50_t3 *)eax), &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_101e3f50_t3 *)pnx_callee_eax));
    *((struct o_101450c0_v17 **)&g_10668c78.a_0[0].p_4cc) = (struct o_101450c0_v17 *)t4;
    return (uintptr_t)self;
L_1024c2a1:;
    *((struct o_101450c0_v17 **)&g_10668c78.a_0[0].p_4cc) = 0;
L_1024c2a7:;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) JkJobChangeRoot_ctor((struct o_1024c230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
