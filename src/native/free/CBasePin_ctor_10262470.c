/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262470 */
#define XI_TYPED
#include "CBasePin_ctor_10262470.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMediaType_ctor_1026a150.h"
#include "CUnknown_ctor_102659d0.h"

/* not converted yet: wide_string_length */
#ifdef XI_JUDGE32
#include "wide_string_length_102661a0.h"
#define wide_string_length(a0) (wide_string_length)((uint32_t)(uintptr_t)(a0))
#else
extern void wide_string_length(uintptr_t);
#endif
uintptr_t CBasePin_ctor(struct o_10262470_0 *self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t arg4, uint32_t arg5)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (void)arg3;
    (CUnknown_ctor((struct o_102659d0_0 *)self, arg0, 0u, 0u, 0u, 0u, &pnx_callee_eax), pnx_callee_eax);
    self->f_1c = arg5;
    self->f_14 = 0u;
    self->f_18 = 0u;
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
        uint32_t n = (wide_string_length(arg4), 0u);
        n = n + 1u;
        uintptr_t size = n + n;
        uintptr_t dst = (uintptr_t)((struct o_10003710_v50 *)Allocator_Generic(XI_ROOM(size), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        self->f_14 = dst;
        if (dst != 0)
        {
            uintptr_t src = arg4;
            uint32_t cnt = (uint32_t)size >> 2u;
            while (cnt != 0u)
            {
                *((uint32_t *)dst) = *((uint32_t *)src);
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
#define CBasePin_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CBasePin_ctor((struct o_10262470_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6)))
