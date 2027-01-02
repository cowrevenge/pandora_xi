/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262470 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBasePin_ctor_10262470.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMediaType_ctor_1026a150.h"
#include "CUnknown_ctor_102659d0.h"
#include "wide_string_length_102661a0.h"

uintptr_t CBasePin_ctor(struct o_10262470_0 *self, uint32_t arg0, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, struct o_10001520_v178 *arg4, uintptr_t arg5)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (void)arg3;
    (CUnknown_ctor((struct o_102659d0_0 *)self, arg0, 0u, 0u, 0u, 0u, &pnx_callee_eax), pnx_callee_eax);
    self->a_0[0].f_1c = arg5;
    self->a_0[0].f_14 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0u;
    self->f_20 = arg2;
    self->f_24 = (uint8_t)0u;
    self->f_25 = (uint8_t)0u;
    self->f_26 = (uint8_t)0u;
    self->f_28 = arg1;
    self->f_2c = 0u;
    self->f_30 = 1u;
    (CMediaType_ctor((struct o_1026a150_0 *)(&self->p_34), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    self->f_80 = 0u;
    self->f_84 = 0u;
    self->f_88 = 0xFFFFFFFFu;
    self->f_8c = 0x7FFFFFFFu;
    self->f_90 = 0u;
    self->f_94 = 0x3FF00000u;
    if (arg4 != 0)
    {
        uint32_t n = (wide_string_length((struct o_100ff9c0_1 *)arg4), 0u);
        n = n + 1u;
        uintptr_t size = n + n;
        uintptr_t dst = (uintptr_t)((struct o_10001520_v178 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(size), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
        self->a_0[0].f_14 = dst;
        if (dst != 0)
        {
            uintptr_t src = (uintptr_t)arg4;
            uint32_t cnt = (uint32_t)size >> 2u;
            while (cnt != 0u)
            {
                ((struct o_100013c0_t3 *)dst)->f_0 = ((struct o_100013c0_t3 *)src)->f_0;
                dst = (uint32_t)dst + (4u);
                src = (uint32_t)src + (4u);
                --cnt;
            }
            cnt = (uint32_t)size & 3u;
            while (cnt != 0u)
            {
                *((uint8_t *)dst) = (uint8_t)(*((uint8_t *)src));
                dst = (uint32_t)dst + (1u);
                src = (uint32_t)src + (1u);
                --cnt;
            }
        }
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) CBasePin_ctor((struct o_10262470_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
