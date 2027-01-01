/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_ctor_10262470.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMediaType_ctor_1026a150.h"
#include "CUnknown_ctor_102659d0.h"
#include "wide_string_length_102661a0.h"

uint32_t CBasePin_ctor(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
(void)arg3;

    (CUnknown_ctor((uint32_t)(uintptr_t)(self), arg0, 0u, 0u, 0u, 0u, &pnx_callee_eax), pnx_callee_eax);

    xi_st32(self + (28), (uint32_t)(arg5));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(arg2));
    xi_st8(self + (36), (uint8_t)(0u));
    xi_st8(self + (37), (uint8_t)(0u));
    xi_st8(self + (38), (uint8_t)(0u));
    xi_st32(self + (40), (uint32_t)(arg1));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(1u));

    (CMediaType_ctor((uint32_t)(uintptr_t)(self + 0x34u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

    xi_st32(self + (128), (uint32_t)(0u));
    xi_st32(self + (132), (uint32_t)(0u));
    xi_st32(self + (136), (uint32_t)(0xFFFFFFFFu));
    xi_st32(self + (140), (uint32_t)(0x7FFFFFFFu));
    xi_st32(self + (144), (uint32_t)(0u));
    xi_st32(self + (148), (uint32_t)(0x3FF00000u));

    if (arg4 != 0u)
    {
        uint32_t n = (wide_string_length(arg4), 0u);
        n = n + 1u;

        uint32_t size = n + n;
        uint32_t dst = Allocator_Generic(size, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);

        xi_st32(self + (20), (uint32_t)(dst));

        if (dst != 0u)
        {
            uint32_t src = arg4;
            uint32_t cnt = size >> 2u;

            while (cnt != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
                dst += 4u;
                src += 4u;
                --cnt;
            }

            cnt = size & 3u;
            while (cnt != 0u)
            {
                xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src) + (0))));
                dst += 1u;
                src += 1u;
                --cnt;
            }
        }
    }

    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
