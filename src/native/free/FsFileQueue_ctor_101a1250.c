/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1250 */
#define XI_TYPED
#include "FsFileQueue_ctor_101a1250.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsSemaphore_ctor_101b94b0.h"

struct o_100108b0_v517 *FsFileQueue_ctor(uint32_t pnx_entry, struct o_101a1250_1 *self, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_101a1250_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_101a07e0_11 *t1;
    uint32_t t2;
    struct o_101a07e0_11 *t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101a1288;
        case 2:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101a129e;
        default:
            break;
    }
E_101a1250:;
    self->f_0 = (uintptr_t)c_1033720c;
    edi = (uintptr_t)(&self->p_4);
    eax = 0u;
    ecx = 0x20u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_88 = 0u;
    self->f_8c = 0u;
    self->f_84 = 0u;
    *out_eax = (uint32_t)eax;
    t1 = ((struct o_101a07e0_11 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(8u), out_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_101a129e;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_101a1288:;
    *out_eax = (uintptr_t)((struct o_101a07e0_11 *)eax);
    t3 = ((struct o_101a07e0_11 *)(XI_AT(-20) FsSemaphore_ctor(0u, (struct o_10119550_v414 *)((struct o_101a07e0_11 *)eax), 1u, 1u, edx, in_esi, (struct o_10119550_v414 *)in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)));
    self->f_90 = t3;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (struct o_100108b0_v517 *)self;
L_101a129e:;
E_101a129e:;
    self->f_90 = 0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (struct o_100108b0_v517 *)self;
    return ((struct o_100108b0_v517 *)eax);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FsFileQueue_ctor(((a0) == 0x101a1288u ? 1u : (a0) == 0x101a129eu ? 2u : 0u), (struct o_101a1250_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101a1250_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
