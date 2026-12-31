/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_RoundMan_10323570_10323570.h"
#include "free_IncMan_1032351a_1032351a.h"
#include "free_ZeroTail_103234d1_103234d1.h"

uint32_t free_RoundMan_10323570(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t ebp, uint32_t pnx_sp0_src, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const int32_t a2 = (int32_t)param_2;

    const int32_t q = a2 / 32;
    const int32_t r = a2 % 32;

    const uint32_t edi = param_2 - 1u;
    uint32_t ebx = param_2;

    const uint32_t ptr = param_1 + (uint32_t)q * 4u;

    /* Store the computed pointer where the original stored it: [ebp + 0xc] == [(uint32_t)(pnx_sp0_src + (uint32_t)(8))]. */
    arg_0x8 = (uint32_t)(ptr);

    const uint32_t shift = (uint32_t)(0x1fu - r) & 0x1fu;

    uint32_t mask = 1u;
    mask <<= shift;

    uint32_t local_8 = 0u;

    if ((xi_ld32(XI_PTR(unsigned char *, ptr) + (0)) & mask) != 0u)
    {
        ebx = ebx + 1u;

        const uint32_t first = free_ZeroTail_103234d1(param_1, ebx);

        if (first == 0u)
        {
            local_8 = (free_IncMan_1032351a(param_1, edi, edi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        }
    }

    /* Reload exactly as the original did: mov eax, dword ptr [ebp + 0xc]. */
    const uint32_t ptr2 = arg_0x8;

    uint32_t clear_mask = 0xFFFFFFFFu;
    clear_mask <<= shift;

    xi_st32(XI_PTR(unsigned char *, ptr2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ptr2) + (0)) & clear_mask));

    const int32_t q_plus_1 = q + 1;

    if (q_plus_1 < 3)
    {
        uint32_t count = (uint32_t)(3 - q_plus_1);
        uint32_t dst = param_1 + (uint32_t)q_plus_1 * 4u;

        while (count != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(0u));
            dst += 4u;
            --count;
        }
    }

    return local_8;
    return 0u;
}
